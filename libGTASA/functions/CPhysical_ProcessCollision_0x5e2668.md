# Function: `ProcessCollision`

> **Qualified Name:** `CPhysical::ProcessCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e2668` |
| **Signature** | `void ProcessCollision(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 466 |
| **Body Range** | `0x5e2668` .. `0x5e2daf` |

## Function Metadata

**Comment:**

Physical.cpp:1149
DWARF DIE: a2a505
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessCollision(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e2668
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ProcessCollision(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ApplySpeed @ 0x5e1300 | CPhysical
 * CALLEE: Reorthogonalise @ 0x328b70 | CMatrix
 * CALLEE: CheckCollision @ 0x5e2e30 | CPhysical
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: ProcessCollisionSectorList_SimpleCar @ 0x5e44c0 | CPhysical
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: FindGhostRoadHeight @ 0x324fe0 | CCarCtrl
 * CALLEE: ForceUpVector @ 0x31ccd0 | CMatrix
 * CALLEE: RemoveAndAdd @ 0x5e08d0 | CPhysical
 * CALLEE: SwitchVehicleToRealPhysics @ 0x323550 | CCarCtrl
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char[4] | char[4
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
 * TYPE: ulong | ulong
 * TYPE: CColModel * | CColModel
 * TYPE: uint | uint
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
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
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
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CVector * | CVector
 * TYPE: long | long
 * TYPE: CEntryInfoNode * | CEntryInfoNode
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: CEntity * * | CEntity
 * TYPE: uint16 * | uint16
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwReal * | RwReal
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Physical.cpp:1149
   DWARF DIE: a2a505
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessCollision(CPhysical * this) */

void __thiscall CPhysical::ProcessCollision(CPhysical *this)

{
  CSimpleTransform *pCVar1;
  CPhysicalFlags CVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  CColModel *pCVar8;
  CEntityInfo CVar9;
  CFlags CVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  CMatrix *pCVar15;
  CEntryInfoNode *pCVar16;
  uint16 *puVar17;
  CEntity **ppCVar18;
  long lVar19;
  CVector *pCVar20;
  long lVar21;
  uint uVar22;
  CCollisionData *pCVar23;
  RwReal *pRVar24;
  CPhysical *pCVar25;
  CEntity **ppCVar26;
  float fVar27;
  float fVar28;
  float extraout_s0;
  float fVar29;
  float fVar30;
  undefined1[16] auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  CVector CVar35;
  CMatrix CStack_f8;
  ulonglong local_a8;
  RwReal local_a0;
  undefined1[4] local_98 [4];
  char local_94 [4];
  
                    /* Unresolved local var: bool bDoPreCheckAtFullSpeed@[???]
                       Unresolved local var: CMatrix matOld@[???]
                       Unresolved local var: float fTimeOld@[???]
                       Unresolved local var: bool bDoPreCheckAtHalfSpeed@[???]
                       Unresolved local var: float fStepTime@[???]
                       Unresolved local var: uint8 nNumChecks@[???]
                       Unresolved local var: float fOrigElasticity@[???]
                       Unresolved local var: CVector vecMoveSpeedPreCheck@[???] */
  CVar2 = this->m_nPhysicalFlags;
  CVar10 = (this->super_CEntity).m_nFlags;
  this->m_fTrueDistanceTravelled = 0.0;
  this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 & 0xffff6fff);
  fVar27 = CTimer::ms_fTimeStep;
  if ((((uint)CVar2 >> 0x11 & 1) != 0) || (((ulong)CVar10 & 1) == 0)) {
LAB_005e2c10:
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
    (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar10 & 0xffffffffffffffcf | 0x20);
    RemoveAndAdd(this);
    return;
  }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  bVar4 = (byte)(this->super_CEntity).m_info >> 3;
  if (bVar4 == 0xc) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: CColPoint * pWheelColPoints@[???]
                       Unresolved local var: float * pWheelRatios@[???]
                       Unresolved local var: CVector * pGroundOffsets@[???]
                       Unresolved local var: CColModel * Col@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVehicle * pVeh@[???] */
    if (*(int *)&this[4].m_listEntryInfo.m_pHead == 0) {
                    /* Begin: lexical_block_7_2 - Disjoint
                       Unresolved local var: Int32 C@[???] */
      puVar17 = &this[5].m_nDamagedPieceType;
      ppCVar18 = (CEntity **)&this[6].m_LastCollisionTime;
      pCVar25 = this + 7;
      this[6].m_pRealTimeShadow = (CRealTimeShadow *)0x0;
      this[6].m_lightingFromCollision = 0.0;
      this[6].m_lightingFromPointLights = 0.0;
      this[6].m_pNOCollisionVehicle = (CEntity *)0x0;
      *(undefined8 *)&this[6].m_AttachQuat.imag.z = 0;
    }
    else {
      puVar17 = (uint16 *)&this[5].super_CEntity.numLodChildren;
      ppCVar18 = this[5].m_aCollisionRecordPtrs + 3;
      pCVar25 = (CPhysical *)&this[6].super_CEntity.m_pLastRenderedLink;
                    /* Begin: lexical_block_7_1
                       Unresolved local var: Int32 C@[???] */
      this[6].super_CEntity.pReferences = (CReference *)0x0;
      this[6].super_CEntity.RandomSeed = 0;
      this[6].super_CEntity.m_nModelIndex = 0;
      *(undefined4 *)&this[6].super_CEntity.field_0x34 = 0;
      this[6].super_CEntity.m_nFlags = (CFlags)0x0;
      this[6].super_CEntity.m_pRwObject = (RwObject *)0x0;
    }
    pCVar8 = CEntity::GetColModel(&this->super_CEntity);
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
    pCVar23 = pCVar8->m_pColData;
    lVar19 = 0;
    lVar21 = 0;
                    /* Begin: lexical_block_7_4
                       Unresolved local var: Int32 SuspensionLine@[???] */
    pRVar24 = (RwReal *)(puVar17 + 10);
    ppCVar26 = (CEntity **)((long)&(pCVar25->super_CEntity).super_CPlaceable._vptr_CPlaceable + 4);
                    /* Begin: inline int32 GetNoOfLines(CCollisionData * this) */
    if ((pCVar23->field_0x7 & 1) == 0) goto LAB_005e2aa8;
    while (lVar21 < 0) {
      while( true ) {
        pCVar20 = (CVector *)
                  ((long)&(((pCVar23->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar19);
        CVar35 = operator*((this->super_CEntity).super_CPlaceable.m_pMat,pCVar20);
        fVar32 = CVar35.super_RwV3d.z;
        fVar30 = CVar35.super_RwV3d.y;
        fVar29 = CVar35.super_RwV3d.x;
        CVar35 = operator*((this->super_CEntity).super_CPlaceable.m_pMat,
                           (CVector *)&pCVar20[1].super_RwV3d.y);
        fVar33 = CVar35.super_RwV3d.z;
        fVar34 = CVar35.super_RwV3d.y;
        fVar27 = CVar35.super_RwV3d.x;
                    /* Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
        *(undefined1 *)(pRVar24 + 3) = 0x3c;
                    /* Begin: inline void SetSurfaceTypeB(CColPoint * this, uint8 nSurfaceType) */
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
        ((RwV3d *)(pRVar24 + -1))->x = 0.0;
        ((RwV3d *)(pRVar24 + -1))->y = 0.0;
        pRVar24[1] = 1.0;
        *(undefined1 *)((long)pRVar24 + 0xf) = 1;
        pRVar24[5] = 0.0;
        fVar28 = CCarCtrl::FindGhostRoadHeight((CVehicle *)this);
        if (fVar28 <= fVar32) {
          if (fVar28 <= fVar33) {
                    /* Begin: lexical_block_7_4_1 - Disjoint
                       Unresolved local var: float GhostRoadHeight@[???]
                       Unresolved local var: CColLine * Line@[???]
                       Unresolved local var: CVector LineStart@[???]
                       Unresolved local var: CVector LineEnd@[???] */
            *(undefined4 *)((long)ppCVar18 + lVar21 * 4) = 0x3f800000;
          }
          else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar28 = (fVar32 - fVar28) / (fVar32 - fVar33);
            *(float *)((long)ppCVar18 + lVar21 * 4) = fVar28;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar27 = fVar29 + fVar28 * (fVar27 - fVar29);
            fVar34 = fVar30 + fVar28 * (fVar34 - fVar30);
            fVar33 = fVar32 + fVar28 * (fVar33 - fVar32);
          }
        }
        else {
          *(undefined4 *)((long)ppCVar18 + lVar21 * 4) = 0;
          fVar27 = fVar29;
          fVar34 = fVar30;
          fVar33 = fVar32;
        }
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
        pRVar24[-5] = fVar27;
        pRVar24[-4] = fVar34;
        pRVar24[-3] = fVar33;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar15 = (this->super_CEntity).super_CPlaceable.m_pMat;
        lVar21 = lVar21 + 1;
        lVar19 = lVar19 + 0x20;
        pRVar24 = pRVar24 + 0xb;
        pCVar1 = &(this->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar15 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar15->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar29 = (pCVar1->m_translate).super_RwV3d.y;
        fVar28 = (pCVar1->m_translate).super_RwV3d.z;
        *(float *)((long)ppCVar26 + -4) = fVar27 - (pCVar1->m_translate).super_RwV3d.x;
        *(float *)ppCVar26 = fVar34 - fVar29;
        *(float *)((long)ppCVar26 + 4) = fVar33 - fVar28;
        ppCVar26 = (CEntity **)((long)ppCVar26 + 0xc);
        if ((pCVar23->field_0x7 & 1) != 0) break;
LAB_005e2aa8:
        if ((pCVar23->field_3).m_nNoOfLines <= lVar21) goto LAB_005e2b60;
      }
    }
LAB_005e2b60:
    CVar10 = (this->super_CEntity).m_nFlags;
    pCVar15 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
    (this->m_vecTurnSpeed).super_RwV3d.y = 0.0;
    (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar10 & 0xffffffffffffffcf | 0x20);
    *(undefined8 *)&(this->m_vecMoveSpeed).super_RwV3d.z = 0;
    CMatrix::ForceUpVector(pCVar15,(CVector)(ZEXT412(0x3f800000) << 0x40));
    fVar27 = CCarCtrl::FindGhostRoadHeight((CVehicle *)this);
    (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x36])(this);
    ((this->super_CEntity).super_CPlaceable.m_pMat)->tz = fVar27 + extraout_s0;
    ApplySpeed(this);
    CMatrix::Reorthogonalise((this->super_CEntity).super_CPlaceable.m_pMat);
    RemoveAndAdd(this);
    *(ulong *)&this[3].m_vecAverageMoveSpeed.super_RwV3d.z =
         *(ulong *)&this[3].m_vecAverageMoveSpeed.super_RwV3d.z | 0x1000000;
    return;
  }
  if (bVar4 == 2) {
                    /* Begin: inline bool CheckCollision_SimpleCar(CPhysical * this)
                       Unresolved local var: CEntryInfoNode * pInfoNode@[???]
                       Begin: inline void SetCollisionProcessed(CEntity * this, bool
                       bCollisionProcessed) */
    (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar10 & 0xfffffffffffffffd);
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
    if (CWorld::ms_nCurrentScanCode == 0xffff) {
      CWorld::ClearScanCodes();
      CWorld::ms_nCurrentScanCode = 1;
    }
    else {
      CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
    }
    for (pCVar16 = (this->m_listEntryInfo).m_pHead; pCVar16 != (CEntryInfoNode *)0x0;
        pCVar16 = pCVar16->m_pNext) {
      bVar6 = ProcessCollisionSectorList_SimpleCar(this,(pCVar16->m_pSector).m_pRepeatSector);
      if (bVar6) {
        CVar9 = (this->super_CEntity).m_info;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
        if ((((byte)CVar9 & 0xf8) == 0x10) &&
           ((this->super_CEntity).m_info = (CEntityInfo)((byte)CVar9 & 7 | 0x18),
           ((byte)CVar9 & 7) == 2)) {
          CCarCtrl::SwitchVehicleToRealPhysics((CVehicle *)this);
        }
        break;
      }
    }
    CVar10 = (this->super_CEntity).m_nFlags;
    goto LAB_005e2c10;
  }
  fVar34 = this->m_fElasticity;
  local_94[0] = '\0';
  local_98[0] = 0;
  pCVar20 = &this->m_vecMoveSpeed;
  local_a8._0_4_ = (pCVar20->super_RwV3d).x;
  local_a8._4_4_ = (pCVar20->super_RwV3d).y;
  local_a0 = (this->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline float GetTimeStep(void) */
  CMatrix::CMatrix(&CStack_f8,(this->super_CEntity).super_CPlaceable.m_pMat);
  uVar7 = (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x11])(this,local_94,local_98);
  if (local_94[0] == '\0') {
LAB_005e281c:
    uVar7 = uVar7 & 0xff;
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: uint16 i@[???] */
    if (1 < uVar7) {
      uVar22 = 1;
      auVar31 = NEON_fmov(0x3f800000,4);
      fVar33 = fVar27;
      if (fVar27 <= 1e-05) {
        fVar33 = 1e-05;
      }
      do {
        CTimer::ms_fTimeStep = (fVar27 / (float)uVar7) * (float)(uVar22 & 0xffff);
                    /* Begin: inline void SetTimeStep(float timeStep) */
        if (CTimer::ms_fTimeStep <= 1e-05) {
          CTimer::ms_fTimeStep = 1e-05;
        }
        ApplySpeed(this);
        bVar5 = CheckCollision(this);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        bVar6 = ((byte)(this->super_CEntity).m_info & 7) == 3;
        if (bVar5) {
          if (((bVar6) && ((this->m_vecMoveSpeed).super_RwV3d.z == 0.0)) &&
             (uVar12._0_4_ = this[3].m_fAirResistance, uVar12._4_4_ = this[3].m_fElasticity,
             (uVar12 & 3) == 1)) {
            CStack_f8.tz = ((this->super_CEntity).super_CPlaceable.m_pMat)->tz;
          }
          CMatrix::operator=((this->super_CEntity).super_CPlaceable.m_pMat,&CStack_f8);
          CTimer::ms_fTimeStep = fVar33;
          goto LAB_005e2d0c;
        }
        if (((bVar6) && ((this->m_vecMoveSpeed).super_RwV3d.z == 0.0)) &&
           (uVar11._0_4_ = this[3].m_fAirResistance, uVar11._4_4_ = this[3].m_fElasticity,
           (uVar11 & 3) == 1)) {
          CStack_f8.tz = ((this->super_CEntity).super_CPlaceable.m_pMat)->tz;
        }
        CMatrix::operator=((this->super_CEntity).super_CPlaceable.m_pMat,&CStack_f8);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        CTimer::ms_fTimeStep = fVar33;
        if (((byte)(this->super_CEntity).m_info & 7) == 2) {
                    /* Begin: lexical_block_11_11
                       Unresolved local var: uint16 j@[???] */
          iVar3 = *(int *)&this[4].field_0xd4;
          if (iVar3 == 0) {
            *(CEntity **)&this[6].m_vecMoveSpeed.super_RwV3d = auVar31._8_8_;
            *(CEntity **)&this[6].m_LastCollisionTime = auVar31._0_8_;
          }
          else if (iVar3 == 9) {
            this[5].m_aCollisionRecordPtrs[4] = auVar31._8_8_;
            this[5].m_aCollisionRecordPtrs[3] = auVar31._0_8_;
          }
          else if (iVar3 == 0xb) {
            this[6].m_LastCollisionTime = 0x3f800000;
            this[6].m_nPhysicalFlags = (CPhysicalFlags)0x3f800000;
            this[6].m_vecMoveSpeed.super_RwV3d.x = 1.0;
          }
        }
        uVar22 = uVar22 + 1;
      } while ((uVar22 & 0xffff) < uVar7);
    }
    ApplySpeed(this);
    CMatrix::Reorthogonalise((this->super_CEntity).super_CPlaceable.m_pMat);
    CVar2 = this->m_nPhysicalFlags;
    fVar27 = (this->m_vecMoveSpeed).super_RwV3d.x;
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 & 0xffff6fff);
    if (((fVar27 == 0.0) && ((this->m_vecMoveSpeed).super_RwV3d.y == 0.0)) &&
       (((this->m_vecMoveSpeed).super_RwV3d.z == 0.0 &&
        (((((this->m_vecTurnSpeed).super_RwV3d.x == 0.0 &&
           ((this->m_vecTurnSpeed).super_RwV3d.y == 0.0)) && (((uint)CVar2 >> 0xb & 1) == 0)) &&
         (((this->m_vecTurnSpeed).super_RwV3d.z == 0.0 &&
          (CVar9 = (this->super_CEntity).m_info, 7 < (byte)CVar9)))))))) {
      if (((byte)CVar9 & 7) == 3) {
        bVar6 = CPed::IsPlayer((CPed *)this);
        if ((!bVar6) &&
           (uVar13._0_4_ = this[3].m_fBuoyancyConstant,
           uVar13._4_4_ = this[3].m_vecCOM.super_RwV3d.x,
           (uVar13 & 0x8000) == 0 && (~(uint)this[3].m_fAirResistance & 1) == 0)) {
          CVar9 = (this->super_CEntity).m_info;
          goto LAB_005e2d90;
        }
      }
      else if ((((byte)CVar9 & 7) != 2) ||
              ((*(byte *)&this[3].m_vecAverageTurnSpeed.super_RwV3d.x >> 1 & 1) == 0)) {
LAB_005e2d90:
        if (((byte)CVar9 & 7) == 3) {
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
          uVar14._0_4_ = this[3].m_fAirResistance;
          uVar14._4_4_ = this[3].m_fElasticity;
          this[3].m_fAirResistance = (float)(int)(uVar14 | 1);
          this[3].m_fElasticity = (float)(int)((uVar14 | 1) >> 0x20);
        }
        goto LAB_005e2c68;
      }
    }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)(this->super_CEntity).m_info & 7) == 2) {
      *(ulong *)&this[3].m_vecAverageMoveSpeed.super_RwV3d.z =
           *(ulong *)&this[3].m_vecAverageMoveSpeed.super_RwV3d.z | 0x1000000;
    }
    bVar6 = CheckCollision(this);
    if (bVar6) {
      CMatrix::operator=((this->super_CEntity).super_CPlaceable.m_pMat,&CStack_f8);
LAB_005e2d0c:
      this->m_fElasticity = fVar34;
      goto LAB_005e2d10;
    }
  }
  else {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: bool bUsesCollision@[???] */
    ApplySpeed(this);
    CMatrix::Reorthogonalise((this->super_CEntity).super_CPlaceable.m_pMat);
    CVar2 = this->m_nPhysicalFlags;
    CVar10 = (this->super_CEntity).m_nFlags;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar10 & 0xfffffffffffffffe);
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 & 0xfffe6fff | 0x10000);
    bVar6 = CheckCollision(this);
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    CVar2 = this->m_nPhysicalFlags;
    (this->super_CEntity).m_nFlags =
         (CFlags)((ulong)(this->super_CEntity).m_nFlags & 0xfffffffffffffffe | (ulong)CVar10 & 1);
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 & 0xfffeffff);
    if (bVar6) {
      CMatrix::operator=((this->super_CEntity).super_CPlaceable.m_pMat,&CStack_f8);
      (this->m_vecMoveSpeed).super_RwV3d.z = local_a0;
      (pCVar20->super_RwV3d).x = (RwReal)(undefined4)local_a8;
      (pCVar20->super_RwV3d).y = (RwReal)local_a8._4_4_;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if ((((byte)(this->super_CEntity).m_info & 7) == 2) &&
         (((uint)this[3].m_vecAverageMoveSpeed.super_RwV3d.z & 1) != 0)) {
        this->m_fElasticity = HIGHSPEED_ELASTICITY_MULT_COPCAR * this->m_fElasticity;
      }
      goto LAB_005e281c;
    }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)(this->super_CEntity).m_info & 7) == 2) {
      *(ulong *)&this[3].m_vecAverageMoveSpeed.super_RwV3d.z =
           *(ulong *)&this[3].m_vecAverageMoveSpeed.super_RwV3d.z | 0x1000000;
    }
  }
LAB_005e2c68:
  CVar2 = this->m_nPhysicalFlags;
  CVar10 = (this->super_CEntity).m_nFlags;
  this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 & 0xfffff7ff);
  pCVar15 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
  (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar10 & 0xffffffffffffffcf | 0x20);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  CStack_f8.tx = pCVar15->tx - CStack_f8.tx;
  CStack_f8.ty = pCVar15->ty - CStack_f8.ty;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar27 = pCVar15->tz - CStack_f8.tz;
  this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 & 0xffffe7ff);
  this->m_fTrueDistanceTravelled =
       SQRT(CStack_f8.ty * CStack_f8.ty + CStack_f8.tx * CStack_f8.tx + fVar27 * fVar27);
  this->m_fElasticity = fVar34;
  RemoveAndAdd(this);
LAB_005e2d10:
  CMatrix::~CMatrix(&CStack_f8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e2698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5e2698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e269c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5e269c` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e269c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e26a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x5e26a4` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5e26a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5e26a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5e26a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e26a8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10001218, 4), (const, 0xffff6fff, 4)` | Bitwise AND |
| 11 | `0x5e26a8` | **CAST** | `(unique, 0x10001218, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 12 | `0x5e26ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000121c, 4)` | Store value to memory address |
| 13 | `0x5e26ac` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5e26ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5e26ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5e26ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e26ac` | **COPY** | `(unique, 0x100011c8, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 18 | `0x5e26ac` | **CAST** | `(unique, 0x1000121c, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 19 | `0x5e26b0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10001220, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x5e26b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 21 | `0x5e26b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x5e26b0` | **CBRANCH** | `` | `(ram, 0x5e2c10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5e26b0` | **CAST** | `(unique, 0x10001220, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 24 | `0x5e26b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x5e26b4` | **CBRANCH** | `` | `(ram, 0x5e2c10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5e26b4` | **INT_AND** | `(unique, 0x10000197, 8)` | `(unique, 0x10001224, 8), (const, 0x1, 8)` | Bitwise AND |
| 27 | `0x5e26b4` | **CAST** | `(unique, 0x10001224, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 28 | `0x5e26b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x5e26b8` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5e26b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5e26bc` | **INT_RIGHT** | `(unique, 0x1000028d, 1)` | `(unique, 0x1000122c, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x5e26bc` | **CAST** | `(unique, 0x1000122c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 33 | `0x5e26c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000028d, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 34 | `0x5e26c4` | **CBRANCH** | `` | `(ram, 0x5e26f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5e26c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000028d, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 36 | `0x5e26cc` | **CBRANCH** | `` | `(ram, 0x5e271c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5e26d0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001379, 8), (const, 0xfffffffffffffffd, 8)` | Bitwise AND |
| 38 | `0x5e26d0` | **CAST** | `(unique, 0x10001379, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 39 | `0x5e26d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001381, 8)` | Store value to memory address |
| 40 | `0x5e26d4` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5e26d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5e26d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5e26d4` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e26d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e26d4` | **CAST** | `(unique, 0x10001381, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 46 | `0x5e26e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 47 | `0x5e26ec` | **CBRANCH** | `` | `(ram, 0x5e29cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5e26f0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 49 | `0x5e26f4` | **BRANCH** | `` | `(ram, 0x5e29d4, 1)` | Unconditional jump to target address |
| 50 | `0x5e26f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000122d, 8)` | Load value from memory address |
| 51 | `0x5e26f8` | **PTRADD** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5e26f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033a, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e26f8` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5e26f8` | **CAST** | `(unique, 0x1000122d, 8)` | `(unique, 0x1000034a, 8)` | Type cast without changing bit representation |
| 55 | `0x5e26fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x5e26fc` | **CBRANCH** | `` | `(ram, 0x5e29fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5e2700` | **PTRADD** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5e2700` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5e2700` | **PTRSUB** | `(unique, 0x10001245, 8)` | `(unique, 0x1000035a, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e2700` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001245, 8)` | Type cast without changing bit representation |
| 61 | `0x5e2704` | **PTRADD** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5e2704` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5e2704` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000372, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5e2708` | **PTRADD** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5e2708` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e2708` | **PTRSUB** | `(unique, 0x1000124d, 8)` | `(unique, 0x1000038a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e2708` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000124d, 8)` | Type cast without changing bit representation |
| 68 | `0x5e2710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x5e2710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001044, 8), (const, 0x0, 2)` | Store value to memory address |
| 70 | `0x5e2710` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5e2710` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5e2710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5e2710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5e2710` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5e2710` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5e2710` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5e2710` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5e2710` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100003ba, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5e2710` | **PTRADD** | `(unique, 0x10001034, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5e2710` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(unique, 0x10001034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5e2710` | **PTRSUB** | `(unique, 0x10001044, 8)` | `(unique, 0x1000103c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5e2710` | **PTRADD** | `(unique, 0x1000104c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5e2710` | **PTRSUB** | `(unique, 0x10001054, 8)` | `(unique, 0x1000104c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5e2710` | **PTRSUB** | `(unique, 0x1000105c, 8)` | `(unique, 0x10001054, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5e2710` | **PTRADD** | `(unique, 0x10001064, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5e2710` | **PTRSUB** | `(unique, 0x1000106c, 8)` | `(unique, 0x10001064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e2710` | **PTRSUB** | `(unique, 0x10001074, 8)` | `(unique, 0x1000106c, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e2710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000105c, 8), (const, 0x0, 2)` | Store value to memory address |
| 89 | `0x5e2710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001255, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x5e2710` | **CAST** | `(unique, 0x10001255, 8)` | `(unique, 0x10001074, 8)` | Type cast without changing bit representation |
| 91 | `0x5e2714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x5e2714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x5e2714` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5e2714` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5e2714` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5e2714` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5e2714` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5e2714` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5e2714` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5e2714` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e2714` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5e2714` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e2714` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100003d2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e2714` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100003ea, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e2718` | **BRANCH** | `` | `(ram, 0x5e2a1c, 1)` | Unconditional jump to target address |
| 106 | `0x5e271c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x5e271c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e2720` | **COPY** | `(stack, 0xffffffffffffff6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x5e2724` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x5e272c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5e272c` | **PTRSUB** | `(unique, 0x1000107c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5e272c` | **PTRSUB** | `(unique, 0x10001084, 8)` | `(unique, 0x1000107c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5e272c` | **PTRSUB** | `(unique, 0x1000108c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5e272c` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(unique, 0x1000108c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5e272c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 116 | `0x5e272c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001084, 8)` | Load value from memory address |
| 117 | `0x5e272c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001094, 8)` | Load value from memory address |
| 118 | `0x5e2730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x5e2730` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5e2730` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5e2730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b6b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5e2744` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x5e2744` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5e2744` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5e2744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b7b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5e274c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5e2750` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 128 | `0x5e2750` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5e2750` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5e2750` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5e2750` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5e2750` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5e2750` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5e2750` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5e2750` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5e2750` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5e2750` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5e2754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ed3, 8)` | Load value from memory address |
| 139 | `0x5e2754` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5e2754` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5e2754` | **PTRSUB** | `(unique, 0x10000ed3, 8)` | `(unique, 0x10000b8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5e2758` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5e275c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5e2764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x5e2764` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x5e2768` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 147 | `0x5e2768` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5e2768` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5e2768` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5e2768` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5e2768` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5e2768` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5e2768` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5e2768` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5e2768` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5e2768` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5e2774` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 158 | `0x5e2774` | **CBRANCH** | `` | `(ram, 0x5e281c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5e277c` | **CALL** | `` | `(ram, 0x5e1300, 8), (register, 0x4000, 8)` | Direct function call |
| 160 | `0x5e277c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5e277c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5e277c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5e277c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5e277c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5e277c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5e277c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5e277c` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5e277c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5e277c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5e2780` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x5e2780` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5e2780` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5e2780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b93, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5e2784` | **CALL** | `` | `(ram, 0x328b70, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x5e2784` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5e2784` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5e2784` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5e2784` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5e2784` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5e2784` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5e2784` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5e2784` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5e2784` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5e2784` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5e2788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x5e2788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5e278c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x5e278c` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5e278c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5e2798` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x100013ad, 4), (const, 0xfffe6fff, 4)` | Bitwise AND |
| 191 | `0x5e2798` | **CAST** | `(unique, 0x100013ad, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 192 | `0x5e279c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100013b1, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 193 | `0x5e279c` | **CAST** | `(unique, 0x100013b1, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 194 | `0x5e27a0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x10000, 4)` | Bitwise OR |
| 195 | `0x5e27a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100013b9, 8)` | Store value to memory address |
| 196 | `0x5e27a8` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5e27a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5e27a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5e27a8` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5e27a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5e27a8` | **CAST** | `(unique, 0x100013b9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 202 | `0x5e27ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100013c1, 4)` | Store value to memory address |
| 203 | `0x5e27ac` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5e27ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5e27ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5e27ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5e27ac` | **CAST** | `(unique, 0x100013c1, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 208 | `0x5e27b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e2e30, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x5e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5e27b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5e27b0` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5e27b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5e27b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5e27b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x5e27b4` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5e27b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000492, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5e27b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x5e27b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5e27bc` | **INT_AND** | `(unique, 0x2b000, 8)` | `(unique, 0x100013c5, 8), (const, 0x1, 8)` | Bitwise AND |
| 225 | `0x5e27bc` | **INT_AND** | `(unique, 0x2b200, 8)` | `(unique, 0x100013cd, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 226 | `0x5e27bc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x2b200, 8), (unique, 0x2b000, 8)` | Bitwise OR |
| 227 | `0x5e27bc` | **CAST** | `(unique, 0x100013c5, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 228 | `0x5e27bc` | **CAST** | `(unique, 0x100013cd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 229 | `0x5e27c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100013d5, 4), (const, 0xfffeffff, 4)` | Bitwise AND |
| 230 | `0x5e27c0` | **CAST** | `(unique, 0x100013d5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 231 | `0x5e27c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100013d9, 8)` | Store value to memory address |
| 232 | `0x5e27c4` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5e27c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5e27c4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5e27c4` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5e27c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004aa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5e27c4` | **CAST** | `(unique, 0x100013d9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 238 | `0x5e27c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100013e1, 4)` | Store value to memory address |
| 239 | `0x5e27c8` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5e27c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5e27c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5e27c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5e27c8` | **CAST** | `(unique, 0x100013e1, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 244 | `0x5e27cc` | **CBRANCH** | `` | `(ram, 0x5e2c4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 245 | `0x5e27d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x5e27d0` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5e27d0` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5e27d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bc3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5e27d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5e27d8` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 251 | `0x5e27d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5e27d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5e27d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5e27d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5e27d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5e27d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5e27d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5e27d8` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5e27d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5e27d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5e27e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4)` | Store value to memory address |
| 262 | `0x5e27e0` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5e27e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5e27e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5e27e0` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5e27e0` | **PTRSUB** | `(unique, 0x10000bd3, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5e27e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5e27e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a4, 8), (unique, 0x100013e5, 4)` | Store value to memory address |
| 269 | `0x5e27e8` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5e27e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5e27e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5e27e8` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x5e27e8` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x5e27e8` | **PTRSUB** | `(unique, 0x1000109c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5e27e8` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(unique, 0x1000109c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5e27e8` | **PTRSUB** | `(unique, 0x100010ac, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5e27e8` | **PTRSUB** | `(unique, 0x100010b4, 8)` | `(unique, 0x100010ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5e27e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b4, 8), (unique, 0x100013e9, 4)` | Store value to memory address |
| 279 | `0x5e27e8` | **CAST** | `(unique, 0x100013e5, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 280 | `0x5e27e8` | **CAST** | `(unique, 0x100013e9, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 281 | `0x5e27ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 282 | `0x5e27ec` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5e27ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5e27f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100013ed, 1), (const, 0x7, 1)` | Bitwise AND |
| 285 | `0x5e27f0` | **CAST** | `(unique, 0x100013ed, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 286 | `0x5e27f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 287 | `0x5e27f8` | **CBRANCH** | `` | `(ram, 0x5e281c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x5e27fc` | **LOAD** | `(unique, 0x100010bc, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 289 | `0x5e27fc` | **PTRADD** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x5e27fc` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000502, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5e27fc` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5e27fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000beb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5e2800` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000028e, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 294 | `0x5e2800` | **CBRANCH** | `` | `(ram, 0x5e281c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x5e2800` | **INT_AND** | `(unique, 0x1000028e, 1)` | `(unique, 0x100013ee, 4), (const, 0x1, 4)` | Bitwise AND |
| 296 | `0x5e2800` | **CAST** | `(unique, 0x100013ee, 4)` | `(unique, 0x100010bc, 4)` | Type cast without changing bit representation |
| 297 | `0x5e280c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x5e280c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5e2814` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98631c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 300 | `0x5e2818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 301 | `0x5e2818` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5e2818` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5e2818` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5e2818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5e281c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 306 | `0x5e281c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5e281c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5e281c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5e281c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5e281c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5e281c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5e281c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5e281c` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5e281c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5e281c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5e2820` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 317 | `0x5e2824` | **CBRANCH** | `` | `(ram, 0x5e291c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 318 | `0x5e282c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| 319 | `0x5e2830` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 320 | `0x5e2830` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 321 | `0x5e2838` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 322 | `0x5e283c` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 323 | `0x5e2844` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(unique, 0x100011c8, 4), (register, 0x5000, 4)` | Floating-point division |
| 324 | `0x5e2848` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100011c8, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than-or-equal |
| 325 | `0x5e2848` | **CBRANCH** | `` | `(ram, 0x5e284c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 326 | `0x5e2848` | **COPY** | `(unique, 0x100011dc, 4)` | `(unique, 0x100011c8, 4)` | Direct copy/assignment of a value |
| 327 | `0x5e2848` | **COPY** | `(unique, 0x100011e0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 328 | `0x5e284c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100011dc, 4), (unique, 0x100011e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5e2850` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x5e2850` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x5e2854` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 332 | `0x5e2854` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5e2854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5e2854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5e2854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5e2854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5e2854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5e2854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5e2854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5e2854` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x5e2854` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x5e2858` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 343 | `0x5e2858` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 344 | `0x5e285c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 345 | `0x5e2860` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than-or-equal |
| 346 | `0x5e2860` | **CBRANCH** | `` | `(ram, 0x5e2864, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 347 | `0x5e2860` | **COPY** | `(unique, 0x100011e4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 348 | `0x5e2860` | **COPY** | `(unique, 0x100011e8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 349 | `0x5e2864` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100011e4, 4), (unique, 0x100011e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5e286c` | **CALL** | `` | `(ram, 0x5e1300, 8), (register, 0x4000, 8)` | Direct function call |
| 351 | `0x5e286c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5e286c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5e286c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5e286c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5e286c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5e286c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5e286c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5e286c` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5e286c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(register, 0x5000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5e286c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5e2874` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e2e30, 8), (register, 0x4000, 8)` | Direct function call |
| 362 | `0x5e2874` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5e2874` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5e2874` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5e2874` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5e2874` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5e2874` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5e2874` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5e2874` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5e2874` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5e2874` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5e2878` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 373 | `0x5e2878` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5e2878` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5e287c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100013f2, 1), (const, 0x7, 1)` | Bitwise AND |
| 376 | `0x5e287c` | **CAST** | `(unique, 0x100013f2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 377 | `0x5e2880` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 378 | `0x5e2884` | **CBRANCH** | `` | `(ram, 0x5e2cd0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 379 | `0x5e2888` | **CBRANCH** | `` | `(ram, 0x5e28b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x5e288c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 381 | `0x5e288c` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5e288c` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5e288c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5e2890` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 385 | `0x5e2894` | **CBRANCH** | `` | `(ram, 0x5e28b4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 386 | `0x5e2898` | **PTRADD** | `(unique, 0x100010c0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x5e2898` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(unique, 0x100010c0, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5e2898` | **PTRADD** | `(unique, 0x100010d0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x5e2898` | **PTRSUB** | `(unique, 0x100010d8, 8)` | `(unique, 0x100010d0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5e2898` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 391 | `0x5e2898` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100010c8, 8)` | Load value from memory address |
| 392 | `0x5e2898` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100010d8, 8)` | Load value from memory address |
| 393 | `0x5e289c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 394 | `0x5e28a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 395 | `0x5e28a4` | **CBRANCH** | `` | `(ram, 0x5e28b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 396 | `0x5e28a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x5e28a8` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5e28a8` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5e28a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c13, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5e28ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x5e28ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5e28b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x5e28b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5e28b4` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5e28b4` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5e28b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c23, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5e28b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5e28bc` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 409 | `0x5e28bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5e28bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5e28bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5e28bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5e28bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5e28bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5e28bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5e28bc` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5e28bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5e28bc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5e28c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 420 | `0x5e28c4` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5e28c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000058a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5e28c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100013f3, 1), (const, 0x7, 1)` | Bitwise AND |
| 423 | `0x5e28c8` | **CAST** | `(unique, 0x100013f3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 424 | `0x5e28cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 425 | `0x5e28d0` | **CBRANCH** | `` | `(ram, 0x5e290c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 426 | `0x5e28d0` | **COPY** | `(unique, 0x10001204, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 427 | `0x5e28d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013f4, 8)` | Load value from memory address |
| 428 | `0x5e28d4` | **PTRADD** | `(unique, 0x1000059a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x5e28d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059a, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5e28d4` | **CAST** | `(unique, 0x100013f4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 431 | `0x5e28d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 432 | `0x5e28d8` | **CBRANCH** | `` | `(ram, 0x5e28f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5e28dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 434 | `0x5e28e0` | **CBRANCH** | `` | `(ram, 0x5e2904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x5e28e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 436 | `0x5e28e8` | **CBRANCH** | `` | `(ram, 0x5e290c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x5e28e8` | **COPY** | `(unique, 0x10001208, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 438 | `0x5e28ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010e8, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 439 | `0x5e28ec` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5e28ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100011f8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5e28ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5e28ec` | **PTRADD** | `(unique, 0x100010e0, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x5e28ec` | **PTRSUB** | `(unique, 0x100010e8, 8)` | `(unique, 0x100010e0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5e28ec` | **PTRADD** | `(unique, 0x100010f0, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x5e28ec` | **PTRSUB** | `(unique, 0x100010f8, 8)` | `(unique, 0x100010f0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5e28ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010f8, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 447 | `0x5e28ec` | **COPY** | `(unique, 0x100011f8, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 448 | `0x5e28f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 449 | `0x5e28f0` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5e28f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5e28f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5e28f0` | **PTRADD** | `(unique, 0x100005ba, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x5e28f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ba, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5e28f0` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5e28f0` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5e28f4` | **BRANCH** | `` | `(ram, 0x5e290c, 1)` | Unconditional jump to target address |
| 457 | `0x5e28fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013fc, 8), (register, 0x5028, 8)` | Store value to memory address |
| 458 | `0x5e28fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001404, 8), (register, 0x5020, 8)` | Store value to memory address |
| 459 | `0x5e28fc` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5e28fc` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5e28fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001200, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5e28fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5e28fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5e28fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5e28fc` | **PTRADD** | `(unique, 0x100005d2, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x5e28fc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100005d2, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5e28fc` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5e28fc` | **PTRADD** | `(unique, 0x100005ea, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x5e28fc` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100005ea, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5e28fc` | **COPY** | `(unique, 0x10001200, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 471 | `0x5e28fc` | **CAST** | `(unique, 0x100013fc, 8)` | `(unique, 0x100005e2, 8)` | Type cast without changing bit representation |
| 472 | `0x5e28fc` | **CAST** | `(unique, 0x10001404, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 473 | `0x5e2900` | **BRANCH** | `` | `(ram, 0x5e290c, 1)` | Unconditional jump to target address |
| 474 | `0x5e2908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (register, 0x5028, 8)` | Store value to memory address |
| 475 | `0x5e2908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5020, 8)` | Store value to memory address |
| 476 | `0x5e2908` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5e2908` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5e2908` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100011fc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5e2908` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5e2908` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5e2908` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5e2908` | **PTRADD** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x5e2908` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100005fa, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x5e2908` | **PTRADD** | `(unique, 0x10000612, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x5e2908` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000612, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5e2908` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000602, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x5e2908` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000061a, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x5e2908` | **COPY** | `(unique, 0x100011fc, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 489 | `0x5e290c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 490 | `0x5e290c` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5e290c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001204, 4), (unique, 0x10001208, 4), (ram, 0xcdc580, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5e290c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5e2910` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 494 | `0x5e2914` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 495 | `0x5e2918` | **CBRANCH** | `` | `(ram, 0x5e2854, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 496 | `0x5e291c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5e291c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5e291c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5e291c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5e291c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5e291c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5e291c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5e291c` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5e291c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5e291c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5e2920` | **CALL** | `` | `(ram, 0x5e1300, 8), (register, 0x4000, 8)` | Direct function call |
| 507 | `0x5e2920` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5e2920` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5e2920` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5e2920` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5e2920` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5e2920` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5e2920` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5e2920` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5e2920` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5e2920` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5e2924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 518 | `0x5e2924` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x5e2924` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5e2924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c53, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5e2928` | **CALL** | `` | `(ram, 0x328b70, 8), (register, 0x4000, 8)` | Direct function call |
| 522 | `0x5e2928` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5e2928` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5e2928` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5e2928` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5e2928` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5e2928` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5e2928` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5e2928` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5e2928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5e2928` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5e292c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 533 | `0x5e292c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5e2930` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c63, 8)` | Load value from memory address |
| 535 | `0x5e2930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5e2930` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5e2930` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x5e2938` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x1000140c, 4), (const, 0xffff6fff, 4)` | Bitwise AND |
| 539 | `0x5e2938` | **CAST** | `(unique, 0x1000140c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 540 | `0x5e293c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 541 | `0x5e2940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001410, 4)` | Store value to memory address |
| 542 | `0x5e2940` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5e2940` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5e2940` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5e2940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5e2940` | **CAST** | `(unique, 0x10001410, 4)` | `(unique, 0x24900, 4)` | Type cast without changing bit representation |
| 547 | `0x5e2944` | **CBRANCH** | `` | `(ram, 0x5e2994, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 548 | `0x5e2948` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x5e2948` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x5e2948` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0x1000065a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5e2948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5e294c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 553 | `0x5e2950` | **CBRANCH** | `` | `(ram, 0x5e2994, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 554 | `0x5e2954` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 555 | `0x5e2954` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x5e2954` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5e2954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5e2958` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 559 | `0x5e295c` | **CBRANCH** | `` | `(ram, 0x5e2994, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 560 | `0x5e2960` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c8b, 8)` | Load value from memory address |
| 561 | `0x5e2960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x5e2960` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x5e2960` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5e2964` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 565 | `0x5e2968` | **CBRANCH** | `` | `(ram, 0x5e2994, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 566 | `0x5e296c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 567 | `0x5e296c` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x5e296c` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(unique, 0x1000068a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x5e296c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c93, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x5e2970` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 571 | `0x5e2974` | **CBRANCH** | `` | `(ram, 0x5e2994, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 572 | `0x5e2978` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10001414, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 573 | `0x5e2978` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 574 | `0x5e2978` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 575 | `0x5e2978` | **CBRANCH** | `` | `(ram, 0x5e2994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 576 | `0x5e2978` | **CAST** | `(unique, 0x10001414, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 577 | `0x5e297c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x5e297c` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5e297c` | **PTRSUB** | `(unique, 0x10000ca3, 8)` | `(unique, 0x1000069a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5e297c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ca3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5e2980` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 582 | `0x5e2984` | **CBRANCH** | `` | `(ram, 0x5e2994, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 583 | `0x5e2988` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 584 | `0x5e2988` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5e2988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006aa, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x5e298c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x10001418, 1)` | Unsigned integer less-than (<) |
| 587 | `0x5e298c` | **CAST** | `(unique, 0x10001418, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 588 | `0x5e2990` | **CBRANCH** | `` | `(ram, 0x5e2d44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 589 | `0x5e2994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 590 | `0x5e2994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x5e2994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x5e2994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x5e2994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x5e2994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x5e2994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x5e2994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x5e2994` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x5e2994` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x5e2994` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x5e2994` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5e2994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ba, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5e2998` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001437, 1), (const, 0x7, 1)` | Bitwise AND |
| 603 | `0x5e2998` | **CAST** | `(unique, 0x10001437, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 604 | `0x5e299c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 605 | `0x5e29a0` | **CBRANCH** | `` | `(ram, 0x5e29b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 606 | `0x5e29a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001438, 8)` | Load value from memory address |
| 607 | `0x5e29a4` | **PTRADD** | `(unique, 0x100006ca, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x5e29a4` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006ca, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5e29a4` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5e29a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x5e29a4` | **CAST** | `(unique, 0x10001438, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 612 | `0x5e29a8` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1000000, 8)` | Bitwise OR |
| 613 | `0x5e29ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001440, 8), (register, 0x4040, 8)` | Store value to memory address |
| 614 | `0x5e29ac` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5e29ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5e29ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5e29ac` | **PTRADD** | `(unique, 0x100006e2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x5e29ac` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x5e29ac` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5e29ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x5e29ac` | **CAST** | `(unique, 0x10001440, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 622 | `0x5e29b0` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x5e29b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x5e29b0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5e29b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e2e30, 8), (register, 0x4000, 8)` | Direct function call |
| 626 | `0x5e29b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5e29b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5e29b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5e29b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5e29b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5e29b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5e29b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5e29b4` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5e29b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5e29b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5e29b8` | **CBRANCH** | `` | `(ram, 0x5e2c68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 637 | `0x5e29bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x5e29bc` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x5e29bc` | **PTRSUB** | `(unique, 0x10000ce3, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5e29bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ce3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x5e29c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x5e29c4` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 643 | `0x5e29c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5e29c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5e29c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5e29c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5e29c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5e29c4` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5e29c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5e29c4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5e29c8` | **BRANCH** | `` | `(ram, 0x5e2d0c, 1)` | Unconditional jump to target address |
| 652 | `0x5e29c8` | **COPY** | `(unique, 0x1000120c, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 653 | `0x5e29cc` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 654 | `0x5e29cc` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5e29cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5e29cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5e29d0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 658 | `0x5e29d4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x5e29d4` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x5e29d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x5e29d8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000071a, 8)` | Load value from memory address |
| 662 | `0x5e29d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5e29d8` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x5e29dc` | **INT_NOTEQUAL** | `(unique, 0x10000b0a, 1)` | `(unique, 0x10000b02, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 665 | `0x5e29dc` | **CBRANCH** | `` | `(ram, 0x5e2c0c, 1), (unique, 0x10000b0a, 1)` | Conditional branch based on boolean condition |
| 666 | `0x5e29dc` | **MULTIEQUAL** | `(unique, 0x10000b02, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5e29dc` | **MULTIEQUAL** | `(unique, 0x10000b0b, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5e29dc` | **MULTIEQUAL** | `(unique, 0x10000b0d, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5e29dc` | **MULTIEQUAL** | `(unique, 0x10000b11, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5e29e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001389, 8)` | Load value from memory address |
| 671 | `0x5e29e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b02, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x5e29e0` | **PTRSUB** | `(unique, 0x10001389, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 673 | `0x5e29e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e44c0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 674 | `0x5e29e8` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(unique, 0x10000b0d, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5e29e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000b11, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5e29e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000b0b, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5e29ec` | **CBRANCH** | `` | `(ram, 0x5e2bdc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 678 | `0x5e29f0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 679 | `0x5e29f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b02, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x5e29fc` | **PTRADD** | `(unique, 0x10000732, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x5e29fc` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x10000732, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x5e29fc` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(unique, 0x1000073a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x5e29fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cf3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5e2a08` | **PTRADD** | `(unique, 0x1000075a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x5e2a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000075a, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x5e2a0c` | **PTRADD** | `(unique, 0x1000076a, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x5e2a0c` | **PTRSUB** | `(unique, 0x10001235, 8)` | `(unique, 0x1000076a, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5e2a0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001235, 8)` | Type cast without changing bit representation |
| 689 | `0x5e2a10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x5e2a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x0, 8)` | Store value to memory address |
| 691 | `0x5e2a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001108, 8), (const, 0x0, 4)` | Store value to memory address |
| 692 | `0x5e2a14` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5e2a14` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5e2a14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5e2a14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5e2a14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5e2a14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5e2a14` | **PTRADD** | `(unique, 0x10000782, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x5e2a14` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x10000782, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5e2a14` | **PTRADD** | `(unique, 0x10001100, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x5e2a14` | **PTRSUB** | `(unique, 0x10001108, 8)` | `(unique, 0x10001100, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x5e2a14` | **PTRADD** | `(unique, 0x10001110, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x5e2a14` | **PTRSUB** | `(unique, 0x10001118, 8)` | `(unique, 0x10001110, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x5e2a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001118, 8), (const, 0x0, 4)` | Store value to memory address |
| 705 | `0x5e2a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 8)` | Store value to memory address |
| 706 | `0x5e2a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000123d, 8), (const, 0x0, 8)` | Store value to memory address |
| 707 | `0x5e2a18` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5e2a18` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5e2a18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5e2a18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5e2a18` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5e2a18` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5e2a18` | **PTRADD** | `(unique, 0x10000792, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x5e2a18` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000792, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x5e2a18` | **CAST** | `(unique, 0x1000123d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 716 | `0x5e2a1c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x5e2a1c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x5e2a1c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x5e2a1c` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x5e2a1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x5e2a1c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x5e2a20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000125d, 8)` | Direct function call |
| 723 | `0x5e2a20` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5e2a20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5e2a20` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5e2a20` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 727 | `0x5e2a24` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 728 | `0x5e2a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x5e2a28` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 730 | `0x5e2a2c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 731 | `0x5e2a30` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x5e2a30` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5e2a30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x5e2a34` | **PTRADD** | `(unique, 0x10001265, 8)` | `(register, 0x40a0, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x5e2a34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001265, 8)` | Type cast without changing bit representation |
| 736 | `0x5e2a38` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x5e2a38` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x5e2a38` | **PTRSUB** | `(unique, 0x10000f63, 8)` | `(unique, 0x10000d13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x5e2a38` | **INT_ADD** | `(unique, 0x10001275, 8)` | `(unique, 0x1000126d, 8), (const, 0x4, 8)` | Integer addition |
| 740 | `0x5e2a38` | **CAST** | `(unique, 0x1000126d, 8)` | `(unique, 0x10000f63, 8)` | Type cast without changing bit representation |
| 741 | `0x5e2a38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001275, 8)` | Type cast without changing bit representation |
| 742 | `0x5e2a40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 743 | `0x5e2a40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x5e2a44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002a7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 745 | `0x5e2a44` | **CBRANCH** | `` | `(ram, 0x5e2aa8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 746 | `0x5e2a44` | **INT_AND** | `(unique, 0x100002a7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 747 | `0x5e2a58` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer multiplication |
| 748 | `0x5e2a58` | **INT_ADD** | `(unique, 0x100012cd, 8)` | `(unique, 0x100012c5, 8), (unique, 0xda00, 8)` | Integer addition |
| 749 | `0x5e2a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 750 | `0x5e2a58` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5e2a58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5e2a58` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5e2a58` | **CAST** | `(unique, 0x100012c5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 754 | `0x5e2a58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100012cd, 8)` | Type cast without changing bit representation |
| 755 | `0x5e2a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4)` | Store value to memory address |
| 756 | `0x5e2a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 757 | `0x5e2a5c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100011ec, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x5e2a5c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100011f0, 4), (register, 0x5140, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x5e2a5c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100011f4, 4), (register, 0x5100, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x5e2a5c` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5e2a5c` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5e2a5c` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x5e2a5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5e2a5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5e2a5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x5e2a5c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5e2a5c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5e2a5c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x5e2a5c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x5e2a5c` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x5e2a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 772 | `0x5e2a60` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5e2a60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5e2a60` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5e2a60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x5e2a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 777 | `0x5e2a64` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x5e2a64` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x5e2a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d23, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5e2a68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 781 | `0x5e2a6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 782 | `0x5e2a70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x5e2a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x5e2a78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 785 | `0x5e2a7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 786 | `0x5e2a7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100011cc, 8), (unique, 0x100011d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x5e2a7c` | **COPY** | `(unique, 0x100011cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 788 | `0x5e2a7c` | **COPY** | `(unique, 0x100011d4, 8)` | `(unique, 0x100012f5, 8)` | Direct copy/assignment of a value |
| 789 | `0x5e2a7c` | **CAST** | `(unique, 0x100012f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 790 | `0x5e2a80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f7b, 8)` | Load value from memory address |
| 791 | `0x5e2a80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 792 | `0x5e2a80` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x5e2a80` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x5e2a80` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(unique, 0x10000812, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x5e2a80` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x5e2a80` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(unique, 0x10000d33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x5e2a80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d3b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x5e2a84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 799 | `0x5e2a84` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x5e2a84` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x1000082a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x5e2a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x5e2a88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 803 | `0x5e2a8c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 804 | `0x5e2a90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 805 | `0x5e2a94` | **INT_ADD** | `(unique, 0x10001305, 8)` | `(unique, 0x100012fd, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 806 | `0x5e2a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 807 | `0x5e2a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000130d, 8), (register, 0x5020, 4)` | Store value to memory address |
| 808 | `0x5e2a94` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5e2a94` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5e2a94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5e2a94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5e2a94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5e2a94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5e2a94` | **CAST** | `(unique, 0x100012fd, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 815 | `0x5e2a94` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001305, 8)` | Type cast without changing bit representation |
| 816 | `0x5e2a94` | **CAST** | `(unique, 0x1000130d, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 817 | `0x5e2a98` | **INT_ADD** | `(unique, 0x1000131d, 8)` | `(unique, 0x10001315, 8), (const, 0x4, 8)` | Integer addition |
| 818 | `0x5e2a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 819 | `0x5e2a98` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5e2a98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5e2a98` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5e2a98` | **CAST** | `(unique, 0x10001315, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 823 | `0x5e2a98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000131d, 8)` | Type cast without changing bit representation |
| 824 | `0x5e2a9c` | **INT_ADD** | `(unique, 0x1000132d, 8)` | `(unique, 0x10001325, 8), (const, 0xc, 8)` | Integer addition |
| 825 | `0x5e2a9c` | **CAST** | `(unique, 0x10001325, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 826 | `0x5e2a9c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000132d, 8)` | Type cast without changing bit representation |
| 827 | `0x5e2aa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 828 | `0x5e2aa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x5e2aa4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 830 | `0x5e2aa4` | **CBRANCH** | `` | `(ram, 0x5e2b54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 831 | `0x5e2aa4` | **INT_AND** | `(unique, 0x100002a8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 832 | `0x5e2aa8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001335, 8)` | Load value from memory address |
| 833 | `0x5e2aa8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 834 | `0x5e2aa8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x5e2aa8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x5e2aa8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x5e2aa8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x5e2aa8` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x5e2aa8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x5e2aa8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x5e2aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x5e2aa8` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 843 | `0x5e2ab0` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Signed integer less-than-or-equal (<=) |
| 844 | `0x5e2ab0` | **CBRANCH** | `` | `(ram, 0x5e2b60, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 845 | `0x5e2ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000127d, 8)` | Load value from memory address |
| 846 | `0x5e2ab4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x5e2ab4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5e2ab4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5e2ab4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x5e2ab4` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x5e2ab4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5e2ab4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x5e2ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x5e2ab4` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 855 | `0x5e2ab8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 856 | `0x5e2ab8` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x5e2ab8` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000852, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x5e2ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d5b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x5e2abc` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x5e2abc` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000862, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x5e2abc` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(unique, 0x10000d6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x5e2abc` | **INT_ADD** | `(unique, 0x1000128d, 8)` | `(unique, 0x10001285, 8), (register, 0x40b0, 8)` | Integer addition |
| 863 | `0x5e2abc` | **CAST** | `(unique, 0x10001285, 8)` | `(unique, 0x10000f9b, 8)` | Type cast without changing bit representation |
| 864 | `0x5e2abc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000128d, 8)` | Type cast without changing bit representation |
| 865 | `0x5e2ac4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 866 | `0x5e2ac4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 867 | `0x5e2ac4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 868 | `0x5e2ac4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 869 | `0x5e2ac4` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5e2ac4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5e2ac4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5e2ac8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 873 | `0x5e2ac8` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x5e2ac8` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000872, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x5e2ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d7b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x5e2acc` | **PTRADD** | `(unique, 0x10000882, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x5e2acc` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x10000882, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x5e2acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000088a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x5e2adc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10001295, 8)` | Direct function call |
| 880 | `0x5e2adc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 881 | `0x5e2adc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 882 | `0x5e2adc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 883 | `0x5e2adc` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5e2adc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5e2adc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5e2adc` | **CAST** | `(unique, 0x10001295, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 887 | `0x5e2ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000129d, 8), (const, 0x3c, 1)` | Store value to memory address |
| 888 | `0x5e2ae4` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5e2ae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5e2ae4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5e2ae4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 892 | `0x5e2ae4` | **CAST** | `(unique, 0x1000129d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 893 | `0x5e2afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001120, 8), (const, 0x0, 4)` | Store value to memory address |
| 894 | `0x5e2afc` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5e2afc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5e2afc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5e2afc` | **PTRADD** | `(unique, 0x100012a5, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x5e2afc` | **PTRSUB** | `(unique, 0x10001120, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x5e2afc` | **PTRSUB** | `(unique, 0x10001128, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x5e2afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001128, 8), (const, 0x0, 4)` | Store value to memory address |
| 901 | `0x5e2afc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012a5, 8)` | Type cast without changing bit representation |
| 902 | `0x5e2b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 903 | `0x5e2b00` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5e2b00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5e2b00` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5e2b00` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 907 | `0x5e2b04` | **INT_ADD** | `(unique, 0x100012b5, 8)` | `(unique, 0x100012ad, 8), (const, 0xf, 8)` | Integer addition |
| 908 | `0x5e2b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 909 | `0x5e2b04` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5e2b04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5e2b04` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5e2b04` | **CAST** | `(unique, 0x100012ad, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 913 | `0x5e2b04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100012b5, 8)` | Type cast without changing bit representation |
| 914 | `0x5e2b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 915 | `0x5e2b08` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5e2b08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5e2b08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5e2b08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x5e2b0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x324fe0, 8), (unique, 0x100012bd, 8)` | Direct function call |
| 920 | `0x5e2b0c` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5e2b0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5e2b0c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5e2b0c` | **CAST** | `(unique, 0x100012bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 924 | `0x5e2b14` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 925 | `0x5e2b14` | **CBRANCH** | `` | `(ram, 0x5e2b20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 926 | `0x5e2b18` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer multiplication |
| 927 | `0x5e2b18` | **INT_ADD** | `(unique, 0x100012ed, 8)` | `(unique, 0x100012e5, 8), (unique, 0xda00, 8)` | Integer addition |
| 928 | `0x5e2b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 929 | `0x5e2b18` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5e2b18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5e2b18` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5e2b18` | **CAST** | `(unique, 0x100012e5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 933 | `0x5e2b18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100012ed, 8)` | Type cast without changing bit representation |
| 934 | `0x5e2b1c` | **BRANCH** | `` | `(ram, 0x5e2a5c, 1)` | Unconditional jump to target address |
| 935 | `0x5e2b1c` | **COPY** | `(unique, 0x100011ec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 936 | `0x5e2b1c` | **COPY** | `(unique, 0x100011f0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 937 | `0x5e2b1c` | **COPY** | `(unique, 0x100011f4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 938 | `0x5e2b24` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 939 | `0x5e2b24` | **CBRANCH** | `` | `(ram, 0x5e2a4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 940 | `0x5e2b28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 941 | `0x5e2b2c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 942 | `0x5e2b30` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 943 | `0x5e2b34` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 944 | `0x5e2b38` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 945 | `0x5e2b3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 946 | `0x5e2b40` | **INT_MULT** | `(unique, 0x284100, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer multiplication |
| 947 | `0x5e2b40` | **INT_ADD** | `(unique, 0x100012dd, 8)` | `(unique, 0x100012d5, 8), (unique, 0x284100, 8)` | Integer addition |
| 948 | `0x5e2b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 949 | `0x5e2b40` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5e2b40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5e2b40` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5e2b40` | **CAST** | `(unique, 0x100012d5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 953 | `0x5e2b40` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100012dd, 8)` | Type cast without changing bit representation |
| 954 | `0x5e2b44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 955 | `0x5e2b44` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 956 | `0x5e2b48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 957 | `0x5e2b48` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 958 | `0x5e2b4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 959 | `0x5e2b4c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 960 | `0x5e2b50` | **BRANCH** | `` | `(ram, 0x5e2a5c, 1)` | Unconditional jump to target address |
| 961 | `0x5e2b54` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x5e2b54` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x5e2b54` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x5e2b54` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x5e2b54` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x5e2b54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x5e2b54` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x5e2b58` | **INT_SLESS** | `(register, 0x107, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 969 | `0x5e2b5c` | **CBRANCH** | `` | `(ram, 0x5e2ab4, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 970 | `0x5e2b60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 971 | `0x5e2b60` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x5e2b60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x5e2b60` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x5e2b60` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x5e2b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ba, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x5e2b64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 977 | `0x5e2b64` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x5e2b64` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(unique, 0x100008ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x5e2b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d9b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5e2b70` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000133d, 8), (const, 0xffffffffffffffcf, 8)` | Bitwise AND |
| 981 | `0x5e2b70` | **CAST** | `(unique, 0x1000133d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 982 | `0x5e2b74` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Bitwise OR |
| 983 | `0x5e2b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 984 | `0x5e2b7c` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5e2b7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5e2b7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5e2b7c` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x5e2b7c` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(unique, 0x100008da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x5e2b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x5e2b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001345, 8)` | Store value to memory address |
| 991 | `0x5e2b80` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5e2b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5e2b80` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5e2b80` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5e2b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ea, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5e2b80` | **CAST** | `(unique, 0x10001345, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 997 | `0x5e2b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000134d, 8), (const, 0x0, 8)` | Store value to memory address |
| 998 | `0x5e2b84` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5e2b84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5e2b84` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5e2b84` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x5e2b84` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(unique, 0x100008fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x5e2b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x5e2b84` | **CAST** | `(unique, 0x1000134d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1005 | `0x5e2b88` | **CALL** | `` | `(ram, 0x31ccd0, 8), (register, 0x4000, 8), (unique, 0x10001355, 12)` | Direct function call |
| 1006 | `0x5e2b88` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100002b6, 12), (const, 0x40, 4)` | Left bit shift |
| 1007 | `0x5e2b88` | **INT_ZEXT** | `(unique, 0x100002b6, 12)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 1008 | `0x5e2b88` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5e2b88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5e2b88` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5e2b88` | **CAST** | `(unique, 0x10001355, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1012 | `0x5e2b90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x324fe0, 8), (unique, 0x10001361, 8)` | Direct function call |
| 1013 | `0x5e2b90` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5e2b90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5e2b90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5e2b90` | **CAST** | `(unique, 0x10001361, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1017 | `0x5e2b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fcb, 8)` | Load value from memory address |
| 1018 | `0x5e2b94` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x5e2b94` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(unique, 0x1000090a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5e2b94` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(unique, 0x10000dd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x5e2ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1022 | `0x5e2ba0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1023 | `0x5e2ba4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1024 | `0x5e2ba4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5e2ba4` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5e2ba4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5e2ba4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5e2ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1029 | `0x5e2ba8` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x5e2ba8` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(unique, 0x10000912, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x5e2ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ddb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x5e2bac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1033 | `0x5e2bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1034 | `0x5e2bb4` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5e2bb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5e2bb4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5e2bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x5e2bb8` | **CALL** | `` | `(ram, 0x5e1300, 8), (register, 0x4000, 8)` | Direct function call |
| 1039 | `0x5e2bb8` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5e2bb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5e2bb8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5e2bbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1043 | `0x5e2bbc` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x5e2bbc` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x5e2bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000deb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x5e2bc0` | **CALL** | `` | `(ram, 0x328b70, 8), (register, 0x4000, 8)` | Direct function call |
| 1047 | `0x5e2bc0` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5e2bc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5e2bc0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5e2bc8` | **CALL** | `` | `(ram, 0x5e08d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1051 | `0x5e2bc8` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5e2bc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5e2bc8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x58e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5e2bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001369, 8)` | Load value from memory address |
| 1055 | `0x5e2bcc` | **PTRADD** | `(unique, 0x1000093a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x5e2bcc` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0x1000093a, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x5e2bcc` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(unique, 0x10000942, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x5e2bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dfb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x5e2bcc` | **CAST** | `(unique, 0x10001369, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1060 | `0x5e2bd0` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1000000, 8)` | Bitwise OR |
| 1061 | `0x5e2bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001371, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1062 | `0x5e2bd4` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5e2bd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5e2bd4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5e2bd4` | **PTRADD** | `(unique, 0x10000952, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1066 | `0x5e2bd4` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(unique, 0x10000952, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x5e2bd4` | **PTRSUB** | `(unique, 0x10000e0b, 8)` | `(unique, 0x1000095a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x5e2bd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e0b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x5e2bd4` | **CAST** | `(unique, 0x10001371, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1070 | `0x5e2bdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1071 | `0x5e2bdc` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x5e2bdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000096a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x5e2be0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001391, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1074 | `0x5e2be0` | **CAST** | `(unique, 0x10001391, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1075 | `0x5e2be4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 1076 | `0x5e2be8` | **CBRANCH** | `` | `(ram, 0x5e2c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1077 | `0x5e2bec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001392, 1), (const, 0x7, 1)` | Bitwise AND |
| 1078 | `0x5e2bec` | **CAST** | `(unique, 0x10001392, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1079 | `0x5e2bf4` | **INT_AND** | `(unique, 0x100002b0, 1)` | `(unique, 0x10001393, 1), (const, 0x7, 1)` | Bitwise AND |
| 1080 | `0x5e2bf4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100002b0, 1), (const, 0x18, 1)` | Bitwise OR |
| 1081 | `0x5e2bf4` | **CAST** | `(unique, 0x10001393, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1082 | `0x5e2bf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1083 | `0x5e2bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001394, 1)` | Store value to memory address |
| 1084 | `0x5e2bfc` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5e2bfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5e2bfc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5e2bfc` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x5e2bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000097a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x5e2bfc` | **CAST** | `(unique, 0x10001394, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 1090 | `0x5e2c00` | **CBRANCH** | `` | `(ram, 0x5e2c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x5e2c08` | **CALL** | `` | `(ram, 0x323550, 8), (unique, 0x10001395, 8)` | Direct function call |
| 1092 | `0x5e2c08` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5e2c08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5e2c08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5e2c08` | **CAST** | `(unique, 0x10001395, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1096 | `0x5e2c0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1097 | `0x5e2c0c` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(unique, 0x10000b0d, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x5e2c0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000b11, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x5e2c0c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000b0b, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x5e2c0c` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x5e2c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x5e2c10` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000139d, 8), (const, 0xffffffffffffffcf, 8)` | Bitwise AND |
| 1103 | `0x5e2c10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x5e2c10` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x5e2c10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x5e2c10` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x5e2c10` | **CAST** | `(unique, 0x1000139d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1108 | `0x5e2c14` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Bitwise OR |
| 1109 | `0x5e2c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100013a5, 8)` | Store value to memory address |
| 1110 | `0x5e2c18` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5e2c18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5e2c18` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5e2c18` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x5e2c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000099a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x5e2c18` | **CAST** | `(unique, 0x100013a5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1116 | `0x5e2c48` | **CALL** | `` | `(ram, 0x5e08d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1117 | `0x5e2c48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1118 | `0x5e2c48` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5e2c48` | **COPY** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4)` | Direct copy/assignment of a value |
| 1120 | `0x5e2c48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5e2c48` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1122 | `0x5e2c48` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5e2c48` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1124 | `0x5e2c4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1125 | `0x5e2c4c` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x5e2c4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009aa, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x5e2c50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001448, 1), (const, 0x7, 1)` | Bitwise AND |
| 1128 | `0x5e2c50` | **CAST** | `(unique, 0x10001448, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1129 | `0x5e2c54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1130 | `0x5e2c58` | **CBRANCH** | `` | `(ram, 0x5e2c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1131 | `0x5e2c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001449, 8)` | Load value from memory address |
| 1132 | `0x5e2c5c` | **PTRADD** | `(unique, 0x100009ba, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x5e2c5c` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x100009ba, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x5e2c5c` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(unique, 0x100009c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x5e2c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5e2c5c` | **CAST** | `(unique, 0x10001449, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1137 | `0x5e2c60` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1000000, 8)` | Bitwise OR |
| 1138 | `0x5e2c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001451, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1139 | `0x5e2c64` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5e2c64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5e2c64` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5e2c64` | **PTRADD** | `(unique, 0x100009d2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1143 | `0x5e2c64` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0x100009d2, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x5e2c64` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(unique, 0x100009da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x5e2c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e53, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x5e2c64` | **CAST** | `(unique, 0x10001451, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1147 | `0x5e2c68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1148 | `0x5e2c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5e2c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5e2c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5e2c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5e2c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5e2c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5e2c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5e2c68` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5e2c68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5e2c68` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5e2c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x5e2c6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1160 | `0x5e2c6c` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x5e2c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x5e2c74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001459, 4), (const, 0xfffff7ff, 4)` | Bitwise AND |
| 1163 | `0x5e2c74` | **CAST** | `(unique, 0x10001459, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1164 | `0x5e2c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000145d, 4)` | Store value to memory address |
| 1165 | `0x5e2c78` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5e2c78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5e2c78` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5e2c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x5e2c78` | **CAST** | `(unique, 0x1000145d, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 1170 | `0x5e2c7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1171 | `0x5e2c7c` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x5e2c7c` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(unique, 0x10000a0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x5e2c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e6b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x5e2c80` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10001461, 8), (const, 0xffffffffffffffcf, 8)` | Bitwise AND |
| 1175 | `0x5e2c80` | **CAST** | `(unique, 0x10001461, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1176 | `0x5e2c84` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Bitwise OR |
| 1177 | `0x5e2c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001469, 8)` | Store value to memory address |
| 1178 | `0x5e2c88` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5e2c88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5e2c88` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5e2c88` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x5e2c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x5e2c88` | **CAST** | `(unique, 0x10001469, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1184 | `0x5e2c90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1185 | `0x5e2c90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1186 | `0x5e2c90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x5e2c90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x5e2c94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1189 | `0x5e2c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x5e2c98` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001471, 4), (const, 0xffffe7ff, 4)` | Bitwise AND |
| 1191 | `0x5e2c98` | **CAST** | `(unique, 0x10001471, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1192 | `0x5e2c9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point subtraction |
| 1193 | `0x5e2ca4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point subtraction |
| 1194 | `0x5e2ca8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1195 | `0x5e2cac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1196 | `0x5e2cac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1197 | `0x5e2cb0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 1198 | `0x5e2cb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1199 | `0x5e2cb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1200 | `0x5e2cb8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1201 | `0x5e2cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001475, 4)` | Store value to memory address |
| 1202 | `0x5e2cbc` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5e2cbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5e2cbc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5e2cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x5e2cbc` | **CAST** | `(unique, 0x10001475, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 1207 | `0x5e2cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1208 | `0x5e2cc0` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5e2cc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5e2cc0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5e2cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x5e2cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1213 | `0x5e2cc4` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5e2cc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5e2cc4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5e2cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x5e2cc8` | **CALL** | `` | `(ram, 0x5e08d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1218 | `0x5e2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5e2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5e2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5e2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5e2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5e2cc8` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5e2cc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5e2cc8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5e2ccc` | **BRANCH** | `` | `(ram, 0x5e2d10, 1)` | Unconditional jump to target address |
| 1227 | `0x5e2cd0` | **CBRANCH** | `` | `(ram, 0x5e2cfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1228 | `0x5e2cd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1229 | `0x5e2cd4` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x5e2cd4` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(unique, 0x10000a5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x5e2cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x5e2cd8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1233 | `0x5e2cdc` | **CBRANCH** | `` | `(ram, 0x5e2cfc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1234 | `0x5e2ce0` | **PTRADD** | `(unique, 0x10001130, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1235 | `0x5e2ce0` | **PTRSUB** | `(unique, 0x10001138, 8)` | `(unique, 0x10001130, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x5e2ce0` | **PTRADD** | `(unique, 0x10001140, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1237 | `0x5e2ce0` | **PTRSUB** | `(unique, 0x10001148, 8)` | `(unique, 0x10001140, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x5e2ce0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1239 | `0x5e2ce0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001138, 8)` | Load value from memory address |
| 1240 | `0x5e2ce0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001148, 8)` | Load value from memory address |
| 1241 | `0x5e2ce4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Bitwise AND |
| 1242 | `0x5e2cec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 1243 | `0x5e2cec` | **CBRANCH** | `` | `(ram, 0x5e2cfc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1244 | `0x5e2cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1245 | `0x5e2cf0` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x5e2cf0` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(unique, 0x10000a6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x5e2cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e93, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x5e2cf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1249 | `0x5e2cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x5e2cfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1251 | `0x5e2cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x5e2cfc` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x5e2cfc` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(unique, 0x10000a82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x5e2cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ea3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x5e2d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x5e2d04` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1257 | `0x5e2d04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5e2d04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5e2d04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5e2d04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5e2d04` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5e2d04` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5e2d04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5e2d04` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5e2d08` | **COPY** | `(unique, 0x10001210, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1266 | `0x5e2d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1267 | `0x5e2d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x5e2d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x5e2d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x5e2d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x5e2d0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x5e2d0c` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5e2d0c` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x5e2d0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5e2d0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000120c, 4), (unique, 0x10001210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x5e2d0c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5e2d0c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x5e2d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x5e2d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x5e2d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x5e2d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x5e2d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x5e2d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x5e2d10` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x5e2d10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x5e2d10` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x5e2d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x5e2d14` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1289 | `0x5e2d14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5e2d14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5e2d14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5e2d14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5e2d14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5e2d14` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5e2d14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5e2d14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5e2d18` | **COPY** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4)` | Direct copy/assignment of a value |
| 1298 | `0x5e2d18` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1299 | `0x5e2d18` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1300 | `0x5e2d40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1301 | `0x5e2d40` | **COPY** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4)` | Direct copy/assignment of a value |
| 1302 | `0x5e2d40` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1303 | `0x5e2d40` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1304 | `0x5e2d40` | **COPY** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4)` | Direct copy/assignment of a value |
| 1305 | `0x5e2d40` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1306 | `0x5e2d40` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1307 | `0x5e2d40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1308 | `0x5e2d44` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001419, 1), (const, 0x7, 1)` | Bitwise AND |
| 1309 | `0x5e2d44` | **CAST** | `(unique, 0x10001419, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1310 | `0x5e2d48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1311 | `0x5e2d4c` | **CBRANCH** | `` | `(ram, 0x5e2d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1312 | `0x5e2d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1313 | `0x5e2d54` | **CBRANCH** | `` | `(ram, 0x5e2d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x5e2d58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001426, 8)` | Load value from memory address |
| 1315 | `0x5e2d58` | **PTRADD** | `(unique, 0x10000aaa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1316 | `0x5e2d58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aaa, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x5e2d58` | **PTRSUB** | `(unique, 0x10000aba, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x5e2d58` | **PTRSUB** | `(unique, 0x10000eb3, 8)` | `(unique, 0x10000aba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x5e2d58` | **CAST** | `(unique, 0x10001426, 8)` | `(unique, 0x10000eb3, 8)` | Type cast without changing bit representation |
| 1320 | `0x5e2d5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1321 | `0x5e2d5c` | **CBRANCH** | `` | `(ram, 0x5e2994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1322 | `0x5e2d5c` | **INT_RIGHT** | `(unique, 0x100002ad, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1323 | `0x5e2d5c` | **INT_AND** | `(unique, 0x100002ae, 1)` | `(unique, 0x100002ad, 1), (const, 0x1, 1)` | Bitwise AND |
| 1324 | `0x5e2d68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x1000141a, 8)` | Direct function call |
| 1325 | `0x5e2d68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5e2d68` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5e2d68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5e2d68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5e2d68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5e2d68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5e2d68` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5e2d68` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5e2d68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5e2d68` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5e2d68` | **CAST** | `(unique, 0x1000141a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1336 | `0x5e2d6c` | **CBRANCH** | `` | `(ram, 0x5e2994, 1), (unique, 0x10000b17, 1)` | Conditional branch based on boolean condition |
| 1337 | `0x5e2d6c` | **BOOL_NEGATE** | `(unique, 0x10000b17, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1338 | `0x5e2d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1339 | `0x5e2d74` | **PTRADD** | `(unique, 0x10000ad2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1340 | `0x5e2d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad2, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x5e2d78` | **PTRADD** | `(unique, 0x10001150, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1342 | `0x5e2d78` | **PTRSUB** | `(unique, 0x10001158, 8)` | `(unique, 0x10001150, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x5e2d78` | **PTRADD** | `(unique, 0x10001160, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1344 | `0x5e2d78` | **PTRSUB** | `(unique, 0x10001168, 8)` | `(unique, 0x10001160, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x5e2d78` | **PTRSUB** | `(unique, 0x10001170, 8)` | `(unique, 0x10001168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x5e2d78` | **PTRSUB** | `(unique, 0x10001178, 8)` | `(unique, 0x10001170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x5e2d78` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1348 | `0x5e2d78` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001158, 8)` | Load value from memory address |
| 1349 | `0x5e2d78` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001178, 8)` | Load value from memory address |
| 1350 | `0x5e2d7c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10001422, 4)` | Bitwise NOT (one's complement) |
| 1351 | `0x5e2d7c` | **CAST** | `(unique, 0x10001422, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1352 | `0x5e2d80` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000, 8)` | Bitwise AND |
| 1353 | `0x5e2d84` | **INT_AND** | `(unique, 0x100002c2, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 1354 | `0x5e2d88` | **CBRANCH** | `` | `(ram, 0x5e2994, 1), (unique, 0x10000b18, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x5e2d88` | **INT_EQUAL** | `(unique, 0x10000287, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1356 | `0x5e2d88` | **INT_EQUAL** | `(unique, 0x10000288, 1)` | `(unique, 0x100002c2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1357 | `0x5e2d88` | **BOOL_AND** | `(unique, 0x10000b18, 1)` | `(unique, 0x10000287, 1), (unique, 0x10000288, 1)` | Boolean AND |
| 1358 | `0x5e2d8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1359 | `0x5e2d8c` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x5e2d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x5e2d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5e2d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x5e2d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5e2d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5e2d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5e2d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5e2d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5e2d90` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5e2d90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000142e, 1), (const, 0x7, 1)` | Bitwise AND |
| 1370 | `0x5e2d90` | **MULTIEQUAL** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x5e2d90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x5e2d90` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x5e2d90` | **CAST** | `(unique, 0x1000142e, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 1374 | `0x5e2d94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1375 | `0x5e2d98` | **CBRANCH** | `` | `(ram, 0x5e2c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1376 | `0x5e2da0` | **PTRADD** | `(unique, 0x10001180, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1377 | `0x5e2da0` | **PTRSUB** | `(unique, 0x10001188, 8)` | `(unique, 0x10001180, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x5e2da0` | **PTRADD** | `(unique, 0x10001190, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1379 | `0x5e2da0` | **PTRSUB** | `(unique, 0x10001198, 8)` | `(unique, 0x10001190, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x5e2da0` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1381 | `0x5e2da0` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10001188, 8)` | Load value from memory address |
| 1382 | `0x5e2da0` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001198, 8)` | Load value from memory address |
| 1383 | `0x5e2da4` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 1384 | `0x5e2da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a8, 8), (unique, 0x1000142f, 4)` | Store value to memory address |
| 1385 | `0x5e2da8` | **INDIRECT** | `(ram, 0x98631c, 4)` | `(ram, 0x98631c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5e2da8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5e2da8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5e2da8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1389 | `0x5e2da8` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x100011c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1390 | `0x5e2da8` | **PTRADD** | `(unique, 0x100011a0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1391 | `0x5e2da8` | **PTRSUB** | `(unique, 0x100011a8, 8)` | `(unique, 0x100011a0, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x5e2da8` | **PTRADD** | `(unique, 0x100011b0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1393 | `0x5e2da8` | **PTRSUB** | `(unique, 0x100011b8, 8)` | `(unique, 0x100011b0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x5e2da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b8, 8), (unique, 0x10001433, 4)` | Store value to memory address |
| 1395 | `0x5e2da8` | **INT_RIGHT** | `(unique, 0x100011c0, 8)` | `(register, 0x4048, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1396 | `0x5e2da8` | **CAST** | `(unique, 0x1000142f, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1397 | `0x5e2da8` | **CAST** | `(unique, 0x10001433, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 1398 | `0x5e2dac` | **BRANCH** | `` | `(ram, 0x5e2c68, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_MULT | Integer multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| FLOAT_SQRT | Floating-point square root |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (unique, 0x1000028d, 1) | ? | — | 90 | 6114 | 6024 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 657 | 677 | 20 |
| bVar6 | (register, 0x108, 1) | ? | — | 580 | 1199 | 619 |
| bVar6 | (register, 0x4000, 1) | ? | — | 149 | 154 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 383 | 406 | 23 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1152 | 8124 | 6972 |
| bVar6 | (register, 0x4000, 1) | ? | — | 893 | 898 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 299 | 6561 | 6262 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6561 | 6562 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 354 | 6592 | 6238 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6563 | 6564 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6564 | 6565 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6565 | 6584 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6566 | 6592 | 26 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6585 | 6592 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6567 | 6586 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6567 | 6568 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6568 | 6570 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6570 | 6586 | 16 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6571 | 6585 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6571 | 6572 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6572 | 6583 | 11 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6574 | 6582 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6574 | 6584 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6576 | 6587 | 11 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6575 | 6584 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6575 | 6590 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6569 | 6587 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6587 | 6590 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6577 | 6590 | 13 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6577 | 6577 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6573 | 6583 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 6583 | 6584 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 569 | 589 | 20 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 58 | 8395 | 8337 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 364 | 8449 | 8085 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 387 | 8455 | 8068 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 717 | 8469 | 7752 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 998 | 8488 | 7490 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2362 | 8026 | 5664 |
| pCVar1 | (unique, 0x100011cc, 8) | ? | — | 2362 | 8376 | 6014 |
| pCVar1 | (unique, 0x100011d4, 8) | ? | — | 2362 | 8377 | 6015 |
| CVar10 | (register, 0x4040, 8) | ? | — | 3289 | 8447 | 5158 |
| CVar10 | (register, 0x4040, 8) | ? | — | 61 | 8439 | 8378 |
| CVar10 | (register, 0x4040, 8) | ? | — | 161 | 3289 | 3128 |
| CVar10 | (register, 0x4040, 8) | ? | — | 1358 | 8432 | 7074 |
| CVar10 | (register, 0x4048, 8) | ? | — | 1001 | 8486 | 7485 |
| CVar10 | (register, 0x40c0, 8) | ? | — | 367 | 8453 | 8086 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1223 | 8348 | 7125 |
| uVar14 | (register, 0x4048, 8) | ? | — | 1146 | 8364 | 7218 |
| uVar13 | (register, 0x4048, 8) | ? | — | 1172 | 8357 | 7185 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1307 | 8009 | 6702 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 474 | 698 | 224 |
| uVar7 | (register, 0x4000, 4) | ? | — | 349 | 474 | 125 |
| uVar11 | (register, 0x4040, 8) | ? | — | 615 | 8328 | 7713 |
| CVar9 | (unique, 0x4a100, 1) | ? | — | 243 | 8444 | 8201 |
| CVar9 | (unique, 0x4a100, 1) | ? | — | 856 | 8471 | 7615 |
| CVar9 | (unique, 0x4a100, 1) | ? | — | 1183 | 7502 | 6319 |
| CVar9 | (register, 0x4040, 1) | ? | — | 7502 | 8475 | 973 |
| CStack_f8 | (unique, 0x48f00, 4) | ? | — | 1230 | 6391 | 5161 |
| CStack_f8 | (unique, 0x48f00, 4) | ? | — | 622 | 6392 | 5770 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6367 | 6367 | 0 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6367 | 6368 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6368 | 6400 | 32 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6369 | 6370 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6370 | 6371 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6371 | 6390 | 19 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6372 | 6400 | 28 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6393 | 6400 | 7 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6373 | 6394 | 21 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6373 | 6374 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6374 | 6392 | 18 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6376 | 6392 | 16 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6376 | 6394 | 18 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6377 | 6393 | 16 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6377 | 6378 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6378 | 6389 | 11 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6380 | 6388 | 8 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6380 | 6390 | 10 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6382 | 6395 | 13 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 1068 | 6390 | 5322 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6381 | 6398 | 17 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6375 | 6391 | 16 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6375 | 6395 | 20 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6395 | 6398 | 3 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6383 | 6398 | 15 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6383 | 6383 | 0 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6379 | 6389 | 10 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | ? | — | 6389 | 6390 | 1 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 1442 | 1821 | 379 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 1462 | 1825 | 363 |
| fVar34 | (unique, 0x48f00, 4) | ? | — | 294 | 1085 | 791 |
| fVar34 | (unique, 0x100011f0, 4) | ? | — | 5993 | 8383 | 2390 |
| fVar34 | (register, 0x5020, 4) | ? | — | 1665 | 5993 | 4328 |
| fVar34 | (register, 0x5140, 4) | ? | — | 1520 | 5993 | 4473 |
| fVar34 | (register, 0x5140, 4) | ? | — | 1686 | 5993 | 4307 |
| auVar31 | (register, 0x5020, 16) | ? | — | 512 | 3921 | 3409 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1665 | 8383 | 6718 |
| fVar33 | (unique, 0x100011dc, 4) | ? | — | 5909 | 8378 | 2469 |
| fVar33 | (unique, 0x100011e0, 4) | ? | — | 5909 | 8379 | 2470 |
| fVar33 | (unique, 0x100011f4, 4) | ? | — | 5997 | 8384 | 2387 |
| fVar33 | (register, 0x5040, 4) | ? | — | 1648 | 5997 | 4349 |
| fVar33 | (register, 0x5100, 4) | ? | — | 1522 | 5997 | 4475 |
| fVar33 | (register, 0x5100, 4) | ? | — | 1688 | 5997 | 4309 |
| fVar33 | (register, 0x5100, 4) | ? | — | 5909 | 8391 | 2482 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1507 | 8384 | 6877 |
| pCVar20 | (unique, 0x24100, 8) | ? | — | 1442 | 8410 | 6968 |
| pCVar20 | (register, 0x40b8, 8) | ? | — | 7893 | 8321 | 428 |
| lVar19 | (unique, 0x23700, 8) | ? | — | 1535 | 3448 | 1913 |
| lVar19 | (register, 0x40b0, 8) | ? | — | 1535 | 8273 | 6738 |
| lVar19 | (register, 0x40b0, 8) | ? | — | 3448 | 3449 | 1 |
| lVar19 | (register, 0x40b0, 8) | ? | — | 3447 | 3449 | 2 |
| lVar19 | (register, 0x40b0, 8) | ? | — | 1310 | 3448 | 2138 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 692 | 5913 | 5221 |
| uVar22 | (register, 0x40c0, 4) | ? | — | 537 | 5913 | 5376 |
| uVar22 | (register, 0x40c0, 4) | ? | — | 5913 | 5915 | 2 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1528 | 3460 | 1932 |
| lVar21 | (register, 0x40b8, 8) | ? | — | 1513 | 3461 | 1948 |
| lVar21 | (register, 0x40b8, 8) | ? | — | 1633 | 3461 | 1828 |
| lVar21 | (register, 0x40b8, 8) | ? | — | 1349 | 3461 | 2112 |
| lVar21 | (register, 0x40b8, 8) | ? | — | 1311 | 3460 | 2149 |
| pCVar16 | (unique, 0x10000b02, 8) | ? | — | 143 | 8117 | 7974 |
| pCVar16 | (register, 0x40a0, 8) | ? | — | 142 | 8117 | 7975 |
| pCVar16 | (register, 0x40a0, 8) | ? | — | 156 | 8117 | 7961 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1360 | 1389 | 29 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1524 | 8022 | 6498 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 1008 | 8092 | 7084 |
| this | (register, 0x4000, 8) | ? | — | 149 | 8472 | 8323 |
| ppCVar18 | (unique, 0x23700, 8) | ? | — | 3445 | 8132 | 4687 |
| ppCVar18 | (unique, 0x23700, 8) | ? | — | 3445 | 8399 | 4954 |
| ppCVar18 | (register, 0x40a8, 8) | ? | — | 3445 | 8421 | 4976 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 3442 | 8401 | 4959 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 3442 | 8001 | 4559 |
| puVar17 | (register, 0x40a0, 8) | ? | — | 3442 | 8012 | 4570 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1493 | 1650 | 157 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1675 | 1687 | 12 |
| fVar28 | (register, 0x5040, 4) | ? | — | 1580 | 1595 | 15 |
| fVar27 | (unique, 0x100011c8, 4) | ? | — | 515 | 8378 | 7863 |
| fVar27 | (unique, 0x100011ec, 4) | ? | — | 5989 | 8382 | 2393 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1660 | 5989 | 4329 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1392 | 1406 | 14 |
| fVar27 | (register, 0x5000, 4) | ? | — | 720 | 5945 | 5225 |
| fVar27 | (register, 0x5020, 4) | ? | — | 1068 | 1073 | 5 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1518 | 5989 | 4471 |
| fVar27 | (register, 0x5120, 4) | ? | — | 1684 | 5989 | 4305 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1660 | 8382 | 6722 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1574 | 1590 | 16 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 1406 | 6062 | 4656 |
| local_a0 | (unique, 0x48f00, 4) | ? | — | 308 | 6465 | 6157 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6465 | 6466 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6466 | 6496 | 30 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6467 | 6468 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6468 | 6469 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6469 | 6488 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 422 | 6496 | 6074 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6489 | 6496 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6471 | 6490 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6471 | 6472 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6472 | 6474 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6474 | 6490 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6475 | 6489 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6475 | 6476 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6476 | 6487 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6478 | 6486 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6478 | 6488 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6480 | 6491 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6479 | 6488 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6479 | 6494 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6473 | 6491 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6491 | 6494 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6481 | 6494 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6481 | 6481 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6477 | 6487 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6487 | 6488 | 1 |
| pRVar24 | (unique, 0x23700, 8) | ? | — | 3484 | 8021 | 4537 |
| pRVar24 | (unique, 0x23700, 8) | ? | — | 3484 | 8405 | 4921 |
| pRVar24 | (register, 0x40d0, 8) | ? | — | 3491 | 8414 | 4923 |
| pRVar24 | (register, 0x40d0, 8) | ? | — | 3485 | 3491 | 6 |
| pRVar24 | (register, 0x40d0, 8) | ? | — | 3484 | 3491 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 303 | 6513 | 6210 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6513 | 6514 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6514 | 6544 | 30 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6515 | 6516 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6516 | 6517 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6517 | 6536 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6518 | 6544 | 26 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6537 | 6544 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6519 | 6538 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6519 | 6520 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6520 | 6522 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6522 | 6538 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6523 | 6537 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6523 | 6524 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6524 | 6535 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6526 | 6534 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6526 | 6536 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6528 | 6539 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6527 | 6536 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6527 | 6542 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6521 | 6539 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6539 | 6542 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6529 | 6542 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6529 | 6529 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6525 | 6535 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6535 | 6536 | 1 |
| pCVar23 | (register, 0x40c0, 8) | ? | — | 1309 | 8030 | 6721 |
| ppCVar26 | (unique, 0x23700, 8) | ? | — | 3493 | 8430 | 4937 |
| ppCVar26 | (unique, 0x23700, 8) | ? | — | 3493 | 8407 | 4914 |
| ppCVar26 | (register, 0x40d8, 8) | ? | — | 3495 | 8429 | 4934 |
| ppCVar26 | (register, 0x40d8, 8) | ? | — | 3494 | 3495 | 1 |
| ppCVar26 | (register, 0x40d8, 8) | ? | — | 3493 | 3495 | 2 |
| local_a8 | (register, 0x4040, 8) | ? | — | 6417 | 8314 | 1897 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6417 | 6418 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6418 | 6448 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6419 | 6420 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6420 | 6421 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6421 | 6440 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6422 | 8318 | 1896 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6441 | 6448 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6423 | 6442 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6423 | 6424 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6424 | 6426 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6426 | 6442 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6427 | 6441 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6427 | 6428 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6428 | 6439 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6430 | 6438 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6430 | 6440 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6432 | 6443 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6431 | 6440 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6431 | 6446 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6425 | 6443 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6443 | 6446 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6433 | 6446 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6433 | 6433 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6429 | 6439 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6439 | 6440 | 1 |
| pCVar25 | (unique, 0x23700, 8) | ? | — | 3498 | 8402 | 4904 |
| pCVar25 | (unique, 0x23700, 8) | ? | — | 3498 | 8004 | 4506 |
| pCVar25 | (register, 0x40d8, 8) | ? | — | 3498 | 8013 | 4515 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x5e281c | MULTIEQUAL@0x5e2854, MULTIEQUAL@0x5e291c |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x5e2854 | INDIRECT@0x5e286c |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x5e291c | INDIRECT@0x5e2920 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x5e2994 | INDIRECT@0x5e29b4 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x5e2c68 | INDIRECT@0x5e2cc8 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x5e2d0c | MULTIEQUAL@0x5e2d10 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x5e2d10 | INDIRECT@0x5e2d14 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x5e2d90 | MULTIEQUAL@0x5e2c68, MULTIEQUAL@0x5e2c68 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5e2a7c | PTRSUB@0x5e2a80, PTRSUB@0x5e2a80, PTRSUB@0x5e2a84 |
| CVar10 | (register, 0x4040, 8) | 0x5e2c10 | CAST@0x5e2c10 |
| CVar9 | (register, 0x4040, 1) | 0x5e2d90 | CAST@0x5e2d90 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | 0x5e281c | MULTIEQUAL@0x5e2854, MULTIEQUAL@0x5e291c |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | 0x5e2854 | INDIRECT@0x5e286c |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | 0x5e28b4 | INDIRECT@0x5e28bc |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | 0x5e291c | INDIRECT@0x5e2920 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | 0x5e2994 | INDIRECT@0x5e29b4 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | 0x5e2c68 | FLOAT_SUB@0x5e2cb0, INDIRECT@0x5e2cc8 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | 0x5e2cfc | INDIRECT@0x5e2d04 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | 0x5e2d0c | MULTIEQUAL@0x5e2d10 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | 0x5e2d10 | INDIRECT@0x5e2d14 |
| CStack_f8 | (stack, 0xffffffffffffff40, 4) | 0x5e2d90 | MULTIEQUAL@0x5e2c68, MULTIEQUAL@0x5e2c68 |
| fVar34 | (register, 0x5140, 4) | 0x5e2a5c | STORE@0x5e2a5c, FLOAT_SUB@0x5e2a8c |
| fVar33 | (register, 0x5100, 4) | 0x5e2a5c | STORE@0x5e2a60, FLOAT_SUB@0x5e2a90 |
| fVar33 | (register, 0x5100, 4) | 0x5e284c | COPY@0x5e2d08, COPY@0x5e28d0, COPY@0x5e28fc, COPY@0x5e2908, COPY@0x5e28e8, COPY@0x5e28ec |
| lVar19 | (register, 0x40b0, 8) | 0x5e2ab4 | INT_ADD@0x5e2abc, INT_ADD@0x5e2a6c |
| lVar19 | (register, 0x40b0, 8) | 0x5e2aa8 | MULTIEQUAL@0x5e2ab4 |
| lVar19 | (register, 0x40b0, 8) | 0x5e2b54 | MULTIEQUAL@0x5e2ab4 |
| uVar22 | (register, 0x40c0, 4) | 0x5e2854 | INT_AND@0x5e2854, INT_ADD@0x5e290c |
| lVar21 | (register, 0x40b8, 8) | 0x5e2ab4 | INT_MULT@0x5e2a58, INT_MULT@0x5e2b40, INT_MULT@0x5e2b18, INT_ADD@0x5e2a68 |
| lVar21 | (register, 0x40b8, 8) | 0x5e2aa8 | MULTIEQUAL@0x5e2ab4, INT_SLESSEQUAL@0x5e2ab0 |
| lVar21 | (register, 0x40b8, 8) | 0x5e2b54 | INT_SLESS@0x5e2b58, MULTIEQUAL@0x5e2ab4 |
| pCVar16 | (unique, 0x10000b02, 8) | 0x5e29dc | INT_NOTEQUAL@0x5e29dc, PTRSUB@0x5e29e0, PTRSUB@0x5e29f0 |
| ppCVar18 | (register, 0x40a8, 8) | 0x5e2a1c | CAST@0x5e2a58, CAST@0x5e2b40, CAST@0x5e2b18 |
| puVar17 | (register, 0x40a0, 8) | 0x5e2a1c | PTRADD@0x5e2a34 |
| fVar27 | (register, 0x5120, 4) | 0x5e2a5c | STORE@0x5e2a5c, FLOAT_SUB@0x5e2a88 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5e281c | MULTIEQUAL@0x5e2854, MULTIEQUAL@0x5e291c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5e2854 | INDIRECT@0x5e286c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5e291c | INDIRECT@0x5e2920 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5e2994 | INDIRECT@0x5e29b4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5e2c68 | INDIRECT@0x5e2cc8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5e2d0c | MULTIEQUAL@0x5e2d10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5e2d10 | INDIRECT@0x5e2d14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5e2d90 | MULTIEQUAL@0x5e2c68, MULTIEQUAL@0x5e2c68 |
| pRVar24 | (register, 0x40d0, 8) | 0x5e2ab4 | PTRADD@0x5e2ae4, PTRADD@0x5e2afc, PTRADD@0x5e2b00, CAST@0x5e2b04, PTRADD@0x5e2b08, PTRA... |
| pRVar24 | (register, 0x40d0, 8) | 0x5e2aa8 | MULTIEQUAL@0x5e2ab4 |
| pRVar24 | (register, 0x40d0, 8) | 0x5e2b54 | MULTIEQUAL@0x5e2ab4 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x5e281c | MULTIEQUAL@0x5e2854, MULTIEQUAL@0x5e291c |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x5e2854 | INDIRECT@0x5e286c |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x5e291c | INDIRECT@0x5e2920 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x5e2994 | INDIRECT@0x5e29b4 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x5e2c68 | INDIRECT@0x5e2cc8 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x5e2d0c | MULTIEQUAL@0x5e2d10 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x5e2d10 | INDIRECT@0x5e2d14 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x5e2d90 | MULTIEQUAL@0x5e2c68, MULTIEQUAL@0x5e2c68 |
| ppCVar26 | (register, 0x40d8, 8) | 0x5e2ab4 | CAST@0x5e2a94, CAST@0x5e2a94, CAST@0x5e2a98, CAST@0x5e2a9c |
| ppCVar26 | (register, 0x40d8, 8) | 0x5e2aa8 | MULTIEQUAL@0x5e2ab4 |
| ppCVar26 | (register, 0x40d8, 8) | 0x5e2b54 | MULTIEQUAL@0x5e2ab4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5e281c | MULTIEQUAL@0x5e2854, MULTIEQUAL@0x5e291c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5e2854 | INDIRECT@0x5e286c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5e291c | INDIRECT@0x5e2920 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5e2994 | INDIRECT@0x5e29b4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5e2c68 | INDIRECT@0x5e2cc8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5e2d0c | MULTIEQUAL@0x5e2d10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5e2d10 | INDIRECT@0x5e2d14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x5e2d90 | MULTIEQUAL@0x5e2c68, MULTIEQUAL@0x5e2c68 |
| pCVar25 | (register, 0x40d8, 8) | 0x5e2a1c | PTRSUB@0x5e2a38 |

### SSA Def-Use Graph

Nodes: 240 | Edges: 829

## Decompiler AST

Nodes: 2884 | Edges: 2883

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e2668 | — |
| block_1 | BlockNode | B1 | 0x5e26b4 | — |
| block_2 | BlockNode | B2 | 0x5e26b8 | — |
| block_3 | BlockNode | B3 | 0x5e26f8 | — |
| block_4 | BlockNode | B4 | 0x5e29fc | — |
| block_5 | BlockNode | B5 | 0x5e2700 | — |
| block_6 | BlockNode | B6 | 0x5e2a1c | — |
| block_7 | BlockNode | B7 | 0x5e2b54 | — |
| block_8 | BlockNode | B8 | 0x5e2ab4 | — |
| block_9 | BlockNode | B9 | 0x5e2b20 | — |
| block_10 | BlockNode | B10 | 0x5e2a4c | — |
| block_11 | BlockNode | B11 | 0x5e2b28 | — |
| block_12 | BlockNode | B12 | 0x5e2b18 | — |
| block_13 | BlockNode | B13 | 0x5e2a5c | — |
| block_14 | BlockNode | B14 | 0x5e2a7c | — |
| block_15 | BlockNode | B15 | 0x5e2a7c | — |
| block_16 | BlockNode | B16 | 0x5e2aa8 | — |
| block_17 | BlockNode | B17 | 0x5e2b60 | — |
| block_18 | BlockNode | B18 | 0x5e26c8 | — |
| block_19 | BlockNode | B19 | 0x5e26d0 | — |
| block_20 | BlockNode | B20 | 0x5e29cc | — |
| block_21 | BlockNode | B21 | 0x5e26f0 | — |
| block_22 | BlockNode | B22 | 0x5e29d4 | — |
| block_23 | BlockNode | B23 | 0x5e29dc | — |
| block_24 | BlockNode | B24 | 0x5e29e0 | — |
| block_25 | BlockNode | B25 | 0x5e2bdc | — |
| block_26 | BlockNode | B26 | 0x5e2bec | — |
| block_27 | BlockNode | B27 | 0x5e2c04 | — |
| block_28 | BlockNode | B28 | 0x5e29f0 | — |
| block_29 | BlockNode | B29 | 0x5e2c0c | — |
| block_30 | BlockNode | B30 | 0x5e2c10 | — |
| block_31 | BlockNode | B31 | 0x5e271c | — |
| block_32 | BlockNode | B32 | 0x5e2778 | — |
| block_33 | BlockNode | B33 | 0x5e27d0 | — |
| block_34 | BlockNode | B34 | 0x5e27fc | — |
| block_35 | BlockNode | B35 | 0x5e2804 | — |
| block_36 | BlockNode | B36 | 0x5e281c | — |
| block_37 | BlockNode | B37 | 0x5e2828 | — |
| block_38 | BlockNode | B38 | 0x5e2848 | — |
| block_39 | BlockNode | B39 | 0x5e284c | — |
| block_40 | BlockNode | B40 | 0x5e2854 | — |
| block_41 | BlockNode | B41 | 0x5e2860 | — |
| block_42 | BlockNode | B42 | 0x5e2864 | — |
| block_43 | BlockNode | B43 | 0x5e2cd0 | — |
| block_44 | BlockNode | B44 | 0x5e2cd4 | — |
| block_45 | BlockNode | B45 | 0x5e2ce0 | — |
| block_46 | BlockNode | B46 | 0x5e2cf0 | — |
| block_47 | BlockNode | B47 | 0x5e2cfc | — |
| block_48 | BlockNode | B48 | 0x5e2888 | — |
| block_49 | BlockNode | B49 | 0x5e288c | — |
| block_50 | BlockNode | B50 | 0x5e2898 | — |
| block_51 | BlockNode | B51 | 0x5e28a8 | — |
| block_52 | BlockNode | B52 | 0x5e28b4 | — |
| block_53 | BlockNode | B53 | 0x5e28d4 | — |
| block_54 | BlockNode | B54 | 0x5e28f8 | — |
| block_55 | BlockNode | B55 | 0x5e28dc | — |
| block_56 | BlockNode | B56 | 0x5e2904 | — |
| block_57 | BlockNode | B57 | 0x5e28e4 | — |
| block_58 | BlockNode | B58 | 0x5e28ec | — |
| block_59 | BlockNode | B59 | 0x5e290c | — |
| block_60 | BlockNode | B60 | 0x5e291c | — |
| block_61 | BlockNode | B61 | 0x5e2948 | — |
| block_62 | BlockNode | B62 | 0x5e2954 | — |
| block_63 | BlockNode | B63 | 0x5e2960 | — |
| block_64 | BlockNode | B64 | 0x5e296c | — |
| block_65 | BlockNode | B65 | 0x5e2978 | — |
| block_66 | BlockNode | B66 | 0x5e297c | — |
| block_67 | BlockNode | B67 | 0x5e2988 | — |
| block_68 | BlockNode | B68 | 0x5e2d44 | — |
| block_69 | BlockNode | B69 | 0x5e2d64 | — |
| block_70 | BlockNode | B70 | 0x5e2d70 | — |
| block_71 | BlockNode | B71 | 0x5e2d8c | — |
| block_72 | BlockNode | B72 | 0x5e2d50 | — |
| block_73 | BlockNode | B73 | 0x5e2d58 | — |
| block_74 | BlockNode | B74 | 0x5e2d90 | — |
| block_75 | BlockNode | B75 | 0x5e2d9c | — |
| block_76 | BlockNode | B76 | 0x5e2994 | — |
| block_77 | BlockNode | B77 | 0x5e29a4 | — |
| block_78 | BlockNode | B78 | 0x5e29b0 | — |
| block_79 | BlockNode | B79 | 0x5e29bc | — |
| block_80 | BlockNode | B80 | 0x5e2d0c | — |
| block_81 | BlockNode | B81 | 0x5e2c4c | — |
| block_82 | BlockNode | B82 | 0x5e2c5c | — |
| block_83 | BlockNode | B83 | 0x5e2c68 | — |
| block_84 | BlockNode | B84 | 0x5e2d10 | — |
| stmt_0 | StmtNode | load | 0x5e2698 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e2698 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5e269c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e269c | 3 |
| expr_7 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e269c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fa, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5e26a4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e26a4 | 6 |
| expr_13 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x41, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e26a4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x41, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e26a4 | 8 |
| expr_17 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e26a4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e26a8 | 10 |
| expr_21 | ExprNode | (unique, 0x24900, 4) (unique, 0x10001218, 4), (const, 0xffff6fff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e26a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10001218, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | store | 0x5e26ac | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000121c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e26ac | 13 |
| expr_27 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e26ac | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e26ac | 15 |
| expr_31 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e26ac | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e26ac | 17 |
| expr_35 | ExprNode | (unique, 0x100011c8, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e26ac | 18 |
| expr_37 | ExprNode | (unique, 0x1000121c, 4) (unique, 0x24900, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e26b0 | 19 |
| expr_39 | ExprNode | (unique, 0x30900, 4) (unique, 0x10001220, 4), (const, 0x11, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e26b0 | 20 |
| expr_41 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e26b0 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5e26b0 | 22 |
| expr_45 | ExprNode | None (ram, 0x5e2c10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e26b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10001220, 4) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e26b4 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5e26b4 | 25 |
| expr_51 | ExprNode | None (ram, 0x5e2c10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e26b4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10001224, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e26b4 | 27 |
| expr_55 | ExprNode | (unique, 0x10001224, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5e26b8 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e26b8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e26b8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031a, 8), (const, 0x5a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e26bc | 31 |
| expr_63 | ExprNode | (unique, 0x1000028d, 1) (unique, 0x1000122c, 1), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e26bc | 32 |
| expr_65 | ExprNode | (unique, 0x1000122c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e26c0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x1000028d, 1), (const, 0xc, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x5e26c4 | 34 |
| expr_69 | ExprNode | None (ram, 0x5e26f8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e26c8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x1000028d, 1), (const, 0x2, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x5e26cc | 36 |
| expr_73 | ExprNode | None (ram, 0x5e271c, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e26d0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x10001379, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e26d0 | 38 |
| expr_77 | ExprNode | (unique, 0x10001379, 8) (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5e26d4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001381, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e26d4 | 40 |
| expr_81 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x6e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e26d4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e26d4 | 42 |
| expr_85 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x6e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e26d4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e26d4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032a, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e26d4 | 45 |
| expr_91 | ExprNode | (unique, 0x10001381, 8) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e26e8 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x5e26ec | 47 |
| expr_95 | ExprNode | None (ram, 0x5e29cc, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e26f0 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x5e26f4 | 49 |
| expr_99 | ExprNode | None (ram, 0x5e29d4, 1) | — | — |
| stmt_100 | StmtNode | load | 0x5e26f8 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000122d, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e26f8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_104 | StmtNode | assignment | 0x5e26f8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033a, 8), (const, 0xd8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e26f8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000034a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e26f8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000122d, 8) (unique, 0x1000034a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e26fc | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5e26fc | 56 |
| expr_113 | ExprNode | None (ram, 0x5e29fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e2700 | 57 |
| expr_115 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x198... | — | — |
| stmt_116 | StmtNode | assignment | 0x5e2700 | 58 |
| expr_117 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e2700 | 59 |
| expr_119 | ExprNode | (unique, 0x10001245, 8) (unique, 0x1000035a, 8), (const, 0x58, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e2700 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001245, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e2704 | 61 |
| expr_123 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x198... | — | — |
| stmt_124 | StmtNode | assignment | 0x5e2704 | 62 |
| expr_125 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0xf0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e2704 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000372, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e2708 | 64 |
| expr_129 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198... | — | — |
| stmt_130 | StmtNode | assignment | 0x5e2708 | 65 |
| expr_131 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000382, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e2708 | 66 |
| expr_133 | ExprNode | (unique, 0x1000124d, 8) (unique, 0x1000038a, 8), (const, 0x40, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e2708 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000124d, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5e2710 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x5e2710 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001044, 8), (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e2710 | 70 |
| expr_141 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x734, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e2710 | 71 |
| expr_143 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x735, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e2710 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x734, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e2710 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x735, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e2710 | 74 |
| expr_149 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x734, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e2710 | 75 |
| expr_151 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x735, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e2710 | 76 |
| expr_153 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198... | — | — |
| stmt_154 | StmtNode | assignment | 0x5e2710 | 77 |
| expr_155 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e2710 | 78 |
| expr_157 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100003ba, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e2710 | 79 |
| expr_159 | ExprNode | (unique, 0x10001034, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198... | — | — |
| stmt_160 | StmtNode | assignment | 0x5e2710 | 80 |
| expr_161 | ExprNode | (unique, 0x1000103c, 8) (unique, 0x10001034, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e2710 | 81 |
| expr_163 | ExprNode | (unique, 0x10001044, 8) (unique, 0x1000103c, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e2710 | 82 |
| expr_165 | ExprNode | (unique, 0x1000104c, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198... | — | — |
| stmt_166 | StmtNode | assignment | 0x5e2710 | 83 |
| expr_167 | ExprNode | (unique, 0x10001054, 8) (unique, 0x1000104c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e2710 | 84 |
| expr_169 | ExprNode | (unique, 0x1000105c, 8) (unique, 0x10001054, 8), (const, 0x32, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e2710 | 85 |
| expr_171 | ExprNode | (unique, 0x10001064, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198... | — | — |
| stmt_172 | StmtNode | assignment | 0x5e2710 | 86 |
| expr_173 | ExprNode | (unique, 0x1000106c, 8) (unique, 0x10001064, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e2710 | 87 |
| expr_175 | ExprNode | (unique, 0x10001074, 8) (unique, 0x1000106c, 8), (const, 0x34, 8) | — | — |
| stmt_176 | StmtNode | store | 0x5e2710 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000105c, 8), (const, 0x0, 2) | — | — |
| stmt_178 | StmtNode | store | 0x5e2710 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001255, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e2710 | 90 |
| expr_181 | ExprNode | (unique, 0x10001255, 8) (unique, 0x10001074, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5e2714 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5e2714 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e2714 | 93 |
| expr_187 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x737, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e2714 | 94 |
| expr_189 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x738, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e2714 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x737, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e2714 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x738, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e2714 | 97 |
| expr_195 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x737, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e2714 | 98 |
| expr_197 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x738, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e2714 | 99 |
| expr_199 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198... | — | — |
| stmt_200 | StmtNode | assignment | 0x5e2714 | 100 |
| expr_201 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e2714 | 101 |
| expr_203 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198... | — | — |
| stmt_204 | StmtNode | assignment | 0x5e2714 | 102 |
| expr_205 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e2714 | 103 |
| expr_207 | ExprNode | (unique, 0xc400, 8) (unique, 0x100003d2, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e2714 | 104 |
| expr_209 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100003ea, 8), (const, 0x28, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5e2718 | 105 |
| expr_211 | ExprNode | None (ram, 0x5e2a1c, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5e271c | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e271c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e2720 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff6c, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e2724 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff68, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e272c | 110 |
| expr_221 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e272c | 111 |
| expr_223 | ExprNode | (unique, 0x1000107c, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e272c | 112 |
| expr_225 | ExprNode | (unique, 0x10001084, 8) (unique, 0x1000107c, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e272c | 113 |
| expr_227 | ExprNode | (unique, 0x1000108c, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e272c | 114 |
| expr_229 | ExprNode | (unique, 0x10001094, 8) (unique, 0x1000108c, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e272c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_232 | StmtNode | load | 0x5e272c | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10001084, 8) | — | — |
| stmt_234 | StmtNode | load | 0x5e272c | 117 |
| expr_235 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10001094, 8) | — | — |
| stmt_236 | StmtNode | load | 0x5e2730 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e2730 | 119 |
| expr_239 | ExprNode | (unique, 0x10000412, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e2730 | 120 |
| expr_241 | ExprNode | (unique, 0x10000b6b, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e2730 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b6b, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5e2744 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e2744 | 123 |
| expr_247 | ExprNode | (unique, 0x10000422, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e2744 | 124 |
| expr_249 | ExprNode | (unique, 0x10000b7b, 8) (unique, 0x10000422, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e2744 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b7b, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e274c | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_254 | StmtNode | call | 0x5e2750 | 127 |
| expr_255 | ExprNode | None (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e2750 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x14d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e2750 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x14d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e2750 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x14d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e2750 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (const, 0x14d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e2750 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x48f00, 4), (const, 0x14d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e2750 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x14d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e2750 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x14d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e2750 | 135 |
| expr_271 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x14d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e2750 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e2750 | 137 |
| expr_275 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x14d, 4) | — | — |
| stmt_276 | StmtNode | load | 0x5e2754 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000ed3, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e2754 | 139 |
| expr_279 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e2754 | 140 |
| expr_281 | ExprNode | (unique, 0x10000b8b, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e2754 | 141 |
| expr_283 | ExprNode | (unique, 0x10000ed3, 8) (unique, 0x10000b8b, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e2758 | 142 |
| expr_285 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e275c | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_288 | StmtNode | load | 0x5e2764 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e2764 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | call | 0x5e2768 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_294 | StmtNode | assignment | 0x5e2768 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x15d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e2768 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x15d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e2768 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x15d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e2768 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x15d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e2768 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x15d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e2768 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x15d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e2768 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x15d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e2768 | 154 |
| expr_309 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x15d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e2768 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e2768 | 156 |
| expr_313 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x15d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e2774 | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x5e2774 | 158 |
| expr_317 | ExprNode | None (ram, 0x5e281c, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | call | 0x5e277c | 159 |
| expr_319 | ExprNode | None (ram, 0x5e1300, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e277c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x166, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e277c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x166, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e277c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x166, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5e277c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x166, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5e277c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x166, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e277c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x166, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e277c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x166, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e277c | 167 |
| expr_335 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x166, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e277c | 168 |
| expr_337 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x166, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5e277c | 169 |
| expr_339 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x166, 4) | — | — |
| stmt_340 | StmtNode | load | 0x5e2780 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e2780 | 171 |
| expr_343 | ExprNode | (unique, 0x10000452, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e2780 | 172 |
| expr_345 | ExprNode | (unique, 0x10000b93, 8) (unique, 0x10000452, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e2780 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b93, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | call | 0x5e2784 | 174 |
| expr_349 | ExprNode | None (ram, 0x328b70, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e2784 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x16a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5e2784 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x16a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e2784 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x16a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e2784 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x16a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5e2784 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x16a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e2784 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x16a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5e2784 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x16a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e2784 | 182 |
| expr_365 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x16a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e2784 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e2784 | 184 |
| expr_369 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x16a, 4) | — | — |
| stmt_370 | StmtNode | load | 0x5e2788 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e2788 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_374 | StmtNode | load | 0x5e278c | 187 |
| expr_375 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e278c | 188 |
| expr_377 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5e278c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000046a, 8), (const, 0x28, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e2798 | 190 |
| expr_381 | ExprNode | (unique, 0x24900, 4) (unique, 0x100013ad, 4), (const, 0xfffe6fff, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e2798 | 191 |
| expr_383 | ExprNode | (unique, 0x100013ad, 4) (unique, 0x48f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e279c | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (unique, 0x100013b1, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e279c | 193 |
| expr_387 | ExprNode | (unique, 0x100013b1, 8) (register, 0x40c0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e27a0 | 194 |
| expr_389 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24900, 4), (const, 0x10000, 4) | — | — |
| stmt_390 | StmtNode | store | 0x5e27a8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100013b9, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5e27a8 | 196 |
| expr_393 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x17b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5e27a8 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e27a8 | 198 |
| expr_397 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x17b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e27a8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5e27a8 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000047a, 8), (const, 0x28, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e27a8 | 201 |
| expr_403 | ExprNode | (unique, 0x100013b9, 8) (register, 0x4048, 8) | — | — |
| stmt_404 | StmtNode | store | 0x5e27ac | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100013c1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5e27ac | 203 |
| expr_407 | ExprNode | (ram, 0x98631c, 4) (ram, 0x98631c, 4), (const, 0x17d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5e27ac | 204 |
| expr_409 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5e27ac | 205 |
| expr_411 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x17d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5e27ac | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e2698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5e2698 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x5e269c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5e269c | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5e269c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fa, 8), (const, 0x28, 8) | inferred |
| 5 | 0x5e26a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x5e26a4 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x41, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x41, 4) | inferred |
| 7 | 0x5e26a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x41, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x41, 4) | inferred |
| 8 | 0x5e26a4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x41, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x41, 4) | inferred |
| 9 | 0x5e26a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 10 | 0x5e26a8 | (unique, 0x24900, 4) = int_and((unique, 0x10001218, 4), (const, 0xffff6fff, 4)) | (unique, 0x24900, 4) | (unique, 0x10001218, 4), (const, 0xffff6fff, 4) | inferred |
| 11 | 0x5e26a8 | (unique, 0x10001218, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001218, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x5e26ac | *((unique, 0xc000, 8)) = (unique, 0x1000121c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000121c, 4) | exact |
| 13 | 0x5e26ac | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x45, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x45, 4) | inferred |
| 14 | 0x5e26ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x45, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x45, 4) | inferred |
| 15 | 0x5e26ac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x45, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x45, 4) | inferred |
| 16 | 0x5e26ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 17 | 0x5e26ac | (unique, 0x100011c8, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100011c8, 4) | (ram, 0xcdc580, 4) | inferred |
| 18 | 0x5e26ac | (unique, 0x1000121c, 4) = cast((unique, 0x24900, 4)) | (unique, 0x1000121c, 4) | (unique, 0x24900, 4) | inferred |
| 19 | 0x5e26b0 | (unique, 0x30900, 4) = int_right((unique, 0x10001220, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (unique, 0x10001220, 4), (const, 0x11, 4) | inferred |
| 20 | 0x5e26b0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 21 | 0x5e26b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x5e26b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e2c10, 1) |  | (ram, 0x5e2c10, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x5e26b0 | (unique, 0x10001220, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001220, 4) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x5e26b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5e26b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e2c10, 1) |  | (ram, 0x5e2c10, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x5e26b4 | (unique, 0x10000197, 8) = int_and((unique, 0x10001224, 8), (const, 0x1, 8)) | (unique, 0x10000197, 8) | (unique, 0x10001224, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5e26b4 | (unique, 0x10001224, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001224, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x5e26b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x5e26b8 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5e26b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031a, 8), (const, 0x5a, 8) | inferred |
| 31 | 0x5e26bc | (unique, 0x1000028d, 1) = int_right((unique, 0x1000122c, 1), (const, 0x3, 4)) | (unique, 0x1000028d, 1) | (unique, 0x1000122c, 1), (const, 0x3, 4) | inferred |
| 32 | 0x5e26bc | (unique, 0x1000122c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000122c, 1) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x5e26c0 | (register, 0x108, 1) = int_equal((unique, 0x1000028d, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (unique, 0x1000028d, 1), (const, 0xc, 1) | inferred |
| 34 | 0x5e26c4 | if ((register, 0x108, 1)) goto (ram, 0x5e26f8, 1) |  | (ram, 0x5e26f8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5e26c8 | (register, 0x108, 1) = int_equal((unique, 0x1000028d, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x1000028d, 1), (const, 0x2, 1) | inferred |
| 36 | 0x5e26cc | if ((register, 0x108, 1)) goto (ram, 0x5e271c, 1) |  | (ram, 0x5e271c, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5e26d0 | (register, 0x4040, 8) = int_and((unique, 0x10001379, 8), (const, 0xfffffffffffffffd, 8)) | (register, 0x4040, 8) | (unique, 0x10001379, 8), (const, 0xfffffffffffffffd, 8) | inferred |
| 38 | 0x5e26d0 | (unique, 0x10001379, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001379, 8) | (register, 0x4040, 8) | inferred |
| 39 | 0x5e26d4 | *((unique, 0xc200, 8)) = (unique, 0x10001381, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001381, 8) | exact |
| 40 | 0x5e26d4 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x6e, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x6e, 4) | inferred |
| 41 | 0x5e26d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6e, 4) | inferred |
| 42 | 0x5e26d4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6e, 4) | inferred |
| 43 | 0x5e26d4 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5e26d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032a, 8), (const, 0x28, 8) | inferred |
| 45 | 0x5e26d4 | (unique, 0x10001381, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001381, 8) | (register, 0x4040, 8) | inferred |
| 46 | 0x5e26e8 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 47 | 0x5e26ec | if ((register, 0x108, 1)) goto (ram, 0x5e29cc, 1) |  | (ram, 0x5e29cc, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5e26f0 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 49 | 0x5e26f4 | branch((ram, 0x5e29d4, 1)) |  | (ram, 0x5e29d4, 1) | inferred |
| 50 | 0x5e26f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000122d, 8) | exact |
| 51 | 0x5e26f8 | (unique, 0x1000033a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 52 | 0x5e26f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033a, 8), (const, 0xd8, 8) | inferred |
| 53 | 0x5e26f8 | (unique, 0x1000034a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5e26f8 | (unique, 0x1000122d, 8) = cast((unique, 0x1000034a, 8)) | (unique, 0x1000122d, 8) | (unique, 0x1000034a, 8) | inferred |
| 55 | 0x5e26fc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x5e26fc | if ((unique, 0x31500, 1)) goto (ram, 0x5e29fc, 1) |  | (ram, 0x5e29fc, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x5e2700 | (unique, 0x10000352, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8) | inferred |
| 58 | 0x5e2700 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5e2700 | (unique, 0x10001245, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x58, 8)) | (unique, 0x10001245, 8) | (unique, 0x1000035a, 8), (const, 0x58, 8) | inferred |
| 60 | 0x5e2700 | (unique, 0x23700, 8) = cast((unique, 0x10001245, 8)) | (unique, 0x23700, 8) | (unique, 0x10001245, 8) | inferred |
| 61 | 0x5e2704 | (unique, 0x1000036a, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8) | inferred |
| 62 | 0x5e2704 | (unique, 0x10000372, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0xf0, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0xf0, 8) | inferred |
| 63 | 0x5e2704 | (unique, 0x23700, 8) = ptradd((unique, 0x10000372, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000372, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5e2708 | (unique, 0x10000382, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 65 | 0x5e2708 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5e2708 | (unique, 0x1000124d, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x40, 8)) | (unique, 0x1000124d, 8) | (unique, 0x1000038a, 8), (const, 0x40, 8) | inferred |
| 67 | 0x5e2708 | (unique, 0x23700, 8) = cast((unique, 0x1000124d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000124d, 8) | inferred |
| 68 | 0x5e2710 | *((unique, 0x10000157, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 8) | exact |
| 69 | 0x5e2710 | *((unique, 0x10001044, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10001044, 8), (const, 0x0, 2) | exact |
| 70 | 0x5e2710 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x734, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x734, 4) | inferred |
| 71 | 0x5e2710 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x735, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x735, 4) | inferred |
| 72 | 0x5e2710 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x734, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x734, 4) | inferred |
| 73 | 0x5e2710 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x735, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x735, 4) | inferred |
| 74 | 0x5e2710 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x734, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x734, 4) | inferred |
| 75 | 0x5e2710 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x735, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x735, 4) | inferred |
| 76 | 0x5e2710 | (unique, 0x100003b2, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 77 | 0x5e2710 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5e2710 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x38, 8)) | (unique, 0x10000157, 8) | (unique, 0x100003ba, 8), (const, 0x38, 8) | inferred |
| 79 | 0x5e2710 | (unique, 0x10001034, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x10001034, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 80 | 0x5e2710 | (unique, 0x1000103c, 8) = ptrsub((unique, 0x10001034, 8), (const, 0x0, 8)) | (unique, 0x1000103c, 8) | (unique, 0x10001034, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5e2710 | (unique, 0x10001044, 8) = ptrsub((unique, 0x1000103c, 8), (const, 0x30, 8)) | (unique, 0x10001044, 8) | (unique, 0x1000103c, 8), (const, 0x30, 8) | inferred |
| 82 | 0x5e2710 | (unique, 0x1000104c, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x1000104c, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 83 | 0x5e2710 | (unique, 0x10001054, 8) = ptrsub((unique, 0x1000104c, 8), (const, 0x0, 8)) | (unique, 0x10001054, 8) | (unique, 0x1000104c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5e2710 | (unique, 0x1000105c, 8) = ptrsub((unique, 0x10001054, 8), (const, 0x32, 8)) | (unique, 0x1000105c, 8) | (unique, 0x10001054, 8), (const, 0x32, 8) | inferred |
| 85 | 0x5e2710 | (unique, 0x10001064, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x10001064, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 86 | 0x5e2710 | (unique, 0x1000106c, 8) = ptrsub((unique, 0x10001064, 8), (const, 0x0, 8)) | (unique, 0x1000106c, 8) | (unique, 0x10001064, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5e2710 | (unique, 0x10001074, 8) = ptrsub((unique, 0x1000106c, 8), (const, 0x34, 8)) | (unique, 0x10001074, 8) | (unique, 0x1000106c, 8), (const, 0x34, 8) | inferred |
| 88 | 0x5e2710 | *((unique, 0x1000105c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000105c, 8), (const, 0x0, 2) | exact |
| 89 | 0x5e2710 | *((unique, 0x10001255, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001255, 8), (const, 0x0, 4) | exact |
| 90 | 0x5e2710 | (unique, 0x10001255, 8) = cast((unique, 0x10001074, 8)) | (unique, 0x10001255, 8) | (unique, 0x10001074, 8) | inferred |
| 91 | 0x5e2714 | *((unique, 0x1000015f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 8) | exact |
| 92 | 0x5e2714 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 93 | 0x5e2714 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x737, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x737, 4) | inferred |
| 94 | 0x5e2714 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x738, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x738, 4) | inferred |
| 95 | 0x5e2714 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x737, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x737, 4) | inferred |
| 96 | 0x5e2714 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x738, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x738, 4) | inferred |
| 97 | 0x5e2714 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x737, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x737, 4) | inferred |
| 98 | 0x5e2714 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x738, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x738, 4) | inferred |
| 99 | 0x5e2714 | (unique, 0x100003ca, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 100 | 0x5e2714 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5e2714 | (unique, 0x100003e2, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 102 | 0x5e2714 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5e2714 | (unique, 0xc400, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (unique, 0x100003d2, 8), (const, 0x20, 8) | inferred |
| 104 | 0x5e2714 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x28, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100003ea, 8), (const, 0x28, 8) | inferred |
| 105 | 0x5e2718 | branch((ram, 0x5e2a1c, 1)) |  | (ram, 0x5e2a1c, 1) | inferred |
| 106 | 0x5e271c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x5e271c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 108 | 0x5e2720 | (stack, 0xffffffffffffff6c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff6c, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x5e2724 | (stack, 0xffffffffffffff68, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff68, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x5e272c | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 111 | 0x5e272c | (unique, 0x1000107c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000107c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5e272c | (unique, 0x10001084, 8) = ptrsub((unique, 0x1000107c, 8), (const, 0x0, 8)) | (unique, 0x10001084, 8) | (unique, 0x1000107c, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5e272c | (unique, 0x1000108c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000108c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5e272c | (unique, 0x10001094, 8) = ptrsub((unique, 0x1000108c, 8), (const, 0x4, 8)) | (unique, 0x10001094, 8) | (unique, 0x1000108c, 8), (const, 0x4, 8) | inferred |
| 115 | 0x5e272c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 116 | 0x5e272c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10001084, 8) | exact |
| 117 | 0x5e272c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10001094, 8) | exact |
| 118 | 0x5e2730 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x5e2730 | (unique, 0x10000412, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000412, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 120 | 0x5e2730 | (unique, 0x10000b6b, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x10000b6b, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5e2730 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b6b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b6b, 8), (const, 0x8, 8) | inferred |
| 122 | 0x5e2744 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x5e2744 | (unique, 0x10000422, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5e2744 | (unique, 0x10000b7b, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x10000b7b, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5e2744 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b7b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b7b, 8), (const, 0x18, 8) | inferred |
| 126 | 0x5e274c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 127 | 0x5e2750 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 128 | 0x5e2750 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x14d, 4) | inferred |
| 129 | 0x5e2750 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x14d, 4) | inferred |
| 130 | 0x5e2750 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x14d, 4) | inferred |
| 131 | 0x5e2750 | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x4040, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (const, 0x14d, 4) | inferred |
| 132 | 0x5e2750 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x48f00, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x48f00, 4), (const, 0x14d, 4) | inferred |
| 133 | 0x5e2750 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x14d, 4) | inferred |
| 134 | 0x5e2750 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x14d, 4) | inferred |
| 135 | 0x5e2750 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x14d, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x14d, 4) | inferred |
| 136 | 0x5e2750 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14d, 4) | inferred |
| 137 | 0x5e2750 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x14d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x14d, 4) | inferred |
| 138 | 0x5e2754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ed3, 8) | exact |
| 139 | 0x5e2754 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5e2754 | (unique, 0x10000b8b, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x10000b8b, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5e2754 | (unique, 0x10000ed3, 8) = ptrsub((unique, 0x10000b8b, 8), (const, 0x0, 8)) | (unique, 0x10000ed3, 8) | (unique, 0x10000b8b, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5e2758 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 143 | 0x5e275c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 144 | 0x5e2764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x5e2764 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 146 | 0x5e2768 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 147 | 0x5e2768 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x15d, 4) | inferred |
| 148 | 0x5e2768 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x15d, 4) | inferred |
| 149 | 0x5e2768 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x15d, 4) | inferred |
| 150 | 0x5e2768 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x15d, 4) | inferred |
| 151 | 0x5e2768 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x15d, 4) | inferred |
| 152 | 0x5e2768 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x15d, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x15d, 4) | inferred |
| 153 | 0x5e2768 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x15d, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x15d, 4) | inferred |
| 154 | 0x5e2768 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x15d, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x15d, 4) | inferred |
| 155 | 0x5e2768 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15d, 4) | inferred |
| 156 | 0x5e2768 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x15d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x15d, 4) | inferred |
| 157 | 0x5e2774 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x0, 1) | inferred |
| 158 | 0x5e2774 | if ((unique, 0x31500, 1)) goto (ram, 0x5e281c, 1) |  | (ram, 0x5e281c, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x5e277c | (ram, 0x5e1300, 8)((register, 0x4000, 8)) |  | (ram, 0x5e1300, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x5e277c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x166, 4) | inferred |
| 161 | 0x5e277c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x166, 4) | inferred |
| 162 | 0x5e277c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x166, 4) | inferred |
| 163 | 0x5e277c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x166, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x166, 4) | inferred |
| 164 | 0x5e277c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x166, 4) | inferred |
| 165 | 0x5e277c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x166, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x166, 4) | inferred |
| 166 | 0x5e277c | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x166, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x166, 4) | inferred |
| 167 | 0x5e277c | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x166, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x166, 4) | inferred |
| 168 | 0x5e277c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x166, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x166, 4) | inferred |
| 169 | 0x5e277c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x166, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x166, 4) | inferred |
| 170 | 0x5e2780 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x5e2780 | (unique, 0x10000452, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5e2780 | (unique, 0x10000b93, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x10000b93, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5e2780 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b93, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b93, 8), (const, 0x18, 8) | inferred |
| 174 | 0x5e2784 | (ram, 0x328b70, 8)((register, 0x4000, 8)) |  | (ram, 0x328b70, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x5e2784 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x16a, 4) | inferred |
| 176 | 0x5e2784 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x16a, 4) | inferred |
| 177 | 0x5e2784 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x16a, 4) | inferred |
| 178 | 0x5e2784 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x16a, 4) | inferred |
| 179 | 0x5e2784 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x16a, 4) | inferred |
| 180 | 0x5e2784 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x16a, 4) | inferred |
| 181 | 0x5e2784 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x16a, 4) | inferred |
| 182 | 0x5e2784 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x16a, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x16a, 4) | inferred |
| 183 | 0x5e2784 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16a, 4) | inferred |
| 184 | 0x5e2784 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x16a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x16a, 4) | inferred |
| 185 | 0x5e2788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x5e2788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 187 | 0x5e278c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x5e278c | (unique, 0x1000046a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5e278c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046a, 8), (const, 0x28, 8) | inferred |
| 190 | 0x5e2798 | (unique, 0x24900, 4) = int_and((unique, 0x100013ad, 4), (const, 0xfffe6fff, 4)) | (unique, 0x24900, 4) | (unique, 0x100013ad, 4), (const, 0xfffe6fff, 4) | inferred |
| 191 | 0x5e2798 | (unique, 0x100013ad, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100013ad, 4) | (unique, 0x48f00, 4) | inferred |
| 192 | 0x5e279c | (register, 0x4048, 8) = int_and((unique, 0x100013b1, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (unique, 0x100013b1, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 193 | 0x5e279c | (unique, 0x100013b1, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100013b1, 8) | (register, 0x40c0, 8) | inferred |
| 194 | 0x5e27a0 | (unique, 0x59b00, 4) = int_or((unique, 0x24900, 4), (const, 0x10000, 4)) | (unique, 0x59b00, 4) | (unique, 0x24900, 4), (const, 0x10000, 4) | inferred |
| 195 | 0x5e27a8 | *((unique, 0xc200, 8)) = (unique, 0x100013b9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100013b9, 8) | exact |
| 196 | 0x5e27a8 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x17b, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x17b, 4) | inferred |
| 197 | 0x5e27a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17b, 4) | inferred |
| 198 | 0x5e27a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x17b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x17b, 4) | inferred |
| 199 | 0x5e27a8 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5e27a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047a, 8), (const, 0x28, 8) | inferred |
| 201 | 0x5e27a8 | (unique, 0x100013b9, 8) = cast((register, 0x4048, 8)) | (unique, 0x100013b9, 8) | (register, 0x4048, 8) | inferred |
| 202 | 0x5e27ac | *((unique, 0xc000, 8)) = (unique, 0x100013c1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100013c1, 4) | exact |
| 203 | 0x5e27ac | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x17d, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x17d, 4) | inferred |
| 204 | 0x5e27ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17d, 4) | inferred |
| 205 | 0x5e27ac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x17d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x17d, 4) | inferred |
| 206 | 0x5e27ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 207 | 0x5e27ac | (unique, 0x100013c1, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100013c1, 4) | (unique, 0x59b00, 4) | inferred |
| 208 | 0x5e27b0 | (register, 0x4000, 1) = (ram, 0x5e2e30, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5e2e30, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x5e27b0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x17f, 4) | inferred |
| 210 | 0x5e27b0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x17f, 4) | inferred |
| 211 | 0x5e27b0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x17f, 4) | inferred |
| 212 | 0x5e27b0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x17f, 4) | inferred |
| 213 | 0x5e27b0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x17f, 4) | inferred |
| 214 | 0x5e27b0 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x17f, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x17f, 4) | inferred |
| 215 | 0x5e27b0 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x17f, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x17f, 4) | inferred |
| 216 | 0x5e27b0 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x17f, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x17f, 4) | inferred |
| 217 | 0x5e27b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17f, 4) | inferred |
| 218 | 0x5e27b0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x17f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x17f, 4) | inferred |
| 219 | 0x5e27b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x5e27b4 | (unique, 0x10000492, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5e27b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000492, 8), (const, 0x28, 8) | inferred |
| 222 | 0x5e27b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x5e27b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 224 | 0x5e27bc | (unique, 0x2b000, 8) = int_and((unique, 0x100013c5, 8), (const, 0x1, 8)) | (unique, 0x2b000, 8) | (unique, 0x100013c5, 8), (const, 0x1, 8) | inferred |
| 225 | 0x5e27bc | (unique, 0x2b200, 8) = int_and((unique, 0x100013cd, 8), (const, 0xfffffffffffffffe, 8)) | (unique, 0x2b200, 8) | (unique, 0x100013cd, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 226 | 0x5e27bc | (register, 0x4040, 8) = int_or((unique, 0x2b200, 8), (unique, 0x2b000, 8)) | (register, 0x4040, 8) | (unique, 0x2b200, 8), (unique, 0x2b000, 8) | inferred |
| 227 | 0x5e27bc | (unique, 0x100013c5, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100013c5, 8) | (register, 0x40c0, 8) | inferred |
| 228 | 0x5e27bc | (unique, 0x100013cd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013cd, 8) | (register, 0x4040, 8) | inferred |
| 229 | 0x5e27c0 | (unique, 0x24300, 4) = int_and((unique, 0x100013d5, 4), (const, 0xfffeffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100013d5, 4), (const, 0xfffeffff, 4) | inferred |
| 230 | 0x5e27c0 | (unique, 0x100013d5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100013d5, 4) | (unique, 0x48f00, 4) | inferred |
| 231 | 0x5e27c4 | *((unique, 0xc200, 8)) = (unique, 0x100013d9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100013d9, 8) | exact |
| 232 | 0x5e27c4 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x18f, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x18f, 4) | inferred |
| 233 | 0x5e27c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18f, 4) | inferred |
| 234 | 0x5e27c4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x18f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x18f, 4) | inferred |
| 235 | 0x5e27c4 | (unique, 0x100004aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5e27c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004aa, 8), (const, 0x28, 8) | inferred |
| 237 | 0x5e27c4 | (unique, 0x100013d9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100013d9, 8) | (register, 0x4040, 8) | inferred |
| 238 | 0x5e27c8 | *((unique, 0xc000, 8)) = (unique, 0x100013e1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100013e1, 4) | exact |
| 239 | 0x5e27c8 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x191, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x191, 4) | inferred |
| 240 | 0x5e27c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x191, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x191, 4) | inferred |
| 241 | 0x5e27c8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x191, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x191, 4) | inferred |
| 242 | 0x5e27c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 243 | 0x5e27c8 | (unique, 0x100013e1, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100013e1, 4) | (unique, 0x24300, 4) | inferred |
| 244 | 0x5e27cc | if ((register, 0x4000, 1)) goto (ram, 0x5e2c4c, 1) |  | (ram, 0x5e2c4c, 1), (register, 0x4000, 1) | inferred |
| 245 | 0x5e27d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x5e27d0 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5e27d0 | (unique, 0x10000bc3, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x10000bc3, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5e27d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bc3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bc3, 8), (const, 0x18, 8) | inferred |
| 249 | 0x5e27d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 250 | 0x5e27d8 | (ram, 0x323730, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 251 | 0x5e27d8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1a1, 4) | inferred |
| 252 | 0x5e27d8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1a1, 4) | inferred |
| 253 | 0x5e27d8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1a1, 4) | inferred |
| 254 | 0x5e27d8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a1, 4) | inferred |
| 255 | 0x5e27d8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a1, 4) | inferred |
| 256 | 0x5e27d8 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x1a1, 4) | inferred |
| 257 | 0x5e27d8 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x1a1, 4) | inferred |
| 258 | 0x5e27d8 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x1a1, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x1a1, 4) | inferred |
| 259 | 0x5e27d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a1, 4) | inferred |
| 260 | 0x5e27d8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1a1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1a1, 4) | inferred |
| 261 | 0x5e27e0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff60, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4) | exact |
| 262 | 0x5e27e0 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x1a6, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x1a6, 4) | inferred |
| 263 | 0x5e27e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a6, 4) | inferred |
| 264 | 0x5e27e0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1a6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1a6, 4) | inferred |
| 265 | 0x5e27e0 | (unique, 0x100004da, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100004da, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 266 | 0x5e27e0 | (unique, 0x10000bd3, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x10000bd3, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 267 | 0x5e27e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bd3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bd3, 8), (const, 0x8, 8) | inferred |
| 268 | 0x5e27e8 | *((unique, 0x100010a4, 8)) = (unique, 0x100013e5, 4) |  | (const, 0x1b1, 4), (unique, 0x100010a4, 8), (unique, 0x100013e5, 4) | exact |
| 269 | 0x5e27e8 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x1aa, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x1aa, 4) | inferred |
| 270 | 0x5e27e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1aa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1aa, 4) | inferred |
| 271 | 0x5e27e8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1aa, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1aa, 4) | inferred |
| 272 | 0x5e27e8 | (stack, 0xffffffffffffff58, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x0, 4) | inferred |
| 273 | 0x5e27e8 | (stack, 0xffffffffffffff5c, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x4, 4) | inferred |
| 274 | 0x5e27e8 | (unique, 0x1000109c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000109c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5e27e8 | (unique, 0x100010a4, 8) = ptrsub((unique, 0x1000109c, 8), (const, 0x0, 8)) | (unique, 0x100010a4, 8) | (unique, 0x1000109c, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5e27e8 | (unique, 0x100010ac, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100010ac, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5e27e8 | (unique, 0x100010b4, 8) = ptrsub((unique, 0x100010ac, 8), (const, 0x4, 8)) | (unique, 0x100010b4, 8) | (unique, 0x100010ac, 8), (const, 0x4, 8) | inferred |
| 278 | 0x5e27e8 | *((unique, 0x100010b4, 8)) = (unique, 0x100013e9, 4) |  | (const, 0x1b1, 4), (unique, 0x100010b4, 8), (unique, 0x100013e9, 4) | exact |
| 279 | 0x5e27e8 | (unique, 0x100013e5, 4) = cast((stack, 0xffffffffffffff58, 4)) | (unique, 0x100013e5, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 280 | 0x5e27e8 | (unique, 0x100013e9, 4) = cast((stack, 0xffffffffffffff5c, 4)) | (unique, 0x100013e9, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 281 | 0x5e27ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 282 | 0x5e27ec | (unique, 0x100004f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5e27ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f2, 8), (const, 0x5a, 8) | inferred |
| 284 | 0x5e27f0 | (unique, 0x24300, 1) = int_and((unique, 0x100013ed, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100013ed, 1), (const, 0x7, 1) | inferred |
| 285 | 0x5e27f0 | (unique, 0x100013ed, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100013ed, 1) | (unique, 0x4a100, 1) | inferred |
| 286 | 0x5e27f4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 287 | 0x5e27f8 | if ((register, 0x108, 1)) goto (ram, 0x5e281c, 1) |  | (ram, 0x5e281c, 1), (register, 0x108, 1) | inferred |
| 288 | 0x5e27fc | (unique, 0x100010bc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100010bc, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 289 | 0x5e27fc | (unique, 0x10000502, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000502, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 290 | 0x5e27fc | (unique, 0x1000050a, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x98, 8)) | (unique, 0x1000050a, 8) | (unique, 0x10000502, 8), (const, 0x98, 8) | inferred |
| 291 | 0x5e27fc | (unique, 0x10000beb, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x10000beb, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 292 | 0x5e27fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000beb, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000beb, 8), (const, 0x8, 8) | inferred |
| 293 | 0x5e2800 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000028e, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000028e, 1), (const, 0x0, 4) | inferred |
| 294 | 0x5e2800 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e281c, 1) |  | (ram, 0x5e281c, 1), (unique, 0x30c00, 1) | inferred |
| 295 | 0x5e2800 | (unique, 0x1000028e, 1) = int_and((unique, 0x100013ee, 4), (const, 0x1, 4)) | (unique, 0x1000028e, 1) | (unique, 0x100013ee, 4), (const, 0x1, 4) | inferred |
| 296 | 0x5e2800 | (unique, 0x100013ee, 4) = cast((unique, 0x100010bc, 4)) | (unique, 0x100013ee, 4) | (unique, 0x100010bc, 4) | inferred |
| 297 | 0x5e280c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x5e280c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 299 | 0x5e2814 | (register, 0x5000, 4) = float_mult((ram, 0x98631c, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x98631c, 4), (register, 0x5020, 4) | inferred |
| 300 | 0x5e2818 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 301 | 0x5e2818 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x1d9, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x1d9, 4) | inferred |
| 302 | 0x5e2818 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d9, 4) | inferred |
| 303 | 0x5e2818 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1d9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1d9, 4) | inferred |
| 304 | 0x5e2818 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 305 | 0x5e281c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 306 | 0x5e281c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 307 | 0x5e281c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 308 | 0x5e281c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 309 | 0x5e281c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 310 | 0x5e281c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 311 | 0x5e281c | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (st... | inferred |
| 312 | 0x5e281c | (stack, 0xffffffffffffff6c, 1) = phi((stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (st... | inferred |
| 313 | 0x5e281c | (ram, 0x98631c, 4) = phi((ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0... | inferred |
| 314 | 0x5e281c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 315 | 0x5e281c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 316 | 0x5e2820 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x24300, 4) | inferred |
| 317 | 0x5e2824 | if ((register, 0x105, 1)) goto (ram, 0x5e291c, 1) |  | (ram, 0x5e291c, 1), (register, 0x105, 1) | inferred |
| 318 | 0x5e282c | (register, 0x5120, 4) = copy((const, 0x3727c5ac, 4)) | (register, 0x5120, 4) | (const, 0x3727c5ac, 4) | inferred |
| 319 | 0x5e2830 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 320 | 0x5e2830 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 321 | 0x5e2838 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 322 | 0x5e283c | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 323 | 0x5e2844 | (register, 0x5140, 4) = float_div((unique, 0x100011c8, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (unique, 0x100011c8, 4), (register, 0x5000, 4) | inferred |
| 324 | 0x5e2848 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x100011c8, 4), (const, 0x3727c5ac, 4)) | (unique, 0x177b00, 1) | (unique, 0x100011c8, 4), (const, 0x3727c5ac, 4) | inferred |
| 325 | 0x5e2848 | if ((unique, 0x177b00, 1)) goto (ram, 0x5e284c, 1) |  | (ram, 0x5e284c, 1), (unique, 0x177b00, 1) | inferred |
| 326 | 0x5e2848 | (unique, 0x100011dc, 4) = copy((unique, 0x100011c8, 4)) | (unique, 0x100011dc, 4) | (unique, 0x100011c8, 4) | inferred |
| 327 | 0x5e2848 | (unique, 0x100011e0, 4) = copy((register, 0x5120, 4)) | (unique, 0x100011e0, 4) | (register, 0x5120, 4) | inferred |
| 328 | 0x5e284c | (register, 0x5100, 4) = phi((unique, 0x100011dc, 4), (unique, 0x100011e0, 4)) | (register, 0x5100, 4) | (unique, 0x100011dc, 4), (unique, 0x100011e0, 4) | inferred |
| 329 | 0x5e2850 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 330 | 0x5e2850 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 331 | 0x5e2854 | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0xffff, 4) | inferred |
| 332 | 0x5e2854 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 333 | 0x5e2854 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 334 | 0x5e2854 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 335 | 0x5e2854 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 336 | 0x5e2854 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 337 | 0x5e2854 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 338 | 0x5e2854 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 339 | 0x5e2854 | (stack, 0xffffffffffffff6c, 1) = phi((stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1) | inferred |
| 340 | 0x5e2854 | (ram, 0x98631c, 4) = phi((ram, 0x98631c, 4), (ram, 0x98631c, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (ram, 0x98631c, 4) | inferred |
| 341 | 0x5e2854 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 342 | 0x5e2858 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 343 | 0x5e2858 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 344 | 0x5e285c | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x5e2860 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3727c5ac, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3727c5ac, 4) | inferred |
| 346 | 0x5e2860 | if ((unique, 0x177b00, 1)) goto (ram, 0x5e2864, 1) |  | (ram, 0x5e2864, 1), (unique, 0x177b00, 1) | inferred |
| 347 | 0x5e2860 | (unique, 0x100011e4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100011e4, 4) | (register, 0x5000, 4) | inferred |
| 348 | 0x5e2860 | (unique, 0x100011e8, 4) = copy((register, 0x5120, 4)) | (unique, 0x100011e8, 4) | (register, 0x5120, 4) | inferred |
| 349 | 0x5e2864 | (register, 0x5000, 4) = phi((unique, 0x100011e4, 4), (unique, 0x100011e8, 4)) | (register, 0x5000, 4) | (unique, 0x100011e4, 4), (unique, 0x100011e8, 4) | inferred |
| 350 | 0x5e286c | (ram, 0x5e1300, 8)((register, 0x4000, 8)) |  | (ram, 0x5e1300, 8), (register, 0x4000, 8) | inferred |
| 351 | 0x5e286c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x236, 4) | inferred |
| 352 | 0x5e286c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x236, 4) | inferred |
| 353 | 0x5e286c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x236, 4) | inferred |
| 354 | 0x5e286c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x236, 4) | inferred |
| 355 | 0x5e286c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x236, 4) | inferred |
| 356 | 0x5e286c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x236, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x236, 4) | inferred |
| 357 | 0x5e286c | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x236, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x236, 4) | inferred |
| 358 | 0x5e286c | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x236, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x236, 4) | inferred |
| 359 | 0x5e286c | (ram, 0xcdc580, 4) = indirect((register, 0x5000, 4), (const, 0x236, 4)) | (ram, 0xcdc580, 4) | (register, 0x5000, 4), (const, 0x236, 4) | inferred |
| 360 | 0x5e286c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x236, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x236, 4) | inferred |
| 361 | 0x5e2874 | (register, 0x4000, 1) = (ram, 0x5e2e30, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5e2e30, 8), (register, 0x4000, 8) | inferred |
| 362 | 0x5e2874 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x239, 4) | inferred |
| 363 | 0x5e2874 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x239, 4) | inferred |
| 364 | 0x5e2874 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x239, 4) | inferred |
| 365 | 0x5e2874 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x239, 4) | inferred |
| 366 | 0x5e2874 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x239, 4) | inferred |
| 367 | 0x5e2874 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x239, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x239, 4) | inferred |
| 368 | 0x5e2874 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x239, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x239, 4) | inferred |
| 369 | 0x5e2874 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x239, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x239, 4) | inferred |
| 370 | 0x5e2874 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x239, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x239, 4) | inferred |
| 371 | 0x5e2874 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x239, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x239, 4) | inferred |
| 372 | 0x5e2878 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 373 | 0x5e2878 | (unique, 0x1000053a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5e2878 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000053a, 8), (const, 0x5a, 8) | inferred |
| 375 | 0x5e287c | (unique, 0x24300, 1) = int_and((unique, 0x100013f2, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100013f2, 1), (const, 0x7, 1) | inferred |
| 376 | 0x5e287c | (unique, 0x100013f2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100013f2, 1) | (unique, 0x4a100, 1) | inferred |
| 377 | 0x5e2880 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 378 | 0x5e2884 | if ((register, 0x4000, 1)) goto (ram, 0x5e2cd0, 1) |  | (ram, 0x5e2cd0, 1), (register, 0x4000, 1) | inferred |
| 379 | 0x5e2888 | if ((register, 0x108, 1)) goto (ram, 0x5e28b4, 1) |  | (ram, 0x5e28b4, 1), (register, 0x108, 1) | inferred |
| 380 | 0x5e288c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 381 | 0x5e288c | (unique, 0x1000054a, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000054a, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 382 | 0x5e288c | (unique, 0x10000c03, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 8)) | (unique, 0x10000c03, 8) | (unique, 0x1000054a, 8), (const, 0x0, 8) | inferred |
| 383 | 0x5e288c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c03, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c03, 8), (const, 0x8, 8) | inferred |
| 384 | 0x5e2890 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 385 | 0x5e2894 | if ((register, 0x101, 1)) goto (ram, 0x5e28b4, 1) |  | (ram, 0x5e28b4, 1), (register, 0x101, 1) | inferred |
| 386 | 0x5e2898 | (unique, 0x100010c0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x100010c0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 387 | 0x5e2898 | (unique, 0x100010c8, 8) = ptrsub((unique, 0x100010c0, 8), (const, 0xbc, 8)) | (unique, 0x100010c8, 8) | (unique, 0x100010c0, 8), (const, 0xbc, 8) | inferred |
| 388 | 0x5e2898 | (unique, 0x100010d0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x100010d0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 389 | 0x5e2898 | (unique, 0x100010d8, 8) = ptrsub((unique, 0x100010d0, 8), (const, 0xc0, 8)) | (unique, 0x100010d8, 8) | (unique, 0x100010d0, 8), (const, 0xc0, 8) | inferred |
| 390 | 0x5e2898 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 391 | 0x5e2898 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100010c8, 8) | exact |
| 392 | 0x5e2898 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100010d8, 8) | exact |
| 393 | 0x5e289c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 394 | 0x5e28a4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 395 | 0x5e28a4 | if ((unique, 0x31400, 1)) goto (ram, 0x5e28b4, 1) |  | (ram, 0x5e28b4, 1), (unique, 0x31400, 1) | inferred |
| 396 | 0x5e28a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x5e28a8 | (unique, 0x1000055a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x5e28a8 | (unique, 0x10000c13, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x0, 8)) | (unique, 0x10000c13, 8) | (unique, 0x1000055a, 8), (const, 0x0, 8) | inferred |
| 399 | 0x5e28a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c13, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c13, 8), (const, 0x18, 8) | inferred |
| 400 | 0x5e28ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x5e28ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 402 | 0x5e28b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x5e28b4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 404 | 0x5e28b4 | (unique, 0x10000572, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x5e28b4 | (unique, 0x10000c23, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 8)) | (unique, 0x10000c23, 8) | (unique, 0x10000572, 8), (const, 0x0, 8) | inferred |
| 406 | 0x5e28b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c23, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c23, 8), (const, 0x18, 8) | inferred |
| 407 | 0x5e28b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 408 | 0x5e28bc | (ram, 0x323730, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 409 | 0x5e28bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x27c, 4) | inferred |
| 410 | 0x5e28bc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x27c, 4) | inferred |
| 411 | 0x5e28bc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x27c, 4) | inferred |
| 412 | 0x5e28bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x27c, 4) | inferred |
| 413 | 0x5e28bc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x27c, 4) | inferred |
| 414 | 0x5e28bc | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x27c, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x27c, 4) | inferred |
| 415 | 0x5e28bc | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x27c, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x27c, 4) | inferred |
| 416 | 0x5e28bc | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x27c, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x27c, 4) | inferred |
| 417 | 0x5e28bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27c, 4) | inferred |
| 418 | 0x5e28bc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x27c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x27c, 4) | inferred |
| 419 | 0x5e28c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 420 | 0x5e28c4 | (unique, 0x1000058a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x5e28c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000058a, 8), (const, 0x5a, 8) | inferred |
| 422 | 0x5e28c8 | (unique, 0x24300, 1) = int_and((unique, 0x100013f3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100013f3, 1), (const, 0x7, 1) | inferred |
| 423 | 0x5e28c8 | (unique, 0x100013f3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100013f3, 1) | (unique, 0x4a100, 1) | inferred |
| 424 | 0x5e28cc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 425 | 0x5e28d0 | if ((register, 0x108, 1)) goto (ram, 0x5e290c, 1) |  | (ram, 0x5e290c, 1), (register, 0x108, 1) | inferred |
| 426 | 0x5e28d0 | (unique, 0x10001204, 4) = copy((register, 0x5100, 4)) | (unique, 0x10001204, 4) | (register, 0x5100, 4) | inferred |
| 427 | 0x5e28d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100013f4, 8) | exact |
| 428 | 0x5e28d4 | (unique, 0x1000059a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x1000059a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 429 | 0x5e28d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059a, 8), (const, 0xd4, 8) | inferred |
| 430 | 0x5e28d4 | (unique, 0x100013f4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100013f4, 8) | (unique, 0xc000, 8) | inferred |
| 431 | 0x5e28d8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 432 | 0x5e28d8 | if ((unique, 0x31500, 1)) goto (ram, 0x5e28f8, 1) |  | (ram, 0x5e28f8, 1), (unique, 0x31500, 1) | inferred |
| 433 | 0x5e28dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 434 | 0x5e28e0 | if ((register, 0x108, 1)) goto (ram, 0x5e2904, 1) |  | (ram, 0x5e2904, 1), (register, 0x108, 1) | inferred |
| 435 | 0x5e28e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 436 | 0x5e28e8 | if ((register, 0x108, 1)) goto (ram, 0x5e290c, 1) |  | (ram, 0x5e290c, 1), (register, 0x108, 1) | inferred |
| 437 | 0x5e28e8 | (unique, 0x10001208, 4) = copy((register, 0x5100, 4)) | (unique, 0x10001208, 4) | (register, 0x5100, 4) | inferred |
| 438 | 0x5e28ec | *((unique, 0x100010e8, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100010e8, 8), (const, 0x3f800000, 4) | exact |
| 439 | 0x5e28ec | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x2ad, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x2ad, 4) | inferred |
| 440 | 0x5e28ec | (ram, 0xcdc580, 4) = indirect((unique, 0x100011f8, 4), (const, 0x2ad, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100011f8, 4), (const, 0x2ad, 4) | inferred |
| 441 | 0x5e28ec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2ad, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2ad, 4) | inferred |
| 442 | 0x5e28ec | (unique, 0x100010e0, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x100010e0, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 443 | 0x5e28ec | (unique, 0x100010e8, 8) = ptrsub((unique, 0x100010e0, 8), (const, 0x60, 8)) | (unique, 0x100010e8, 8) | (unique, 0x100010e0, 8), (const, 0x60, 8) | inferred |
| 444 | 0x5e28ec | (unique, 0x100010f0, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x100010f0, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 445 | 0x5e28ec | (unique, 0x100010f8, 8) = ptrsub((unique, 0x100010f0, 8), (const, 0x64, 8)) | (unique, 0x100010f8, 8) | (unique, 0x100010f0, 8), (const, 0x64, 8) | inferred |
| 446 | 0x5e28ec | *((unique, 0x100010f8, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100010f8, 8), (const, 0x3f800000, 4) | exact |
| 447 | 0x5e28ec | (unique, 0x100011f8, 4) = copy((register, 0x5100, 4)) | (unique, 0x100011f8, 4) | (register, 0x5100, 4) | inferred |
| 448 | 0x5e28f0 | *((unique, 0x10000c3b, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c3b, 8), (const, 0x3f800000, 4) | exact |
| 449 | 0x5e28f0 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x2af, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x2af, 4) | inferred |
| 450 | 0x5e28f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2af, 4) | inferred |
| 451 | 0x5e28f0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2af, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2af, 4) | inferred |
| 452 | 0x5e28f0 | (unique, 0x100005ba, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x100005ba, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 453 | 0x5e28f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ba, 8), (const, 0x68, 8) | inferred |
| 454 | 0x5e28f0 | (unique, 0x100005ca, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 455 | 0x5e28f0 | (unique, 0x10000c3b, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x0, 8)) | (unique, 0x10000c3b, 8) | (unique, 0x100005ca, 8), (const, 0x0, 8) | inferred |
| 456 | 0x5e28f4 | branch((ram, 0x5e290c, 1)) |  | (ram, 0x5e290c, 1) | inferred |
| 457 | 0x5e28fc | *((unique, 0x100013fc, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100013fc, 8), (register, 0x5028, 8) | exact |
| 458 | 0x5e28fc | *((unique, 0x10001404, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10001404, 8), (register, 0x5020, 8) | exact |
| 459 | 0x5e28fc | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x731, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x731, 4) | inferred |
| 460 | 0x5e28fc | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x732, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x732, 4) | inferred |
| 461 | 0x5e28fc | (ram, 0xcdc580, 4) = indirect((unique, 0x10001200, 4), (const, 0x731, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10001200, 4), (const, 0x731, 4) | inferred |
| 462 | 0x5e28fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x732, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x732, 4) | inferred |
| 463 | 0x5e28fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x731, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x731, 4) | inferred |
| 464 | 0x5e28fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x732, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x732, 4) | inferred |
| 465 | 0x5e28fc | (unique, 0x100005d2, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x100005d2, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 466 | 0x5e28fc | (unique, 0xc400, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x60, 8)) | (unique, 0xc400, 8) | (unique, 0x100005d2, 8), (const, 0x60, 8) | inferred |
| 467 | 0x5e28fc | (unique, 0x100005e2, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100005e2, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 468 | 0x5e28fc | (unique, 0x100005ea, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8)) | (unique, 0x100005ea, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x198, 8) | inferred |
| 469 | 0x5e28fc | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x68, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100005ea, 8), (const, 0x68, 8) | inferred |
| 470 | 0x5e28fc | (unique, 0x10001200, 4) = copy((register, 0x5100, 4)) | (unique, 0x10001200, 4) | (register, 0x5100, 4) | inferred |
| 471 | 0x5e28fc | (unique, 0x100013fc, 8) = cast((unique, 0x100005e2, 8)) | (unique, 0x100013fc, 8) | (unique, 0x100005e2, 8) | inferred |
| 472 | 0x5e28fc | (unique, 0x10001404, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10001404, 8) | (unique, 0xc400, 8) | inferred |
| 473 | 0x5e2900 | branch((ram, 0x5e290c, 1)) |  | (ram, 0x5e290c, 1) | inferred |
| 474 | 0x5e2908 | *((unique, 0x10000147, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (register, 0x5028, 8) | exact |
| 475 | 0x5e2908 | *((unique, 0xc400, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5020, 8) | exact |
| 476 | 0x5e2908 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x72e, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x72e, 4) | inferred |
| 477 | 0x5e2908 | (ram, 0x98631c, 4) = indirect((ram, 0x98631c, 4), (const, 0x72f, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (const, 0x72f, 4) | inferred |
| 478 | 0x5e2908 | (ram, 0xcdc580, 4) = indirect((unique, 0x100011fc, 4), (const, 0x72e, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100011fc, 4), (const, 0x72e, 4) | inferred |
| 479 | 0x5e2908 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72f, 4) | inferred |
| 480 | 0x5e2908 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x72e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x72e, 4) | inferred |
| 481 | 0x5e2908 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x72f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x72f, 4) | inferred |
| 482 | 0x5e2908 | (unique, 0x100005fa, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8)) | (unique, 0x100005fa, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8) | inferred |
| 483 | 0x5e2908 | (unique, 0x10000602, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0xf0, 8)) | (unique, 0x10000602, 8) | (unique, 0x100005fa, 8), (const, 0xf0, 8) | inferred |
| 484 | 0x5e2908 | (unique, 0x10000612, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8)) | (unique, 0x10000612, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x198, 8) | inferred |
| 485 | 0x5e2908 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x10000612, 8), (const, 0xf0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x10000612, 8), (const, 0xf0, 8) | inferred |
| 486 | 0x5e2908 | (unique, 0xc400, 8) = ptradd((unique, 0x10000602, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000602, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 487 | 0x5e2908 | (unique, 0x10000147, 8) = ptradd((unique, 0x1000061a, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000061a, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 488 | 0x5e2908 | (unique, 0x100011fc, 4) = copy((register, 0x5100, 4)) | (unique, 0x100011fc, 4) | (register, 0x5100, 4) | inferred |
| 489 | 0x5e290c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 490 | 0x5e290c | (ram, 0x98631c, 4) = phi((ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4)) | (ram, 0x98631c, 4) | (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0x98631c, 4), (ram, 0... | inferred |
| 491 | 0x5e290c | (ram, 0xcdc580, 4) = phi((unique, 0x10001204, 4), (unique, 0x10001208, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10001204, 4), (unique, 0x10001208, 4), (ram, 0xcdc580, 4... | inferred |
| 492 | 0x5e290c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 493 | 0x5e2910 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 494 | 0x5e2914 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 495 | 0x5e2918 | if ((register, 0x105, 1)) goto (ram, 0x5e2854, 1) |  | (ram, 0x5e2854, 1), (register, 0x105, 1) | inferred |
| 496 | 0x5e291c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 497 | 0x5e291c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 498 | 0x5e291c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 499 | 0x5e291c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 85 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2668\n0x5e26b0"]
    BB1["Block 1\n0x5e26b4\n0x5e26b4"]
    BB2["Block 2\n0x5e26b8\n0x5e26c4"]
    BB3["Block 3\n0x5e26f8\n0x5e26fc"]
    BB4["Block 4\n0x5e29fc\n0x5e2a18"]
    BB5["Block 5\n0x5e2700\n0x5e2718"]
    BB6["Block 6\n0x5e2a1c\n0x5e2a44"]
    BB7["Block 7\n0x5e2b54\n0x5e2b5c"]
    BB8["Block 8\n0x5e2ab4\n0x5e2b14"]
    BB9["Block 9\n0x5e2b20\n0x5e2b24"]
    BB10["Block 10\n0x5e2a4c\n0x5e2a58"]
    BB11["Block 11\n0x5e2b28\n0x5e2b50"]
    BB12["Block 12\n0x5e2b18\n0x5e2b1c"]
    BB13["Block 13\n0x5e2a5c\n0x5e2a7c"]
    BB14["Block 14\n0x5e2a7c\n0x5e2a7c"]
    BB15["Block 15\n0x5e2a7c\n0x5e2aa4"]
    BB16["Block 16\n0x5e2aa8\n0x5e2ab0"]
    BB17["Block 17\n0x5e2b60\n0x5e2d40"]
    BB18["Block 18\n0x5e26c8\n0x5e26cc"]
    BB19["Block 19\n0x5e26d0\n0x5e26ec"]
    BB20["Block 20\n0x5e29cc\n0x5e29d0"]
    BB21["Block 21\n0x5e26f0\n0x5e26f4"]
    BB22["Block 22\n0x5e29d4\n0x5e29dc"]
    BB23["Block 23\n0x5e29dc\n0x5e29dc"]
    BB24["Block 24\n0x5e29e0\n0x5e29ec"]
    BB25["Block 25\n0x5e2bdc\n0x5e2be8"]
    BB26["Block 26\n0x5e2bec\n0x5e2c00"]
    BB27["Block 27\n0x5e2c04\n0x5e2c08"]
    BB28["Block 28\n0x5e29f0\n0x5e29f4"]
    BB29["Block 29\n0x5e2c0c\n0x5e2c0c"]
    BB30["Block 30\n0x5e2c10\n0x5e2c48"]
    BB31["Block 31\n0x5e271c\n0x5e2774"]
    BB32["Block 32\n0x5e2778\n0x5e27cc"]
    BB33["Block 33\n0x5e27d0\n0x5e27f8"]
    BB34["Block 34\n0x5e27fc\n0x5e2800"]
    BB35["Block 35\n0x5e2804\n0x5e2818"]
    BB36["Block 36\n0x5e281c\n0x5e2824"]
    BB37["Block 37\n0x5e2828\n0x5e2848"]
    BB38["Block 38\n0x5e2848\n0x5e2848"]
    BB39["Block 39\n0x5e284c\n0x5e2850"]
    BB40["Block 40\n0x5e2854\n0x5e2860"]
    BB41["Block 41\n0x5e2860\n0x5e2860"]
    BB42["Block 42\n0x5e2864\n0x5e2884"]
    BB43["Block 43\n0x5e2cd0\n0x5e2cd0"]
    BB44["Block 44\n0x5e2cd4\n0x5e2cdc"]
    BB45["Block 45\n0x5e2ce0\n0x5e2cec"]
    BB46["Block 46\n0x5e2cf0\n0x5e2cf8"]
    BB47["Block 47\n0x5e2cfc\n0x5e2d08"]
    BB48["Block 48\n0x5e2888\n0x5e2888"]
    BB49["Block 49\n0x5e288c\n0x5e2894"]
    BB50["Block 50\n0x5e2898\n0x5e28a4"]
    BB51["Block 51\n0x5e28a8\n0x5e28b0"]
    BB52["Block 52\n0x5e28b4\n0x5e28d0"]
    BB53["Block 53\n0x5e28d4\n0x5e28d8"]
    BB54["Block 54\n0x5e28f8\n0x5e2900"]
    BB55["Block 55\n0x5e28dc\n0x5e28e0"]
    BB56["Block 56\n0x5e2904\n0x5e2908"]
    BB57["Block 57\n0x5e28e4\n0x5e28e8"]
    BB58["Block 58\n0x5e28ec\n0x5e28f4"]
    BB59["Block 59\n0x5e290c\n0x5e2918"]
    BB60["Block 60\n0x5e291c\n0x5e2944"]
    BB61["Block 61\n0x5e2948\n0x5e2950"]
    BB62["Block 62\n0x5e2954\n0x5e295c"]
    BB63["Block 63\n0x5e2960\n0x5e2968"]
    BB64["Block 64\n0x5e296c\n0x5e2974"]
    BB65["Block 65\n0x5e2978\n0x5e2978"]
    BB66["Block 66\n0x5e297c\n0x5e2984"]
    BB67["Block 67\n0x5e2988\n0x5e2990"]
    BB68["Block 68\n0x5e2d44\n0x5e2d4c"]
    BB69["Block 69\n0x5e2d64\n0x5e2d6c"]
    BB70["Block 70\n0x5e2d70\n0x5e2d88"]
    BB71["Block 71\n0x5e2d8c\n0x5e2d8c"]
    BB72["Block 72\n0x5e2d50\n0x5e2d54"]
    BB73["Block 73\n0x5e2d58\n0x5e2d5c"]
    BB74["Block 74\n0x5e2d90\n0x5e2d98"]
    BB75["Block 75\n0x5e2d9c\n0x5e2dac"]
    BB76["Block 76\n0x5e2994\n0x5e29a0"]
    BB77["Block 77\n0x5e29a4\n0x5e29ac"]
    BB78["Block 78\n0x5e29b0\n0x5e29b8"]
    BB79["Block 79\n0x5e29bc\n0x5e29c8"]
    BB80["Block 80\n0x5e2d0c\n0x5e2d0c"]
    BB81["Block 81\n0x5e2c4c\n0x5e2c58"]
    BB82["Block 82\n0x5e2c5c\n0x5e2c64"]
    BB83["Block 83\n0x5e2c68\n0x5e2ccc"]
    BB84["Block 84\n0x5e2d10\n0x5e2d40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB30
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB30
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB7
    BB16 -->|"branch false"| BB8
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB23
    BB29 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB81
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB60
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB80
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB59
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB59
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB59
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB40
    BB60 -->|"branch false"| BB76
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB76
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB76
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB76
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB76
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB76
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB76
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB76
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB76
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB76
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB74
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB74
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB83
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB83
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB83
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB84
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB84
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e2668 | 0x5e26b0 | 0 | 2 |
| 1 | 0x5e26b4 | 0x5e26b4 | 1 | 2 |
| 2 | 0x5e26b8 | 0x5e26c4 | 1 | 2 |
| 3 | 0x5e26f8 | 0x5e26fc | 1 | 2 |
| 4 | 0x5e29fc | 0x5e2a18 | 1 | 1 |
| 5 | 0x5e2700 | 0x5e2718 | 1 | 1 |
| 6 | 0x5e2a1c | 0x5e2a44 | 2 | 2 |
| 7 | 0x5e2b54 | 0x5e2b5c | 2 | 2 |
| 8 | 0x5e2ab4 | 0x5e2b14 | 2 | 2 |
| 9 | 0x5e2b20 | 0x5e2b24 | 1 | 2 |
| 10 | 0x5e2a4c | 0x5e2a58 | 1 | 1 |
| 11 | 0x5e2b28 | 0x5e2b50 | 1 | 1 |
| 12 | 0x5e2b18 | 0x5e2b1c | 1 | 1 |
| 13 | 0x5e2a5c | 0x5e2a7c | 3 | 2 |
| 14 | 0x5e2a7c | 0x5e2a7c | 1 | 1 |
| 15 | 0x5e2a7c | 0x5e2aa4 | 2 | 2 |
| 16 | 0x5e2aa8 | 0x5e2ab0 | 2 | 2 |
| 17 | 0x5e2b60 | 0x5e2d40 | 2 | 0 |
| 18 | 0x5e26c8 | 0x5e26cc | 1 | 2 |
| 19 | 0x5e26d0 | 0x5e26ec | 1 | 2 |
| 20 | 0x5e29cc | 0x5e29d0 | 1 | 1 |
| 21 | 0x5e26f0 | 0x5e26f4 | 1 | 1 |
| 22 | 0x5e29d4 | 0x5e29dc | 2 | 1 |
| 23 | 0x5e29dc | 0x5e29dc | 2 | 2 |
| 24 | 0x5e29e0 | 0x5e29ec | 1 | 2 |
| 25 | 0x5e2bdc | 0x5e2be8 | 1 | 2 |
| 26 | 0x5e2bec | 0x5e2c00 | 1 | 2 |
| 27 | 0x5e2c04 | 0x5e2c08 | 1 | 1 |
| 28 | 0x5e29f0 | 0x5e29f4 | 1 | 1 |
| 29 | 0x5e2c0c | 0x5e2c0c | 4 | 1 |
| 30 | 0x5e2c10 | 0x5e2c48 | 3 | 0 |
| 31 | 0x5e271c | 0x5e2774 | 1 | 2 |
| 32 | 0x5e2778 | 0x5e27cc | 1 | 2 |
| 33 | 0x5e27d0 | 0x5e27f8 | 1 | 2 |
| 34 | 0x5e27fc | 0x5e2800 | 1 | 2 |
| 35 | 0x5e2804 | 0x5e2818 | 1 | 1 |
| 36 | 0x5e281c | 0x5e2824 | 4 | 2 |
| 37 | 0x5e2828 | 0x5e2848 | 1 | 2 |
| 38 | 0x5e2848 | 0x5e2848 | 1 | 1 |
| 39 | 0x5e284c | 0x5e2850 | 2 | 1 |
| 40 | 0x5e2854 | 0x5e2860 | 2 | 2 |
| 41 | 0x5e2860 | 0x5e2860 | 1 | 1 |
| 42 | 0x5e2864 | 0x5e2884 | 2 | 2 |
| 43 | 0x5e2cd0 | 0x5e2cd0 | 1 | 2 |
| 44 | 0x5e2cd4 | 0x5e2cdc | 1 | 2 |
| 45 | 0x5e2ce0 | 0x5e2cec | 1 | 2 |
| 46 | 0x5e2cf0 | 0x5e2cf8 | 1 | 1 |
| 47 | 0x5e2cfc | 0x5e2d08 | 4 | 1 |
| 48 | 0x5e2888 | 0x5e2888 | 1 | 2 |
| 49 | 0x5e288c | 0x5e2894 | 1 | 2 |
| 50 | 0x5e2898 | 0x5e28a4 | 1 | 2 |
| 51 | 0x5e28a8 | 0x5e28b0 | 1 | 1 |
| 52 | 0x5e28b4 | 0x5e28d0 | 4 | 2 |
| 53 | 0x5e28d4 | 0x5e28d8 | 1 | 2 |
| 54 | 0x5e28f8 | 0x5e2900 | 1 | 1 |
| 55 | 0x5e28dc | 0x5e28e0 | 1 | 2 |
| 56 | 0x5e2904 | 0x5e2908 | 1 | 1 |
| 57 | 0x5e28e4 | 0x5e28e8 | 1 | 2 |
| 58 | 0x5e28ec | 0x5e28f4 | 1 | 1 |
| 59 | 0x5e290c | 0x5e2918 | 5 | 2 |
| 60 | 0x5e291c | 0x5e2944 | 2 | 2 |
| 61 | 0x5e2948 | 0x5e2950 | 1 | 2 |
| 62 | 0x5e2954 | 0x5e295c | 1 | 2 |
| 63 | 0x5e2960 | 0x5e2968 | 1 | 2 |
| 64 | 0x5e296c | 0x5e2974 | 1 | 2 |
| 65 | 0x5e2978 | 0x5e2978 | 1 | 2 |
| 66 | 0x5e297c | 0x5e2984 | 1 | 2 |
| 67 | 0x5e2988 | 0x5e2990 | 1 | 2 |
| 68 | 0x5e2d44 | 0x5e2d4c | 1 | 2 |
| 69 | 0x5e2d64 | 0x5e2d6c | 1 | 2 |
| 70 | 0x5e2d70 | 0x5e2d88 | 1 | 2 |
| 71 | 0x5e2d8c | 0x5e2d8c | 1 | 1 |
| 72 | 0x5e2d50 | 0x5e2d54 | 1 | 2 |
| 73 | 0x5e2d58 | 0x5e2d5c | 1 | 2 |
| 74 | 0x5e2d90 | 0x5e2d98 | 3 | 2 |
| 75 | 0x5e2d9c | 0x5e2dac | 1 | 1 |
| 76 | 0x5e2994 | 0x5e29a0 | 11 | 2 |
| 77 | 0x5e29a4 | 0x5e29ac | 1 | 1 |
| 78 | 0x5e29b0 | 0x5e29b8 | 2 | 2 |
| 79 | 0x5e29bc | 0x5e29c8 | 1 | 1 |
| 80 | 0x5e2d0c | 0x5e2d0c | 2 | 1 |
| 81 | 0x5e2c4c | 0x5e2c58 | 1 | 2 |
| 82 | 0x5e2c5c | 0x5e2c64 | 1 | 1 |
| 83 | 0x5e2c68 | 0x5e2ccc | 5 | 1 |
| 84 | 0x5e2d10 | 0x5e2d40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 131

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2668\n0x5e26b3"]
    BB1["Block 1\n0x5e26b4\n0x5e26b7"]
    BB2["Block 2\n0x5e26b8\n0x5e26c7"]
    BB3["Block 3\n0x5e26c8\n0x5e26cf"]
    BB4["Block 4\n0x5e26d0\n0x5e26ef"]
    BB5["Block 5\n0x5e26f0\n0x5e26f7"]
    BB6["Block 6\n0x5e26f8\n0x5e26ff"]
    BB7["Block 7\n0x5e2700\n0x5e271b"]
    BB8["Block 8\n0x5e271c\n0x5e2777"]
    BB9["Block 9\n0x5e2778\n0x5e27cf"]
    BB10["Block 10\n0x5e27d0\n0x5e27fb"]
    BB11["Block 11\n0x5e27fc\n0x5e2803"]
    BB12["Block 12\n0x5e2804\n0x5e281b"]
    BB13["Block 13\n0x5e281c\n0x5e2827"]
    BB14["Block 14\n0x5e2828\n0x5e2853"]
    BB15["Block 15\n0x5e2854\n0x5e2887"]
    BB16["Block 16\n0x5e2888\n0x5e288b"]
    BB17["Block 17\n0x5e288c\n0x5e2897"]
    BB18["Block 18\n0x5e2898\n0x5e28a7"]
    BB19["Block 19\n0x5e28a8\n0x5e28b3"]
    BB20["Block 20\n0x5e28b4\n0x5e28d3"]
    BB21["Block 21\n0x5e28d4\n0x5e28db"]
    BB22["Block 22\n0x5e28dc\n0x5e28e3"]
    BB23["Block 23\n0x5e28e4\n0x5e28eb"]
    BB24["Block 24\n0x5e28ec\n0x5e28f7"]
    BB25["Block 25\n0x5e28f8\n0x5e2903"]
    BB26["Block 26\n0x5e2904\n0x5e290b"]
    BB27["Block 27\n0x5e290c\n0x5e291b"]
    BB28["Block 28\n0x5e291c\n0x5e2947"]
    BB29["Block 29\n0x5e2948\n0x5e2953"]
    BB30["Block 30\n0x5e2954\n0x5e295f"]
    BB31["Block 31\n0x5e2960\n0x5e296b"]
    BB32["Block 32\n0x5e296c\n0x5e2977"]
    BB33["Block 33\n0x5e2978\n0x5e297b"]
    BB34["Block 34\n0x5e297c\n0x5e2987"]
    BB35["Block 35\n0x5e2988\n0x5e2993"]
    BB36["Block 36\n0x5e2994\n0x5e29a3"]
    BB37["Block 37\n0x5e29a4\n0x5e29af"]
    BB38["Block 38\n0x5e29b0\n0x5e29bb"]
    BB39["Block 39\n0x5e29bc\n0x5e29cb"]
    BB40["Block 40\n0x5e29cc\n0x5e29d3"]
    BB41["Block 41\n0x5e29d4\n0x5e29df"]
    BB42["Block 42\n0x5e29e0\n0x5e29ef"]
    BB43["Block 43\n0x5e29f0\n0x5e29f7"]
    BB44["Block 44\n0x5e29f8\n0x5e29fb"]
    BB45["Block 45\n0x5e29fc\n0x5e2a1b"]
    BB46["Block 46\n0x5e2a1c\n0x5e2a47"]
    BB47["Block 47\n0x5e2a48\n0x5e2a4b"]
    BB48["Block 48\n0x5e2a4c\n0x5e2a5b"]
    BB49["Block 49\n0x5e2a5c\n0x5e2aa7"]
    BB50["Block 50\n0x5e2aa8\n0x5e2ab3"]
    BB51["Block 51\n0x5e2ab4\n0x5e2b17"]
    BB52["Block 52\n0x5e2b18\n0x5e2b1f"]
    BB53["Block 53\n0x5e2b20\n0x5e2b27"]
    BB54["Block 54\n0x5e2b28\n0x5e2b53"]
    BB55["Block 55\n0x5e2b54\n0x5e2b5f"]
    BB56["Block 56\n0x5e2b60\n0x5e2bdb"]
    BB57["Block 57\n0x5e2bdc\n0x5e2beb"]
    BB58["Block 58\n0x5e2bec\n0x5e2c03"]
    BB59["Block 59\n0x5e2c04\n0x5e2c0b"]
    BB60["Block 60\n0x5e2c0c\n0x5e2c0f"]
    BB61["Block 61\n0x5e2c10\n0x5e2c4b"]
    BB62["Block 62\n0x5e2c4c\n0x5e2c5b"]
    BB63["Block 63\n0x5e2c5c\n0x5e2c67"]
    BB64["Block 64\n0x5e2c68\n0x5e2ccf"]
    BB65["Block 65\n0x5e2cd0\n0x5e2cd3"]
    BB66["Block 66\n0x5e2cd4\n0x5e2cdf"]
    BB67["Block 67\n0x5e2ce0\n0x5e2cef"]
    BB68["Block 68\n0x5e2cf0\n0x5e2cfb"]
    BB69["Block 69\n0x5e2cfc\n0x5e2d0b"]
    BB70["Block 70\n0x5e2d0c\n0x5e2d0f"]
    BB71["Block 71\n0x5e2d10\n0x5e2d17"]
    BB72["Block 72\n0x5e2d18\n0x5e2d43"]
    BB73["Block 73\n0x5e2d44\n0x5e2d4f"]
    BB74["Block 74\n0x5e2d50\n0x5e2d57"]
    BB75["Block 75\n0x5e2d58\n0x5e2d5f"]
    BB76["Block 76\n0x5e2d60\n0x5e2d63"]
    BB77["Block 77\n0x5e2d64\n0x5e2d6f"]
    BB78["Block 78\n0x5e2d70\n0x5e2d8b"]
    BB79["Block 79\n0x5e2d8c\n0x5e2d8f"]
    BB80["Block 80\n0x5e2d90\n0x5e2d9b"]
    BB81["Block 81\n0x5e2d9c\n0x5e2daf"]
    BB0 -->|"CONDITIONAL JUMP"| BB61
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB61
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB40
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB41
    BB6 -->|"CONDITIONAL JUMP"| BB45
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB46
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB62
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB65
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB15
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB36
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB73
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB64
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB70
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB60
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB57
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB42
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB60
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB55
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB49
    BB53 -->|"CONDITIONAL JUMP"| BB48
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB49
    BB55 -->|"CONDITIONAL JUMP"| BB51
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB72
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB71
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB73 -->|"CONDITIONAL JUMP"| BB77
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB80
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB36
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB80
    BB77 -->|"CONDITIONAL JUMP"| BB36
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB36
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB64
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB64
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e2668 | 0x5e26b3 | 19 |
| 1 | 0x5e26b4 | 0x5e26b7 | 1 |
| 2 | 0x5e26b8 | 0x5e26c7 | 4 |
| 3 | 0x5e26c8 | 0x5e26cf | 2 |
| 4 | 0x5e26d0 | 0x5e26ef | 8 |
| 5 | 0x5e26f0 | 0x5e26f7 | 2 |
| 6 | 0x5e26f8 | 0x5e26ff | 2 |
| 7 | 0x5e2700 | 0x5e271b | 7 |
| 8 | 0x5e271c | 0x5e2777 | 23 |
| 9 | 0x5e2778 | 0x5e27cf | 22 |
| 10 | 0x5e27d0 | 0x5e27fb | 11 |
| 11 | 0x5e27fc | 0x5e2803 | 2 |
| 12 | 0x5e2804 | 0x5e281b | 6 |
| 13 | 0x5e281c | 0x5e2827 | 3 |
| 14 | 0x5e2828 | 0x5e2853 | 11 |
| 15 | 0x5e2854 | 0x5e2887 | 13 |
| 16 | 0x5e2888 | 0x5e288b | 1 |
| 17 | 0x5e288c | 0x5e2897 | 3 |
| 18 | 0x5e2898 | 0x5e28a7 | 4 |
| 19 | 0x5e28a8 | 0x5e28b3 | 3 |
| 20 | 0x5e28b4 | 0x5e28d3 | 8 |
| 21 | 0x5e28d4 | 0x5e28db | 2 |
| 22 | 0x5e28dc | 0x5e28e3 | 2 |
| 23 | 0x5e28e4 | 0x5e28eb | 2 |
| 24 | 0x5e28ec | 0x5e28f7 | 3 |
| 25 | 0x5e28f8 | 0x5e2903 | 3 |
| 26 | 0x5e2904 | 0x5e290b | 2 |
| 27 | 0x5e290c | 0x5e291b | 4 |
| 28 | 0x5e291c | 0x5e2947 | 11 |
| 29 | 0x5e2948 | 0x5e2953 | 3 |
| 30 | 0x5e2954 | 0x5e295f | 3 |
| 31 | 0x5e2960 | 0x5e296b | 3 |
| 32 | 0x5e296c | 0x5e2977 | 3 |
| 33 | 0x5e2978 | 0x5e297b | 1 |
| 34 | 0x5e297c | 0x5e2987 | 3 |
| 35 | 0x5e2988 | 0x5e2993 | 3 |
| 36 | 0x5e2994 | 0x5e29a3 | 4 |
| 37 | 0x5e29a4 | 0x5e29af | 3 |
| 38 | 0x5e29b0 | 0x5e29bb | 3 |
| 39 | 0x5e29bc | 0x5e29cb | 4 |
| 40 | 0x5e29cc | 0x5e29d3 | 2 |
| 41 | 0x5e29d4 | 0x5e29df | 3 |
| 42 | 0x5e29e0 | 0x5e29ef | 4 |
| 43 | 0x5e29f0 | 0x5e29f7 | 2 |
| 44 | 0x5e29f8 | 0x5e29fb | 1 |
| 45 | 0x5e29fc | 0x5e2a1b | 8 |
| 46 | 0x5e2a1c | 0x5e2a47 | 11 |
| 47 | 0x5e2a48 | 0x5e2a4b | 1 |
| 48 | 0x5e2a4c | 0x5e2a5b | 4 |
| 49 | 0x5e2a5c | 0x5e2aa7 | 19 |
| 50 | 0x5e2aa8 | 0x5e2ab3 | 3 |
| 51 | 0x5e2ab4 | 0x5e2b17 | 25 |
| 52 | 0x5e2b18 | 0x5e2b1f | 2 |
| 53 | 0x5e2b20 | 0x5e2b27 | 2 |
| 54 | 0x5e2b28 | 0x5e2b53 | 11 |
| 55 | 0x5e2b54 | 0x5e2b5f | 3 |
| 56 | 0x5e2b60 | 0x5e2bdb | 31 |
| 57 | 0x5e2bdc | 0x5e2beb | 4 |
| 58 | 0x5e2bec | 0x5e2c03 | 6 |
| 59 | 0x5e2c04 | 0x5e2c0b | 2 |
| 60 | 0x5e2c0c | 0x5e2c0f | 1 |
| 61 | 0x5e2c10 | 0x5e2c4b | 15 |
| 62 | 0x5e2c4c | 0x5e2c5b | 4 |
| 63 | 0x5e2c5c | 0x5e2c67 | 3 |
| 64 | 0x5e2c68 | 0x5e2ccf | 26 |
| 65 | 0x5e2cd0 | 0x5e2cd3 | 1 |
| 66 | 0x5e2cd4 | 0x5e2cdf | 3 |
| 67 | 0x5e2ce0 | 0x5e2cef | 4 |
| 68 | 0x5e2cf0 | 0x5e2cfb | 3 |
| 69 | 0x5e2cfc | 0x5e2d0b | 4 |
| 70 | 0x5e2d0c | 0x5e2d0f | 1 |
| 71 | 0x5e2d10 | 0x5e2d17 | 2 |
| 72 | 0x5e2d18 | 0x5e2d43 | 11 |
| 73 | 0x5e2d44 | 0x5e2d4f | 3 |
| 74 | 0x5e2d50 | 0x5e2d57 | 2 |
| 75 | 0x5e2d58 | 0x5e2d5f | 2 |
| 76 | 0x5e2d60 | 0x5e2d63 | 1 |
| 77 | 0x5e2d64 | 0x5e2d6f | 3 |
| 78 | 0x5e2d70 | 0x5e2d8b | 7 |
| 79 | 0x5e2d8c | 0x5e2d8f | 1 |
| 80 | 0x5e2d90 | 0x5e2d9b | 3 |
| 81 | 0x5e2d9c | 0x5e2daf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 8 | 13 |
| 2 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |
| 23 | 29 |
| 0 | 30 |
| 18 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 31 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 43 | 47 |
| 42 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 48 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 52 | 59 |
| 36 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 68 | 72 |
| 72 | 73 |
| 68 | 74 |
| 74 | 75 |
| 60 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 36 | 80 |
| 32 | 81 |
| 81 | 82 |
| 31 | 83 |
| 31 | 84 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0x10001044, 8) |
| global_write | addr: (unique, 0x1000105c, 8) |
| global_write | addr: (unique, 0x10001255, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5e1300, 8) |
| call_arg | callee: (ram, 0x328b70, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5e2e30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100010a4, 8) |
| global_write | addr: (unique, 0x100010b4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x5e1300, 8) |
| call_arg | callee: (ram, 0x5e2e30, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| global_write | addr: (unique, 0x100010e8, 8) |
| global_write | addr: (unique, 0x100010f8, 8) |
| global_write | addr: (unique, 0x10000c3b, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessCollision["ProcessCollision"]
    CMatrix_callee["CMatrix"]
    ProcessCollision -->|"call"| CMatrix_callee
    None_callee[""]
    ProcessCollision --->|"indirect"| None_callee
    ApplySpeed_callee["ApplySpeed"]
    ProcessCollision -->|"call"| ApplySpeed_callee
    Reorthogonalise_callee["Reorthogonalise"]
    ProcessCollision -->|"call"| Reorthogonalise_callee
    CheckCollision_callee["CheckCollision"]
    ProcessCollision -->|"call"| CheckCollision_callee
    operator__callee["operator="]
    ProcessCollision -->|"call"| operator__callee
    None_callee[""]
    ProcessCollision -->|"call"| None_callee
    ApplySpeed_callee["ApplySpeed"]
    ProcessCollision -->|"call"| ApplySpeed_callee
    CheckCollision_callee["CheckCollision"]
    ProcessCollision -->|"call"| CheckCollision_callee
    operator__callee["operator="]
    ProcessCollision -->|"call"| operator__callee
    ApplySpeed_callee["ApplySpeed"]
    ProcessCollision -->|"call"| ApplySpeed_callee
    Reorthogonalise_callee["Reorthogonalise"]
    ProcessCollision -->|"call"| Reorthogonalise_callee
    CheckCollision_callee["CheckCollision"]
    ProcessCollision -->|"call"| CheckCollision_callee
    operator__callee["operator="]
    ProcessCollision -->|"call"| operator__callee
    ClearScanCodes_callee["ClearScanCodes"]
    ProcessCollision -->|"call"| ClearScanCodes_callee
    ProcessCollisionSectorList_SimpleCar_callee["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollision -->|"call"| ProcessCollisionSectorList_SimpleCar_callee
    GetColModel_callee["GetColModel"]
    ProcessCollision -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    ProcessCollision -->|"call"| operator__callee
    operator__callee["operator*"]
    ProcessCollision -->|"call"| operator__callee
    FindGhostRoadHeight_callee["FindGhostRoadHeight"]
    ProcessCollision -->|"call"| FindGhostRoadHeight_callee
    ForceUpVector_callee["ForceUpVector"]
    ProcessCollision -->|"call"| ForceUpVector_callee
    FindGhostRoadHeight_callee["FindGhostRoadHeight"]
    ProcessCollision -->|"call"| FindGhostRoadHeight_callee
    None_callee[""]
    ProcessCollision --->|"indirect"| None_callee
    ApplySpeed_callee["ApplySpeed"]
    ProcessCollision -->|"call"| ApplySpeed_callee
    Reorthogonalise_callee["Reorthogonalise"]
    ProcessCollision -->|"call"| Reorthogonalise_callee
    RemoveAndAdd_callee["RemoveAndAdd"]
    ProcessCollision -->|"call"| RemoveAndAdd_callee
    SwitchVehicleToRealPhysics_callee["SwitchVehicleToRealPhysics"]
    ProcessCollision -->|"call"| SwitchVehicleToRealPhysics_callee
    RemoveAndAdd_callee["RemoveAndAdd"]
    ProcessCollision -->|"call"| RemoveAndAdd_callee
    RemoveAndAdd_callee["RemoveAndAdd"]
    ProcessCollision -->|"call"| RemoveAndAdd_callee
    operator__callee["operator="]
    ProcessCollision -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ProcessCollision -->|"call"| _CMatrix_callee
    IsPlayer_callee["IsPlayer"]
    ProcessCollision -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x5e2750` | No | Yes | CMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e2768` | Yes | No |  |
| `ApplySpeed` | `CPhysical` | `0x5e1300` | `0x5e277c` | No | No |  |
| `Reorthogonalise` | `CMatrix` | `0x328b70` | `0x5e2784` | No | Yes | Reorthogonalise |
| `CheckCollision` | `CPhysical` | `0x5e2e30` | `0x5e27b0` | No | No |  |
| `operator=` | `CMatrix` | `0x323730` | `0x5e27d8` | No | Yes | operator= |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x5e283c` | No | No |  |
| `ApplySpeed` | `CPhysical` | `0x5e1300` | `0x5e286c` | No | No |  |
| `CheckCollision` | `CPhysical` | `0x5e2e30` | `0x5e2874` | No | No |  |
| `operator=` | `CMatrix` | `0x323730` | `0x5e28bc` | No | Yes | operator= |
| `ApplySpeed` | `CPhysical` | `0x5e1300` | `0x5e2920` | No | No |  |
| `Reorthogonalise` | `CMatrix` | `0x328b70` | `0x5e2928` | No | Yes | Reorthogonalise |
| `CheckCollision` | `CPhysical` | `0x5e2e30` | `0x5e29b4` | No | No |  |
| `operator=` | `CMatrix` | `0x323730` | `0x5e29c4` | No | Yes | operator= |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x5e29cc` | No | Yes | ClearScanCodes |
| `ProcessCollisionSectorList_SimpleCar` | `CPhysical` | `0x5e44c0` | `0x5e29e8` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x5e2a20` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x5e2ac4` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x5e2adc` | No | Yes | operator* |
| `FindGhostRoadHeight` | `CCarCtrl` | `0x324fe0` | `0x5e2b0c` | No | Yes | FindGhostRoadHeight |
| `ForceUpVector` | `CMatrix` | `0x31ccd0` | `0x5e2b88` | No | Yes | ForceUpVector |
| `FindGhostRoadHeight` | `CCarCtrl` | `0x324fe0` | `0x5e2b90` | No | Yes | FindGhostRoadHeight |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e2ba4` | Yes | No |  |
| `ApplySpeed` | `CPhysical` | `0x5e1300` | `0x5e2bb8` | No | No |  |
| `Reorthogonalise` | `CMatrix` | `0x328b70` | `0x5e2bc0` | No | Yes | Reorthogonalise |
| `RemoveAndAdd` | `CPhysical` | `0x5e08d0` | `0x5e2bc8` | No | No |  |
| `SwitchVehicleToRealPhysics` | `CCarCtrl` | `0x323550` | `0x5e2c08` | No | Yes | SwitchVehicleToRealPhysics |
| `RemoveAndAdd` | `CPhysical` | `0x5e08d0` | `0x5e2c48` | No | No |  |
| `RemoveAndAdd` | `CPhysical` | `0x5e08d0` | `0x5e2cc8` | No | No |  |
| `operator=` | `CMatrix` | `0x323730` | `0x5e2d04` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5e2d14` | No | Yes | ~CMatrix |
| `IsPlayer` | `CPed` | `0x328750` | `0x5e2d68` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878e30` | — | — | INDIRECTION | No | Yes |
| `0x8d19c0` | — | — | DATA | No | Yes |
| `0x930028` | — | — | DATA | No | Yes |
| `0x930340` | — | — | DATA | No | Yes |
| `0x930410` | — | — | DATA | No | Yes |
| `0x9304e0` | — | — | DATA | No | Yes |
| `0x930f70` | — | — | DATA | No | Yes |
| `0x931c08` | — | — | DATA | No | Yes |
| `0x931cf0` | — | — | DATA | No | Yes |
| `0x931ea0` | — | — | DATA | No | Yes |
| `0x931f90` | — | — | DATA | No | Yes |
| `0x933158` | — | — | DATA | No | Yes |
| `0x93bbb0` | — | — | DATA | No | Yes |
| `0x93bea0` | — | — | DATA | No | Yes |
| `0x93c0d0` | — | — | DATA | No | Yes |
| `0x93c300` | — | — | DATA | No | Yes |
| `0x93c528` | — | — | DATA | No | Yes |
| `0x93c778` | — | — | DATA | No | Yes |
| `0x93c9c8` | — | — | DATA | No | Yes |
| `0x93cc18` | — | — | DATA | No | Yes |
| `0x93ce68` | — | — | DATA | No | Yes |
| `0x93d0b8` | — | — | DATA | No | Yes |
| `0x93d2e0` | — | — | DATA | No | Yes |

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
