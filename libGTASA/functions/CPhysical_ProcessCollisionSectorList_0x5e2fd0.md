_Part 1 of 2_ | [Next part](CPhysical_ProcessCollisionSectorList_0x5e2fd0_2.md)

---

# Function: `ProcessCollisionSectorList`

> **Qualified Name:** `CPhysical::ProcessCollisionSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e2fd0` |
| **Signature** | `bool ProcessCollisionSectorList(CPhysical * this, Int32 x, Int32 y)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1340 |
| **Body Range** | `0x5e2fd0` .. `0x5e44bf` |

## Function Metadata

**Comment:**

Physical.cpp:4205
DWARF DIE: a1ceb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessCollisionSectorList(CPhysical * this, Int32 x, Int32 y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e2fd0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ProcessCollisionSectorList(CPhysical * this, Int32 x, Int32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: GetBoundCentre @ 0x331810 | CEntity
 * CALLEE: GetIsTouching @ 0x31d990 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetDamagedPieceRecord @ 0x5e0c94 | CPhysical
 * CALLEE: GetAdhesionGroup @ 0x319500 | SurfaceInfos_c
 * CALLEE: ApplySoftCollision @ 0x5e76fc | CPhysical
 * CALLEE: GetAdhesiveLimit @ 0x31d780 | SurfaceInfos_c
 * CALLEE: ApplyFriction @ 0x5e1a50 | CPhysical
 * CALLEE: ApplyCollisionAlt @ 0x5e7108 | CPhysical
 * CALLEE: ApplyCollision @ 0x5e583c | CPhysical
 * CALLEE: ApplyFriction @ 0x5e9248 | CPhysical
 * CALLEE: ApplySoftCollision @ 0x5e7a5c | CPhysical
 * CALLEE: ObjectDamage @ 0x32fd70 | CObject
 * CALLEE: DoesNotCollideWithFlyers @ 0x3317e0 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: KillPedWithCar @ 0x330030 | CPed
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: SwitchVehicleToRealPhysics @ 0x323550 | CCarCtrl
 * TYPE: CColModel * | CColModel
 * TYPE: CEntity * | CEntity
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
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: CColPoint * | CColPoint
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPhysical * | CPhysical
 * TYPE: CPed * | CPed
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
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 * TYPE: CPlayerPed * | CPlayerPed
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Physical.cpp:4205
   DWARF DIE: a1ceb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessCollisionSectorList(CPhysical * this, Int32 x, Int32 y) */

bool __thiscall CPhysical::ProcessCollisionSectorList(CPhysical *this,Int32 x,Int32 y)

{
  CVector *pCVar1;
  CVector *pCVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  CSimpleTransform *pCVar7;
  CPed *this_00;
  CPhysicalFlags CVar8;
  CEntityInfo CVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int32 iVar15;
  CPlayerPed *pCVar16;
  CMatrix *pCVar17;
  CPed *this_01;
  CPed *pEntityResponsible;
  uint uVar18;
  CSector *pCVar19;
  CColModel *pCVar20;
  CEntity *pCVar21;
  CFlags CVar22;
  CFlags CVar23;
  CVector *pCVar24;
  CPtrNode *pCVar25;
  byte bVar26;
  ulong uVar27;
  CColPoint *colPoint;
  CVector *pCVar28;
  undefined4 uVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  float fVar33;
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  float radius;
  float fVar39;
  CVector CVar40;
  float local_14c;
  CMatrix local_128;
  RwV3d local_d8;
  CVector CStack_c8;
  char local_b8 [4];
  char local_b4 [4];
  char local_b0 [4];
  char local_ac [4];
  float local_a8;
  float local_a4;
  
                    /* Unresolved local var: int32 count@[???]
                       Unresolved local var: float fImpulseMagnitudeA@[???]
                       Unresolved local var: float fImpulseMagnitudeB@[???]
                       Unresolved local var: bool bSkipTest@[???]
                       Unresolved local var: float radius@[???]
                       Unresolved local var: CVector centre@[???]
                       Unresolved local var: CPtrList * pList@[???]
                       Unresolved local var: bool bForceSoftCollision@[???]
                       Unresolved local var: bool bReturnTrueAtEnd@[???]
                       Unresolved local var: bool bIsTouching@[???]
                       Unresolved local var: bool bForceBuildingCol@[???]
                       Unresolved local var: bool bSwitchOffCol@[???]
                       Unresolved local var: Int32 nNoOfSoftCollisions@[???]
                       Unresolved local var: Int32 nNoOfCollisions@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???] */
  if (((ProcessCollisionSectorList(int,int)::aColPoints & 1) == 0) &&
     (iVar12 = __cxa_guard_acquire(&ProcessCollisionSectorList(int,int)::aColPoints), iVar12 != 0))
  {
    __cxa_guard_release(&ProcessCollisionSectorList(int,int)::aColPoints);
  }
  local_ac[0] = '\0';
  local_b0[0] = '\0';
  local_b4[0] = '\0';
  local_a8 = -1.0;
  local_a4 = -1.0;
  local_b8[0] = '\0';
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  radius = (CModelInfo::ms_modelInfoPtrs[(this->super_CEntity).m_nModelIndex]->m_pColModel->
           super_CBoundingBox).m_sphereBound.m_fRadius;
  CEntity::GetBoundCentre(&this->super_CEntity,&CStack_c8);
  pCVar1 = &this->m_vecMoveFriction;
  pCVar2 = &this->m_vecTurnFriction;
  bVar10 = false;
  local_14c = 0.2;
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
  uVar5 = x & (x >> 0x1f ^ 0xffffffffU);
  uVar6 = y & (y >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
  if (0x76 < (int)uVar5) {
    uVar5 = 0x77;
  }
  uVar4 = x & 0xfU | (y & 0xfU) << 4;
  if (0x76 < (int)uVar6) {
    uVar6 = 0x77;
  }
  iVar12 = 4;
LAB_005e3144:
  switch(iVar12) {
  case 0:
    return bVar10;
  case 1:
    pCVar19 = (CSector *)(CWorld::ms_aRepeatSectors[uVar4].m_ptrListArray + 1);
    break;
  case 2:
    pCVar19 = (CSector *)(CWorld::ms_aRepeatSectors[uVar4].m_ptrListArray + 2);
    break;
  case 3:
    pCVar19 = (CSector *)(CWorld::ms_aRepeatSectors + uVar4);
    break;
  case 4:
    pCVar19 = CWorld::ms_aSectors + (uVar5 + uVar6 * 0x78);
    break;
  default:
    pCVar19 = (CSector *)0x0;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CPtrNode * pNode@[???] */
  pCVar25 = (pCVar19->m_buildingPtrListArray).super_CPtrList.m_pHead;
  iVar12 = iVar12 + -1;
joined_r0x005e3188:
  if (pCVar25 != (CPtrNode *)0x0) {
    do {
      colPoint = ProcessCollisionSectorList::aColPoints;
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CEntity * pEntity@[???] */
      this_00 = pCVar25->m_pVoid;
      pCVar25 = pCVar25->m_pNext;
                    /* Begin: inline bool GetUsesCollision(CEntity * this) */
      if (((this_00 != (CPed *)this) &&
          (((ulong)(this_00->super_CPhysical).super_CEntity.m_nFlags & 1) != 0)) &&
         ((this_00->super_CPhysical).super_CEntity.m_nScanCode != CWorld::ms_nCurrentScanCode)) {
        bVar11 = CEntity::GetIsTouching((CEntity *)this_00,&CStack_c8,radius);
        if (bVar11) {
          local_ac[0] = '\0';
          local_b0[0] = '\0';
          local_b4[0] = '\0';
          local_b8[0] = '\0';
          CVar8 = this->m_nPhysicalFlags;
          this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar8 & 0xffffefff);
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
          if (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 1) {
            local_b0[0] = '\0';
            if ((((uint)CVar8 >> 6 & 1) != 0) &&
               ((*(byte *)&(this->super_CEntity).m_nFlags >> 4 & 1) != 0)) {
              local_b8[0] = '\x01';
            }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
            if ((((((uint)CVar8 >> 2 & 1) == 0) ||
                 ((((byte)(this->super_CEntity).m_info & 7) == 2 &&
                  (*(int *)&this[4].m_listEntryInfo.m_pHead != 6)))) &&
                ((pCVar21 = this->m_pAttachToEntity, pCVar21 == (CEntity *)0x0 ||
                 ((2 < (byte)(((byte)pCVar21->m_info & 7) - 2) ||
                  ((*(byte *)((long)&pCVar21[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) ==
                   0)))))) &&
               ((((CPed *)this->m_pNOCollisionVehicle != this_00 && (((uint)CVar8 & 0x82) != 0x80))
                && (((((uint)CVar8 >> 0x18 & 1) == 0 ||
                     ((byte)((byte)(this->super_CEntity).m_info >> 3 | 8) == 8)) ||
                    (bVar11 = CEntity::DoesNotCollideWithFlyers((CEntity *)this_00), !bVar11))))))
            goto LAB_005e3304;
            local_ac[0] = '\x01';
                    /* Begin: inline bool GetUsesCollision(CEntity * this) */
            CVar22 = (this->super_CEntity).m_nFlags;
          }
          else {
            (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x10])
                      (this,this_00,0,local_ac,local_b0,local_b4,local_b8);
LAB_005e3304:
            CVar22 = (this->super_CEntity).m_nFlags;
          }
          if ((((ulong)CVar22 & 1) == 0) || (local_ac[0] != '\0' || local_b0[0] != '\0')) {
                    /* Begin: inline void SetScanCode(CEntity * this, uint16 nScanCode) */
            (this_00->super_CPhysical).super_CEntity.m_nScanCode = CWorld::ms_nCurrentScanCode;
            if (local_ac[0] == '\0') {
              iVar14 = (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x17])
                                 (this,this_00,ProcessCollisionSectorList::aColPoints);
              if (((((this->m_nPhysicalFlags).field_0x2 & 1) != 0) && (0 < iVar14)) &&
                 (local_b0[0] == '\0')) {
                return true;
              }
              if (((iVar14 == 0) && ((CPed *)this->m_pNOCollisionVehicle == this_00)) &&
                 (pCVar16 = FindPlayerPed(-1), pCVar16 == (CPlayerPed *)this))
              goto code_r0x005e33fc;
            }
          }
          else {
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
            if (((((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 1) ||
                (((uint)(this_00->super_CPhysical).m_nPhysicalFlags >> 3 & 1) != 0)) ||
               (local_b4[0] != '\0')) {
              (this_00->super_CPhysical).super_CEntity.m_nScanCode = CWorld::ms_nCurrentScanCode;
              uVar13 = (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x17])
                                 (this,this_00,ProcessCollisionSectorList::aColPoints);
              if (0 < (int)uVar13) {
                local_128.xx = 0.0;
                local_128.yx = 0.0;
                    /* Begin: lexical_block_3_1_14 - Disjoint
                       Unresolved local var: uint8 nDone@[???]
                       Unresolved local var: float fMaxImpulse@[???]
                       Unresolved local var: CVector vecMoveSpeedIncrement@[???]
                       Unresolved local var: CVector vecTurnSpeedIncrement@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                local_128.zx = 0.0;
                local_d8.x = 0.0;
                local_d8.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                local_d8.z = 0.0;
                if ((*(byte *)&(this->super_CEntity).m_nFlags >> 3 & 1) == 0) {
                  bVar26 = 0;
                  uVar27 = (ulong)uVar13;
                  fVar32 = 0.0;
                  do {
                    if ((local_b8[0] == '\0') && (3 < (colPoint->m_dataA).m_nPieceType - 0xd)) {
                      bVar11 = ApplyCollisionAlt(this,(CEntity *)this_00,colPoint,&local_a4,
                                                 (CVector *)&local_128,(CVector *)&local_d8);
                      fVar35 = local_a4;
                      if (bVar11) {
                        bVar26 = bVar26 + 1;
                        fVar32 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,colPoint);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                        if (((byte)(this->super_CEntity).m_info & 7) == 2) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
                          if ((*(int *)&this[4].field_0xd4 != 5) ||
                             (fVar30 = 0.0, (colPoint->m_dataB).m_nSurfaceType != '+')) {
                            SetDamagedPieceRecord(this,local_a4,(CEntity *)this_00,colPoint,1.0);
                            fVar30 = fVar32 / (float)(int)uVar13;
                          }
                          fVar32 = local_14c;
                          if ((this->super_CEntity).m_nModelIndex == 0x1b9) {
LAB_005e3704:
                            fVar32 = fVar30 * fVar32;
                          }
                          else if (*(int *)&this[4].field_0xd4 == 5) {
                            fVar32 = 0.0;
                            if ((0.6 < (colPoint->m_vecNormal).super_RwV3d.z) &&
                               ((iVar15 = SurfaceInfos_c::GetAdhesionGroup
                                                    (&g_surfaceInfos,
                                                     (uint)(colPoint->m_dataB).m_nSurfaceType),
                                iVar15 == 3 ||
                                (iVar15 = SurfaceInfos_c::GetAdhesionGroup
                                                    (&g_surfaceInfos,
                                                     (uint)(colPoint->m_dataB).m_nSurfaceType),
                                fVar32 = fVar30, iVar15 == 4)))) {
LAB_005e3518:
                              fVar32 = fVar30 * 3.0;
                            }
                          }
                          else {
                            fVar32 = fVar30;
                            if (*(int *)&this[4].m_listEntryInfo.m_pHead != 6) {
                              bVar3 = (byte)(this->super_CEntity).m_info & 0xf8;
                              if (bVar3 == 0x28) goto LAB_005e3518;
                              pCVar17 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                              if ((((pCVar17->zz <= 0.3) ||
                                   (fVar33 = (this->m_vecMoveSpeed).super_RwV3d.x,
                                   fVar32 = (this->m_vecMoveSpeed).super_RwV3d.y,
                                   fVar36 = (this->m_vecMoveSpeed).super_RwV3d.z,
                                   PHYSICAL_CAR_FRICTION_SPEED_LIMSQR <=
                                   fVar32 * fVar32 + fVar33 * fVar33 + fVar36 * fVar36)) ||
                                  (fVar36 = (this->m_vecTurnSpeed).super_RwV3d.x,
                                  fVar33 = (this->m_vecTurnSpeed).super_RwV3d.y,
                                  fVar38 = (this->m_vecTurnSpeed).super_RwV3d.z, fVar32 = 0.0,
                                  PHYSICAL_CAR_FRICTION_TURN_LIMSQR <=
                                  fVar33 * fVar33 + fVar36 * fVar36 + fVar38 * fVar38)) &&
                                 ((bVar3 == 0x20 ||
                                  (uVar29 = (colPoint->m_vecNormal).super_RwV3d.x,
                                  uVar31 = (colPoint->m_vecNormal).super_RwV3d.y,
                                  uVar34 = pCVar17->xz, uVar37 = pCVar17->yz, fVar32 = fVar30,
                                  (float)uVar29 * (float)uVar34 + (float)uVar31 * (float)uVar37 +
                                  pCVar17->zz * (colPoint->m_vecNormal).super_RwV3d.z < 0.707)))) {
                                fVar32 = (PHYSICAL_CAR_FRICTION_MULT * local_a4) / this->m_fMass;
                                goto LAB_005e3704;
                              }
                            }
                          }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                          fVar30 = fVar32;
                          if ((((byte)(this->super_CEntity).m_info & 7) == 2) &&
                             (fVar30 = fVar32 + fVar32,
                             *(int *)&this[4].m_listEntryInfo.m_pHead != 6)) {
                            fVar30 = fVar32;
                          }
                        }
                        else {
                    /* Begin: lexical_block_3_1_14_2 - Disjoint
                       Unresolved local var: float fAdhesiveLimit@[???] */
                          fVar30 = PHYSICAL_CAR_FRICTION_MULT * local_a4;
                          SetDamagedPieceRecord(this,local_a4,(CEntity *)this_00,colPoint,1.0);
                          fVar30 = (fVar32 / (float)(int)uVar13) * fVar30;
                        }
LAB_005e3650:
                        bVar11 = ApplyFriction(this,fVar30,colPoint);
                        fVar32 = fVar35;
                        if (bVar11) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                          (this->super_CEntity).m_nFlags =
                               (CFlags)((ulong)(this->super_CEntity).m_nFlags | 8);
                        }
                      }
                    }
                    else {
                      bVar11 = ApplySoftCollision(this,(CEntity *)this_00,colPoint,&local_a4);
                      if ((bVar11) &&
                         (((colPoint->m_dataA).m_nSurfaceType != '<' ||
                          ((colPoint->m_dataB).m_nSurfaceType != '<')))) {
                    /* Begin: lexical_block_3_1_14_6
                       Unresolved local var: float fAdhesiveLimit@[???] */
                        fVar30 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,colPoint);
                        fVar35 = fVar32;
                        goto LAB_005e3650;
                      }
                    }
                    uVar27 = uVar27 - 1;
                    colPoint = colPoint + 1;
                  } while (uVar27 != 0);
                }
                else {
                  bVar26 = 0;
                  uVar27 = (ulong)uVar13;
                  fVar32 = 0.0;
                  do {
                    if ((local_b8[0] == '\0') && (3 < (colPoint->m_dataA).m_nPieceType - 0xd)) {
                      bVar11 = ApplyCollisionAlt(this,(CEntity *)this_00,colPoint,&local_a4,
                                                 (CVector *)&local_128,(CVector *)&local_d8);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                      if ((bVar11) &&
                         (((bVar26 = bVar26 + 1, fVar32 = local_a4,
                           ((byte)(this->super_CEntity).m_info & 7) != 2 ||
                           (*(int *)&this[4].field_0xd4 != 5)) ||
                          ((colPoint->m_dataB).m_nSurfaceType != '+')))) {
                        SetDamagedPieceRecord(this,local_a4,(CEntity *)this_00,colPoint,1.0);
                      }
                    }
                    else {
                      ApplySoftCollision(this,(CEntity *)this_00,colPoint,&local_a4);
                    }
                    uVar27 = uVar27 - 1;
                    colPoint = colPoint + 1;
                  } while (uVar27 != 0);
                }
                if (bVar26 != 0) {
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                  fVar33 = (this->m_vecMoveSpeed).super_RwV3d.z;
                  fVar36 = (this->m_vecTurnSpeed).super_RwV3d.x;
                  fVar39 = 1.0 / (float)bVar26;
                  fVar30 = (this->m_vecMoveSpeed).super_RwV3d.x + local_128.xx * fVar39;
                  fVar35 = (this->m_vecMoveSpeed).super_RwV3d.y + local_128.yx * fVar39;
                  (this->m_vecMoveSpeed).super_RwV3d.x = fVar30;
                  (this->m_vecMoveSpeed).super_RwV3d.y = fVar35;
                  (this->m_vecMoveSpeed).super_RwV3d.z = fVar33 + local_128.zx * fVar39;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                  fVar33 = (this->m_vecTurnSpeed).super_RwV3d.y;
                  fVar38 = (this->m_vecTurnSpeed).super_RwV3d.z;
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                  (this->m_vecTurnSpeed).super_RwV3d.x = fVar36 + local_d8.x * fVar39;
                  (this->m_vecTurnSpeed).super_RwV3d.y = fVar33 + local_d8.y * fVar39;
                  (this->m_vecTurnSpeed).super_RwV3d.z = fVar38 + local_d8.z * fVar39;
                  if ((((CWorld::bNoMoreCollisionTorque == '\0') &&
                       ((this->super_CEntity).m_info == (CEntityInfo)0x2)) && (0.2 < ABS(fVar30)))
                     && ((0.2 < ABS(fVar35) && (((this->m_nPhysicalFlags).field_0x1 & 1) == 0)))) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    fVar38 = (this->m_vecTurnFriction).super_RwV3d.y;
                    fVar39 = (this->m_vecTurnFriction).super_RwV3d.z;
                    fVar33 = (float)(int)uVar13;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    fVar35 = 1.0 / fVar33;
                    fVar30 = (this->m_vecMoveFriction).super_RwV3d.x;
                    fVar36 = (this->m_vecMoveFriction).super_RwV3d.y;
                    (this->m_vecTurnFriction).super_RwV3d.x =
                         (this->m_vecTurnFriction).super_RwV3d.x + local_d8.x * -0.3 * fVar35;
                    (this->m_vecTurnFriction).super_RwV3d.y = fVar38 + local_d8.y * -0.3 * fVar35;
                    (this->m_vecMoveFriction).super_RwV3d.x =
                         fVar30 + (local_128.xx * -0.3) / fVar33;
                    (this->m_vecMoveFriction).super_RwV3d.y =
                         fVar36 + (local_128.yx * -0.3) / fVar33;
                    (this->m_vecTurnFriction).super_RwV3d.z = fVar39 + local_d8.z * -0.3 * fVar35;
                  }
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
                  if (((((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 4) &&
                      (20.0 < fVar32)) &&
                     ((char)(this_00->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound.
                            m_BankSlotID != '\0')) {
                    CObject::ObjectDamage
                              ((CObject *)this_00,fVar32,
                               &ProcessCollisionSectorList::aColPoints[0].m_vecPosition,
                               &ProcessCollisionSectorList::aColPoints[0].m_vecNormal,
                               &this->super_CEntity,WEAPONTYPE_UNIDENTIFIED);
                  }
                  if (CWorld::bSecondShift == '\0') {
                    return true;
                  }
                  bVar10 = true;
                }
              }
            }
            else {
                    /* Begin: lexical_block_3_1_11 - Disjoint
                       Unresolved local var: CPhysical * pPhysical@[???] */
              (this_00->super_CPhysical).super_CEntity.m_nScanCode = CWorld::ms_nCurrentScanCode;
              uVar13 = (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x17])
                                 (this,this_00,ProcessCollisionSectorList::aColPoints);
              if (0 < (int)uVar13) {
                    /* Begin: lexical_block_3_1_11_2 - Disjoint
                       Unresolved local var: bool bDone@[???]
                       Unresolved local var: float fMaxImpulseA@[???]
                       Unresolved local var: float fMaxImpulseB@[???] */
                CVar23 = (this->super_CEntity).m_nFlags;
                CVar22 = (this_00->super_CPhysical).super_CEntity.m_nFlags;
                uVar18 = CVar22._0_4_;
                if ((CVar23._0_4_ >> 3 & 1) == 0) {
                  if ((uVar18 >> 3 & 1) == 0) {
                    iVar14 = 0;
                    fVar32 = 0.0;
                    fVar35 = 0.0;
                    uVar27 = (ulong)uVar13;
                    do {
                      if ((local_b8[0] == '\0') && (3 < (colPoint->m_dataA).m_nPieceType - 0xd)) {
                        bVar11 = ApplyCollision(this,&this_00->super_CPhysical,colPoint,&local_a4,
                                                &local_a8);
                        fVar33 = local_a4;
                        fVar30 = local_a8;
                        if (bVar11) {
                    /* Begin: lexical_block_3_1_11_2_2
                       Unresolved local var: float fAdhesiveLimit@[???] */
                          SetDamagedPieceRecord(this,local_a4,(CEntity *)this_00,colPoint,1.0);
                          SetDamagedPieceRecord
                                    (&this_00->super_CPhysical,local_a8,&this->super_CEntity,
                                     colPoint,-1.0);
                          fVar36 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,colPoint);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                          fVar36 = fVar36 / (float)(int)uVar13;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                          if (((((byte)(this->super_CEntity).m_info & 7) == 2) &&
                              (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 2)) &&
                             ((fVar35 = (this->m_vecMoveSpeed).super_RwV3d.x,
                              fVar32 = (this->m_vecMoveSpeed).super_RwV3d.y,
                              fVar38 = (this->m_vecMoveSpeed).super_RwV3d.z,
                              PHYSICAL_CAR_FRICTION_SPEED_LIMSQR <
                              fVar32 * fVar32 + fVar35 * fVar35 + fVar38 * fVar38 ||
                              (fVar35 = (this->m_vecTurnSpeed).super_RwV3d.x,
                              fVar32 = (this->m_vecTurnSpeed).super_RwV3d.y,
                              fVar38 = (this->m_vecTurnSpeed).super_RwV3d.z,
                              PHYSICAL_CAR_FRICTION_TURN_LIMSQR <
                              fVar32 * fVar32 + fVar35 * fVar35 + fVar38 * fVar38)))) {
                            fVar36 = fVar36 * PHYSICAL_CARCAR_FRICTION_MULT * local_a4;
                          }
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
                          fVar32 = fVar30;
                          fVar35 = fVar33;
                          if (((ulong)(this_00->super_CPhysical).super_CEntity.m_nFlags & 0x40004)
                              == 0) {
                            bVar11 = ApplyFriction(this,&this_00->super_CPhysical,fVar36,colPoint);
                            if (bVar11) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                              (this->super_CEntity).m_nFlags =
                                   (CFlags)((ulong)(this->super_CEntity).m_nFlags | 8);
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                              (this_00->super_CPhysical).super_CEntity.m_nFlags =
                                   (CFlags)((ulong)(this_00->super_CPhysical).super_CEntity.m_nFlags
                                           | 8);
                            }
                          }
                          else {
                            bVar11 = ApplyFriction(this,fVar36,colPoint);
                            if (bVar11) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                              (this->super_CEntity).m_nFlags =
                                   (CFlags)((ulong)(this->super_CEntity).m_nFlags | 8);
                            }
                          }
                        }
                      }
                      else {
                        iVar14 = iVar14 + 1;
                        ApplySoftCollision(this,&this_00->super_CPhysical,colPoint,&local_a4,
                                           &local_a8);
                        if ((colPoint->m_dataB).m_nPieceType - 0xd < 4) {
                          SetDamagedPieceRecord
                                    (&this_00->super_CPhysical,local_a8,&this->super_CEntity,
                                     colPoint,-1.0);
                        }
                      }
                      uVar27 = uVar27 - 1;
                      colPoint = colPoint + 1;
                    } while (uVar27 != 0);
                  }
                  else {
                    /* Begin: lexical_block_3_1_11_2_5
                       Unresolved local var: CVector vecOldMoveFriction@[???]
                       Unresolved local var: CVector vecOldTurnFriction@[???] */
                    pCVar24 = &(this_00->super_CPhysical).m_vecMoveFriction;
                    local_128.xx = (pCVar24->super_RwV3d).x;
                    local_128.yx = (pCVar24->super_RwV3d).y;
                    local_128.zx = (this_00->super_CPhysical).m_vecMoveFriction.super_RwV3d.z;
                    iVar14 = 0;
                    pCVar28 = &(this_00->super_CPhysical).m_vecTurnFriction;
                    local_d8.x = (pCVar28->super_RwV3d).x;
                    local_d8.y = (pCVar28->super_RwV3d).y;
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                    fVar32 = 0.0;
                    local_d8.z = (this_00->super_CPhysical).m_vecTurnFriction.super_RwV3d.z;
                    uVar27 = (ulong)uVar13;
                    fVar35 = 0.0;
                    (this_00->super_CPhysical).super_CEntity.m_nFlags =
                         (CFlags)((ulong)CVar22 & 0xfffffffffffffff7);
                    (this_00->super_CPhysical).m_vecTurnFriction.super_RwV3d.y = 0.0;
                    (this_00->super_CPhysical).m_vecTurnFriction.super_RwV3d.z = 0.0;
                    (pCVar24->super_RwV3d).x = 0.0;
                    (pCVar24->super_RwV3d).y = 0.0;
                    *(undefined8 *)&(this_00->super_CPhysical).m_vecMoveFriction.super_RwV3d.z = 0;
                    do {
                      if (((local_b8[0] == '\0') && (3 < (colPoint->m_dataA).m_nPieceType - 0xd)) &&
                         (3 < (colPoint->m_dataB).m_nPieceType - 0xd)) {
                        bVar11 = ApplyCollision(this,&this_00->super_CPhysical,colPoint,&local_a4,
                                                &local_a8);
                        fVar33 = local_a4;
                        fVar30 = local_a8;
                        if (bVar11) {
                    /* Begin: lexical_block_3_1_11_2_5_1
                       Unresolved local var: float fAdhesiveLimit@[???] */
                          SetDamagedPieceRecord(this,local_a4,(CEntity *)this_00,colPoint,1.0);
                          SetDamagedPieceRecord
                                    (&this_00->super_CPhysical,local_a8,&this->super_CEntity,
                                     colPoint,-1.0);
                          fVar36 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,colPoint);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                          fVar36 = fVar36 / (float)(int)uVar13;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                          if (((((byte)(this->super_CEntity).m_info & 7) == 2) &&
                              (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 2)) &&
                             ((fVar35 = (this->m_vecMoveSpeed).super_RwV3d.x,
                              fVar32 = (this->m_vecMoveSpeed).super_RwV3d.y,
                              fVar38 = (this->m_vecMoveSpeed).super_RwV3d.z,
                              PHYSICAL_CAR_FRICTION_SPEED_LIMSQR <
                              fVar32 * fVar32 + fVar35 * fVar35 + fVar38 * fVar38 ||
                              (fVar35 = (this->m_vecTurnSpeed).super_RwV3d.x,
                              fVar32 = (this->m_vecTurnSpeed).super_RwV3d.y,
                              fVar38 = (this->m_vecTurnSpeed).super_RwV3d.z,
                              PHYSICAL_CAR_FRICTION_TURN_LIMSQR <
                              fVar32 * fVar32 + fVar35 * fVar35 + fVar38 * fVar38)))) {
                            fVar36 = fVar36 * PHYSICAL_CARCAR_FRICTION_MULT * local_a4;
                          }
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
                          fVar32 = fVar30;
                          fVar35 = fVar33;
                          if (((ulong)(this_00->super_CPhysical).super_CEntity.m_nFlags & 0x40004)
                              == 0) {
                            bVar11 = ApplyFriction(this,&this_00->super_CPhysical,fVar36,colPoint);
                            if (bVar11) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                              (this->super_CEntity).m_nFlags =
                                   (CFlags)((ulong)(this->super_CEntity).m_nFlags | 8);
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                              (this_00->super_CPhysical).super_CEntity.m_nFlags =
                                   (CFlags)((ulong)(this_00->super_CPhysical).super_CEntity.m_nFlags
                                           | 8);
                            }
                          }
                          else {
                            bVar11 = ApplyFriction(this,fVar36,colPoint);
                            if (bVar11) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                              (this->super_CEntity).m_nFlags =
                                   (CFlags)((ulong)(this->super_CEntity).m_nFlags | 8);
                            }
                          }
                        }
                      }
                      else {
                        iVar14 = iVar14 + 1;
                        ApplySoftCollision(this,&this_00->super_CPhysical,colPoint,&local_a4,
                                           &local_a8);
                        if ((colPoint->m_dataB).m_nPieceType - 0xd < 4) {
                          SetDamagedPieceRecord
                                    (&this_00->super_CPhysical,local_a8,&this->super_CEntity,
                                     colPoint,-1.0);
                        }
                      }
                      uVar27 = uVar27 - 1;
                      colPoint = colPoint + 1;
                    } while (uVar27 != 0);
                    CVar22 = (this_00->super_CPhysical).super_CEntity.m_nFlags;
                    if ((CVar22._0_4_ >> 3 & 1) == 0) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                      (this_00->super_CPhysical).super_CEntity.m_nFlags =
                           (CFlags)((ulong)CVar22 | 8);
                      (this_00->super_CPhysical).m_vecMoveFriction.super_RwV3d.z = local_128.zx;
                      (pCVar24->super_RwV3d).x = local_128.xx;
                      (pCVar24->super_RwV3d).y = local_128.yx;
                      (this_00->super_CPhysical).m_vecTurnFriction.super_RwV3d.z = local_d8.z;
                      (pCVar28->super_RwV3d).x = local_d8.x;
                      (pCVar28->super_RwV3d).y = local_d8.y;
                    }
                  }
                }
                else if ((uVar18 >> 3 & 1) == 0) {
                  iVar14 = 0;
                    /* Begin: lexical_block_3_1_11_2_6
                       Unresolved local var: CVector vecOldMoveFriction@[???]
                       Unresolved local var: CVector vecOldTurnFriction@[???]
                       Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                  fVar32 = 0.0;
                  local_128.zx = (this->m_vecMoveFriction).super_RwV3d.z;
                  fVar35 = 0.0;
                  local_128.xx = (pCVar1->super_RwV3d).x;
                  local_128.yx = (pCVar1->super_RwV3d).y;
                  local_d8.z = (this->m_vecTurnFriction).super_RwV3d.z;
                  local_d8.x = (pCVar2->super_RwV3d).x;
                  local_d8.y = (pCVar2->super_RwV3d).y;
                  uVar27 = (ulong)uVar13;
                  (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar23 & 0xfffffffffffffff7);
                  *(undefined8 *)&(this->m_vecMoveFriction).super_RwV3d.z = 0;
                  (this->m_vecTurnFriction).super_RwV3d.y = 0.0;
                  (this->m_vecTurnFriction).super_RwV3d.z = 0.0;
                  (pCVar1->super_RwV3d).x = 0.0;
                  (pCVar1->super_RwV3d).y = 0.0;
                  do {
                    if (((local_b8[0] == '\0') && (3 < (colPoint->m_dataA).m_nPieceType - 0xd)) &&
                       (3 < (colPoint->m_dataB).m_nPieceType - 0xd)) {
                      bVar11 = ApplyCollision(this,&this_00->super_CPhysical,colPoint,&local_a4,
                                              &local_a8);
                      fVar33 = local_a4;
                      fVar30 = local_a8;
                      if (bVar11) {
                    /* Begin: lexical_block_3_1_11_2_6_1
                       Unresolved local var: float fAdhesiveLimit@[???] */
                        SetDamagedPieceRecord(this,local_a4,(CEntity *)this_00,colPoint,1.0);
                        SetDamagedPieceRecord
                                  (&this_00->super_CPhysical,local_a8,&this->super_CEntity,colPoint,
                                   -1.0);
                        fVar36 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,colPoint);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                        fVar36 = fVar36 / (float)(int)uVar13;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                        if (((((byte)(this->super_CEntity).m_info & 7) == 2) &&
                            (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 2)) &&
                           ((fVar35 = (this->m_vecMoveSpeed).super_RwV3d.x,
                            fVar32 = (this->m_vecMoveSpeed).super_RwV3d.y,
                            fVar38 = (this->m_vecMoveSpeed).super_RwV3d.z,
                            PHYSICAL_CAR_FRICTION_SPEED_LIMSQR <
                            fVar32 * fVar32 + fVar35 * fVar35 + fVar38 * fVar38 ||
                            (fVar35 = (this->m_vecTurnSpeed).super_RwV3d.x,
                            fVar32 = (this->m_vecTurnSpeed).super_RwV3d.y,
                            fVar38 = (this->m_vecTurnSpeed).super_RwV3d.z,
                            PHYSICAL_CAR_FRICTION_TURN_LIMSQR <
                            fVar32 * fVar32 + fVar35 * fVar35 + fVar38 * fVar38)))) {
                          fVar36 = fVar36 * PHYSICAL_CARCAR_FRICTION_MULT * local_a4;
                        }
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
                        fVar32 = fVar30;
                        fVar35 = fVar33;
                        if (((ulong)(this_00->super_CPhysical).super_CEntity.m_nFlags & 0x40004) ==
                            0) {
                          bVar11 = ApplyFriction(this,&this_00->super_CPhysical,fVar36,colPoint);
                          if (bVar11) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                            (this->super_CEntity).m_nFlags =
                                 (CFlags)((ulong)(this->super_CEntity).m_nFlags | 8);
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                            (this_00->super_CPhysical).super_CEntity.m_nFlags =
                                 (CFlags)((ulong)(this_00->super_CPhysical).super_CEntity.m_nFlags |
                                         8);
                          }
                        }
                        else {
                          bVar11 = ApplyFriction(this,fVar36,colPoint);
                          if (bVar11) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                            (this->super_CEntity).m_nFlags =
                                 (CFlags)((ulong)(this->super_CEntity).m_nFlags | 8);
                          }
                        }
                      }
                    }
                    else {
                      iVar14 = iVar14 + 1;
                      ApplySoftCollision(this,&this_00->super_CPhysical,colPoint,&local_a4,&local_a8
                                        );
                      if ((colPoint->m_dataB).m_nPieceType - 0xd < 4) {
                        SetDamagedPieceRecord
                                  (&this_00->super_CPhysical,local_a8,&this->super_CEntity,colPoint,
                                   -1.0);
                      }
                    }
                    uVar27 = uVar27 - 1;
                    colPoint = colPoint + 1;
                  } while (uVar27 != 0);
                  CVar22 = (this->super_CEntity).m_nFlags;
                  if ((CVar22._0_4_ >> 3 & 1) == 0) {
                    /* Begin: inline void SetHasContacted(CEntity * this, bool bHasContacted) */
                    (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar22 | 8);
                    (this->m_vecMoveFriction).super_RwV3d.z = local_128.zx;
                    (pCVar1->super_RwV3d).x = local_128.xx;
                    (pCVar1->super_RwV3d).y = local_128.yx;
                    (this->m_vecTurnFriction).super_RwV3d.z = local_d8.z;
                    (pCVar2->super_RwV3d).x = local_d8.x;
                    (pCVar2->super_RwV3d).y = local_d8.y;
                  }
                }
                else {
                  iVar14 = 0;
                  fVar32 = 0.0;
                  fVar35 = 0.0;
                  uVar27 = (ulong)uVar13;
                  do {
                    if (((local_b8[0] == '\0') && (3 < (colPoint->m_dataA).m_nPieceType - 0xd)) &&
                       (3 < (colPoint->m_dataB).m_nPieceType - 0xd)) {
                      bVar11 = ApplyCollision(this,&this_00->super_CPhysical,colPoint,&local_a4,
                                              &local_a8);
                      fVar33 = local_a4;
                      fVar30 = local_a8;
                      if (bVar11) {
                        SetDamagedPieceRecord(this,local_a4,(CEntity *)this_00,colPoint,1.0);
                        fVar32 = fVar30;
                        fVar35 = fVar33;
LAB_005e40b4:
                        SetDamagedPieceRecord
                                  (&this_00->super_CPhysical,local_a8,&this->super_CEntity,colPoint,
                                   -1.0);
                      }
                    }
                    else {
                      iVar14 = iVar14 + 1;
                      ApplySoftCollision(this,&this_00->super_CPhysical,colPoint,&local_a4,&local_a8
                                        );
                      if ((colPoint->m_dataB).m_nPieceType - 0xd < 4) goto LAB_005e40b4;
                    }
                    uVar27 = uVar27 - 1;
                    colPoint = colPoint + 1;
                  } while (uVar27 != 0);
                }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                if (((((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) != 3) ||
                    (((byte)(this->super_CEntity).m_info & 7) != 2)) ||
                   ((bVar11 = CPed::IsPlayer(this_00), bVar11 &&
                    ((((byte)(this_00->super_CPhysical).super_CEntity.m_nFlags.field_0x1 >> 4 & 1)
                      == 0 || (fVar33 = (this->m_vecMoveSpeed).super_RwV3d.x,
                              fVar30 = (this->m_vecMoveSpeed).super_RwV3d.y,
                              fVar36 = (this->m_vecMoveSpeed).super_RwV3d.z,
                              fVar30 * fVar30 + fVar33 * fVar33 + fVar36 * fVar36 <= 0.0025000002)))
                    ))) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                  bVar26 = (byte)(this->super_CEntity).m_info & 7;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                  bVar3 = (byte)(this_00->super_CPhysical).super_CEntity.m_info & 7;
                  if ((bVar26 == 3) &&
                     ((bVar3 == 2 && (this_00->m_WeaponSlots[0].m_nAmmoInClip == 6)))) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    fVar30 = (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
                    fVar33 = (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    fVar36 = (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    if ((0.2 < fVar33 * (this->m_vecDamageNormal).super_RwV3d.y +
                               (this->m_vecDamageNormal).super_RwV3d.x * fVar30 +
                               (this->m_vecDamageNormal).super_RwV3d.z * fVar36) ||
                       (((*(byte *)((long)&this[3].m_fBuoyancyConstant + 2) >> 4 & 1) != 0 &&
                        (0.0005 < fVar33 * fVar33 + fVar30 * fVar30 + fVar36 * fVar36)))) {
                      CPed::KillPedWithCar((CPed *)this,(CVehicle *)this_00,fVar35 + fVar35,false);
                      goto LAB_005e441c;
                    }
                  }
                  if (((bVar3 == 4) &&
                      (((ulong)(this_00->super_CPhysical).super_CEntity.m_nFlags & 1) != 0)) &&
                     (bVar26 == 2)) {
                    bVar26 = (byte)(this_00->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound.
                                   m_BankSlotID;
                    if ((fVar32 <= 20.0) || (bVar26 == 0)) {
                      if (0x13 < bVar26) {
                    /* Begin: lexical_block_3_1_11_2_19
                       Unresolved local var: CVector vecCentre@[???]
                       Unresolved local var: CMatrix matInv@[???]
                       Begin: inline void CMatrix(CMatrix * this) */
                        local_128.m_pRwMat = (RwMatrix *)0x0;
                        local_128.m_owner = 0;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                        pCVar20 = CModelInfo::ms_modelInfoPtrs
                                  [(this_00->super_CPhysical).super_CEntity.m_nModelIndex]->
                                  m_pColModel;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                        local_d8.z = (pCVar20->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z
                                     - (pCVar20->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d
                                       .z;
                        local_d8.y = (pCVar20->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y
                                     - (pCVar20->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d
                                       .y;
                        local_d8.x = (pCVar20->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x
                                     - (pCVar20->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d
                                       .x;
                        CVar40 = operator*((this_00->super_CPhysical).super_CEntity.super_CPlaceable
                                           .m_pMat,(CVector *)&local_d8);
                        local_d8.z = CVar40.super_RwV3d.z;
                        local_d8._0_8_ = CVar40.super_RwV3d._0_8_;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                        pCVar17 = (this->super_CEntity).super_CPlaceable.m_pMat;
                        pCVar7 = &(this->super_CEntity).super_CPlaceable.m_transform;
                        if (pCVar17 != (CMatrix *)0x0) {
                          pCVar7 = (CSimpleTransform *)&pCVar17->tx;
                        }
                        this_01 = this_00;
                        pEntityResponsible = (CPed *)this;
                        if (local_d8.z < (pCVar7->m_translate).super_RwV3d.z) {
LAB_005e4410:
                          CObject::ObjectDamage
                                    ((CObject *)this_01,50.0,
                                     &ProcessCollisionSectorList::aColPoints[0].m_vecPosition,
                                     &ProcessCollisionSectorList::aColPoints[0].m_vecNormal,
                                     (CEntity *)pEntityResponsible,WEAPONTYPE_RUNOVERBYCAR);
                        }
                        else {
                          pCVar17 = Invert(pCVar17,&local_128);
                          CMatrix::operator=(&local_128,pCVar17);
                          CVar40 = operator*(&local_128,(CVector *)&local_d8);
                          if (CVar40.super_RwV3d.z < 0.0) goto LAB_005e4410;
                        }
LAB_005e4414:
                        CMatrix::~CMatrix(&local_128);
                      }
                    }
                    else {
                      CObject::ObjectDamage
                                ((CObject *)this_00,fVar32,
                                 &ProcessCollisionSectorList::aColPoints[0].m_vecPosition,
                                 &ProcessCollisionSectorList::aColPoints[0].m_vecNormal,
                                 &this->super_CEntity,WEAPONTYPE_RUNOVERBYCAR);
                    }
                  }
                  else if (((bVar26 == 4) && (((ulong)(this->super_CEntity).m_nFlags & 1) != 0)) &&
                          (bVar3 == 2)) {
                    if ((fVar32 <= 20.0) ||
                       (*(char *)&this[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                                  super_RwV3d.z == '\0')) {
                      if (0x13 < (byte)(this_00->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound
                                       .m_BankSlotID) {
                    /* Begin: lexical_block_3_1_11_2_21
                       Unresolved local var: CVector vecCentre@[???]
                       Unresolved local var: CMatrix matInv@[???]
                       Begin: inline void CMatrix(CMatrix * this) */
                        local_128.m_pRwMat = (RwMatrix *)0x0;
                        local_128.m_owner = 0;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                        pCVar20 = CModelInfo::ms_modelInfoPtrs[(this->super_CEntity).m_nModelIndex]
                                  ->m_pColModel;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                        local_d8.z = (pCVar20->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z
                                     - (pCVar20->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d
                                       .z;
                        local_d8.y = (pCVar20->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y
                                     - (pCVar20->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d
                                       .y;
                        local_d8.x = (pCVar20->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x
                                     - (pCVar20->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d
                                       .x;
                        CVar40 = operator*((this->super_CEntity).super_CPlaceable.m_pMat,
                                           (CVector *)&local_d8);
                        local_d8.z = CVar40.super_RwV3d.z;
                        local_d8._0_8_ = CVar40.super_RwV3d._0_8_;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                        pCVar17 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                        pCVar7 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.
                                  m_transform;
                        if (pCVar17 != (CMatrix *)0x0) {
                          pCVar7 = (CSimpleTransform *)&pCVar17->tx;
                        }
                        this_01 = (CPed *)this;
                        pEntityResponsible = this_00;
                        if ((pCVar7->m_translate).super_RwV3d.z <= local_d8.z) {
                          pCVar17 = Invert(pCVar17,&local_128);
                          CMatrix::operator=(&local_128,pCVar17);
                          CVar40 = operator*(&local_128,(CVector *)&local_d8);
                          if (0.0 <= CVar40.super_RwV3d.z) goto LAB_005e4414;
                        }
                        goto LAB_005e4410;
                      }
                    }
                    else {
                      CObject::ObjectDamage
                                ((CObject *)this,fVar32,
                                 &ProcessCollisionSectorList::aColPoints[0].m_vecPosition,
                                 &ProcessCollisionSectorList::aColPoints[0].m_vecNormal,
                                 (CEntity *)this_00,WEAPONTYPE_RUNOVERBYCAR);
                    }
                  }
                }
                else {
                  CPed::KillPedWithCar(this_00,(CVehicle *)this,fVar32,false);
                }
LAB_005e441c:
                CVar9 = (this_00->super_CPhysical).super_CEntity.m_info;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
                if ((((byte)CVar9 & 0xf8) == 0x10) &&
                   ((this_00->super_CPhysical).super_CEntity.m_info =
                         (CEntityInfo)((byte)CVar9 & 7 | 0x18), ((byte)CVar9 & 7) == 2)) {
                  CCarCtrl::SwitchVehicleToRealPhysics((CVehicle *)this_00);
                }
                if (CWorld::bSecondShift == '\0') {
                  if (iVar14 < (int)uVar13) {
                    return true;
                  }
                }
                else {
                  bVar10 = true;
                }
              }
            }
          }
        }
        else {
          if (((CPed *)this->m_pNOCollisionVehicle == this_00) &&
             ((CPed *)this->m_pAttachToEntity != this_00)) {
            this->m_pNOCollisionVehicle = (CEntity *)0x0;
          }
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
          if ((((byte)(((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) - 2) < 3) &&
              ((CPhysical *)(this_00->super_CPhysical).m_pNOCollisionVehicle == this)) &&
             ((CPhysical *)(this_00->super_CPhysical).m_pAttachToEntity != this)) {
            (this_00->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)0x0;
          }
        }
      }
      if (pCVar25 == (CPtrNode *)0x0) break;
    } while( true );
  }
  goto LAB_005e3144;
code_r0x005e33fc:
  this->m_pNOCollisionVehicle = (CEntity *)0x0;
  goto joined_r0x005e3188;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e3018` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006b3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x5e3018` | **CBRANCH** | `` | `(ram, 0x5e3038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5e3018` | **INT_AND** | `(unique, 0x100006b3, 1)` | `(ram, 0xcc3278, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x5e3024` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000835, 8)` | Direct function call |
| 4 | `0x5e3024` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5e3024` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5e3024` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5e3024` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5e3024` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5e3024` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5e3024` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5e3024` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5e3024` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5e3024` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5e3024` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5e3024` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5e3024` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5e3024` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5e3024` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(const, 0x0, 8), (const, 0xcc3278, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e3028` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x5e3028` | **CBRANCH** | `` | `(ram, 0x5e3038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5e3034` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000083d, 8)` | Direct function call |
| 22 | `0x5e3034` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5e3034` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5e3034` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5e3034` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5e3034` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5e3034` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5e3034` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5e3034` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5e3034` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5e3034` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5e3034` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5e3034` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5e3034` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5e3034` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5e3034` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(const, 0x0, 8), (const, 0xcc3278, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e3038` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5e3038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5e3038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5e3038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5e3038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5e3038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5e3038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5e3038` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5e3038` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5e3038` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5e3038` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5e3038` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5e3038` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5e3038` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5e303c` | **COPY** | `(stack, 0xffffffffffffff54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x5e3040` | **COPY** | `(stack, 0xffffffffffffff50, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x5e3044` | **COPY** | `(stack, 0xffffffffffffff4c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x5e3048` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 55 | `0x5e3048` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 56 | `0x5e304c` | **COPY** | `(stack, 0xffffffffffffff48, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x5e3054` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x5e3054` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x5e3054` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e3054` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008ad, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e305c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e3064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x5e3064` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e3064` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007a5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5e3068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x5e3068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e306c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x5e306c` | **PTRSUB** | `(unique, 0x100024af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5e306c` | **PTRSUB** | `(unique, 0x100024bf, 8)` | `(unique, 0x100024af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5e306c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024bf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5e3070` | **CALL** | `` | `(ram, 0x331810, 8), (unique, 0x10002dc6, 8), (register, 0x4008, 8)` | Direct function call |
| 72 | `0x5e3070` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5e3070` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5e3070` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5e3070` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5e3070` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5e3070` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5e3070` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5e3070` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5e3070` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5e3070` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5e3070` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5e3070` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5e3070` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5e3070` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5e3070` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5e3070` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5e3070` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5e3070` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5e3070` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5e3070` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5e3070` | **PTRSUB** | `(unique, 0x10002dc6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e3074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e3080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5e3094` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5e3094` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x100008e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5e3094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e3098` | **COPY** | `(unique, 0x100007a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x5e30bc` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 100 | `0x5e30c8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 101 | `0x5e30c8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 102 | `0x5e30c8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4008, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 103 | `0x5e30d8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4010, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 104 | `0x5e30d8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 105 | `0x5e30d8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4010, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 106 | `0x5e30e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 107 | `0x5e30f0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10002dce, 4)` | Signed integer less-than (<) |
| 108 | `0x5e30f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5e30f0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 110 | `0x5e30f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5e30f0` | **CAST** | `(unique, 0x10002dce, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 112 | `0x5e3100` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x100002a3, 4)` | Bitwise OR |
| 113 | `0x5e3100` | **INT_LEFT** | `(unique, 0x100002a3, 4)` | `(unique, 0x100006cb, 4), (const, 0x4, 4)` | Left bit shift |
| 114 | `0x5e3100` | **INT_AND** | `(unique, 0x100006cb, 4)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Bitwise AND |
| 115 | `0x5e3104` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10002dd2, 4)` | Signed integer less-than (<) |
| 116 | `0x5e3104` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5e3104` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 118 | `0x5e3104` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5e3104` | **CAST** | `(unique, 0x10002dd2, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 120 | `0x5e310c` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5e310c` | **PTRADD** | `(unique, 0x10002dd6, 8)` | `(unique, 0x10000885, 8), (unique, 0x100029c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x5e310c` | **INT_ZEXT** | `(unique, 0x100029c8, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x5e310c` | **INT_ZEXT** | `(unique, 0x100029d0, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 124 | `0x5e310c` | **INT_ZEXT** | `(unique, 0x100029d8, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x5e310c` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10002dd6, 8)` | Type cast without changing bit representation |
| 126 | `0x5e3110` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 127 | `0x5e3110` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 128 | `0x5e3118` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 129 | `0x5e312c` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5e312c` | **PTRADD** | `(unique, 0x100023bd, 8)` | `(unique, 0x1000089d, 8), (unique, 0x100029d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5e312c` | **PTRSUB** | `(unique, 0x100023c5, 8)` | `(unique, 0x100023bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5e312c` | **PTRADD** | `(unique, 0x10002dde, 8)` | `(unique, 0x100023c5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5e312c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002dde, 8)` | Type cast without changing bit representation |
| 134 | `0x5e3130` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5e3130` | **PTRADD** | `(unique, 0x100023dd, 8)` | `(unique, 0x1000088d, 8), (unique, 0x100029d8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x5e3130` | **PTRSUB** | `(unique, 0x100023e5, 8)` | `(unique, 0x100023dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5e3130` | **PTRADD** | `(unique, 0x10002de6, 8)` | `(unique, 0x100023e5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5e3130` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002de6, 8)` | Type cast without changing bit representation |
| 139 | `0x5e3134` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x5e3134` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5e3134` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000087d, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x5e3144` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5e3144` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (unique, 0x10002406, 1), (unique, 0x100028c7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (unique, 0x10002407, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x1000240f, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (unique, 0x10002413, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x1000241b, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x1000241f, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x10002427, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (unique, 0x1000242b, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (unique, 0x1000242c, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (unique, 0x1000242d, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (unique, 0x1000242e, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x1000242f, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5e3144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10002433, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5e3144` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (unique, 0x10002437, 4), (unique, 0x100028f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5e3144` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (unique, 0x1000243b, 4), (unique, 0x100028fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5e3144` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (unique, 0x1000243f, 4), (unique, 0x10002900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5e3144` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (unique, 0x10002443, 4), (unique, 0x10002904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5e3144` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (unique, 0x10002447, 1), (unique, 0x10002908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5e3144` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (unique, 0x10002448, 1), (unique, 0x10002909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5e3144` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10002449, 2), (unique, 0x1000290a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5e3144` | **MULTIEQUAL** | `(unique, 0x1000079e, 1)` | `(unique, 0x100007a4, 1), (unique, 0x1000244b, 1), (unique, 0x1000290c...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5e3158` | **BRANCHIND** | `` | `(register, 0x40c8, 4)` | Indirect (computed) branch; target from register/memory |
| 165 | `0x5e3160` | **BRANCH** | `` | `(ram, 0x5e3180, 1)` | Unconditional jump to target address |
| 166 | `0x5e3160` | **COPY** | `(unique, 0x10002c7e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 167 | `0x5e3164` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x5e3168` | **BRANCH** | `` | `(ram, 0x5e3180, 1)` | Unconditional jump to target address |
| 169 | `0x5e3168` | **COPY** | `(unique, 0x10002c5e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 170 | `0x5e3170` | **BRANCH** | `` | `(ram, 0x5e3180, 1)` | Unconditional jump to target address |
| 171 | `0x5e3170` | **COPY** | `(unique, 0x10002c76, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x5e3178` | **BRANCH** | `` | `(ram, 0x5e3180, 1)` | Unconditional jump to target address |
| 173 | `0x5e3178` | **COPY** | `(unique, 0x10002c6e, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 174 | `0x5e317c` | **COPY** | `(unique, 0x10002c66, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 175 | `0x5e3180` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000290d, 8)` | Load value from memory address |
| 176 | `0x5e3180` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10002c5e, 8), (unique, 0x10002c66, 8), (unique, 0x10002c6e...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5e3180` | **PTRSUB** | `(unique, 0x100024d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5e3180` | **PTRSUB** | `(unique, 0x1000286e, 8)` | `(unique, 0x100024d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5e3180` | **PTRSUB** | `(unique, 0x1000290d, 8)` | `(unique, 0x1000286e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5e3184` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 181 | `0x5e3188` | **INT_NOTEQUAL** | `(unique, 0x10002405, 1)` | `(unique, 0x100023fd, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x5e3188` | **CBRANCH** | `` | `(ram, 0x5e3144, 1), (unique, 0x10002405, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x100023fd, 8)` | `(register, 0x40a0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x10002406, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x10002407, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x1000240f, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x10002413, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x1000241b, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x1000241f, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x10002427, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x1000242b, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x1000242c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x1000242d, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x1000242e, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x1000242f, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x10002433, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x10002437, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x1000243b, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x1000243f, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x10002443, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x10002447, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x10002448, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x10002449, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5e3188` | **MULTIEQUAL** | `(unique, 0x1000244b, 1)` | `(unique, 0x1000079e, 1), (unique, 0x100007a3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5e3190` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10002876, 8)` | Load value from memory address |
| 206 | `0x5e3190` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 207 | `0x5e3190` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100023fd, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5e3190` | **PTRSUB** | `(register, 0x40c0, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5e3190` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(unique, 0x10002406, 1), (unique, 0x100028c7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x10002407, 8), (unique, 0x100028c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000240f, 4), (unique, 0x100028d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10002413, 8), (unique, 0x100028d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000241b, 4), (unique, 0x100028dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000241f, 8), (unique, 0x100028e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10002427, 4), (unique, 0x100028e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(unique, 0x1000242b, 1), (unique, 0x100028ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(unique, 0x1000242c, 1), (unique, 0x100028ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(unique, 0x1000242d, 1), (unique, 0x100028ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x1000242e, 1), (unique, 0x100028ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000242f, 4), (unique, 0x100028f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5e3190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10002433, 4), (unique, 0x100028f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5e3190` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(unique, 0x10002437, 4), (unique, 0x100028f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5e3190` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(unique, 0x1000243b, 4), (unique, 0x100028fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5e3190` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(unique, 0x1000243f, 4), (unique, 0x10002900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5e3190` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(unique, 0x10002443, 4), (unique, 0x10002904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5e3190` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(unique, 0x10002447, 1), (unique, 0x10002908, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5e3190` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(unique, 0x10002448, 1), (unique, 0x10002909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5e3190` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10002449, 2), (unique, 0x1000290a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5e3190` | **MULTIEQUAL** | `(unique, 0x100007a3, 1)` | `(unique, 0x1000244b, 1), (unique, 0x1000290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5e3190` | **PTRSUB** | `(unique, 0x10002876, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5e3190` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5e3194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x10002dee, 8)` | Integer inequality comparison (!=) |
| 233 | `0x5e3194` | **CAST** | `(unique, 0x10002dee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 234 | `0x5e3198` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5e319c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x5e319c` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5e319c` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x10000935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5e319c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000945, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5e31a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 240 | `0x5e31a0` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x5e31a0` | **INT_AND** | `(unique, 0x100002b7, 8)` | `(unique, 0x10002df6, 8), (const, 0x1, 8)` | Bitwise AND |
| 242 | `0x5e31a0` | **CAST** | `(unique, 0x10002df6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 243 | `0x5e31a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 244 | `0x5e31a4` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5e31a4` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x1000095d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5e31a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000096d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5e31ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 248 | `0x5e31b0` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5e31b4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5e31c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d990, 8), (unique, 0x10002dfe, 8), (register, 0x4008, 8), (...` | Direct function call |
| 251 | `0x5e31c0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5e31c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5e31c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5e31c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5e31c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5e31c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5e31c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5e31c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5e31c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5e31c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5e31c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5e31c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5e31c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5e31c0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5e31c0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5e31c0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5e31c0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5e31c0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5e31c0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5e31c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5e31c0` | **CAST** | `(unique, 0x10002dfe, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 272 | `0x5e31c4` | **CBRANCH** | `` | `(ram, 0x5e3284, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5e31c8` | **COPY** | `(stack, 0xffffffffffffff54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 274 | `0x5e31cc` | **COPY** | `(stack, 0xffffffffffffff50, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 275 | `0x5e31d0` | **COPY** | `(stack, 0xffffffffffffff4c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 276 | `0x5e31d4` | **COPY** | `(stack, 0xffffffffffffff48, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 277 | `0x5e31d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x5e31d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5e31dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10002e28, 4), (const, 0xffffefff, 4)` | Bitwise AND |
| 280 | `0x5e31dc` | **CAST** | `(unique, 0x10002e28, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 281 | `0x5e31e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002e2c, 4)` | Store value to memory address |
| 282 | `0x5e31e0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5e31e0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5e31e0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5e31e0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5e31e0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5e31e0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5e31e0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5e31e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5e31e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5e31e0` | **CAST** | `(unique, 0x10002e2c, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 292 | `0x5e31e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x5e31e4` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5e31e4` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x1000099d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5e31e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ad, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5e31e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002e30, 1), (const, 0x7, 1)` | Bitwise AND |
| 297 | `0x5e31e8` | **CAST** | `(unique, 0x10002e30, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 298 | `0x5e31ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 299 | `0x5e31f0` | **CBRANCH** | `` | `(ram, 0x5e32dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x5e31f4` | **COPY** | `(stack, 0xffffffffffffff50, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 301 | `0x5e31f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002e31, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 302 | `0x5e31f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 303 | `0x5e31f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 304 | `0x5e31f8` | **CBRANCH** | `` | `(ram, 0x5e320c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 305 | `0x5e31f8` | **CAST** | `(unique, 0x10002e31, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 306 | `0x5e31fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002e35, 8)` | Load value from memory address |
| 307 | `0x5e31fc` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5e31fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5e31fc` | **CAST** | `(unique, 0x10002e35, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 310 | `0x5e3200` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006b5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 311 | `0x5e3200` | **CBRANCH** | `` | `(ram, 0x5e320c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 312 | `0x5e3200` | **INT_RIGHT** | `(unique, 0x100006b4, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x5e3200` | **INT_AND** | `(unique, 0x100006b5, 1)` | `(unique, 0x100006b4, 1), (const, 0x1, 1)` | Bitwise AND |
| 314 | `0x5e3208` | **COPY** | `(stack, 0xffffffffffffff48, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 315 | `0x5e320c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002e3d, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 316 | `0x5e320c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 317 | `0x5e320c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 318 | `0x5e320c` | **CBRANCH** | `` | `(ram, 0x5e322c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 319 | `0x5e320c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5e320c` | **CAST** | `(unique, 0x10002e3d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 321 | `0x5e3210` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 322 | `0x5e3210` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5e3210` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009dd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5e3214` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002e41, 1), (const, 0x7, 1)` | Bitwise AND |
| 325 | `0x5e3214` | **CAST** | `(unique, 0x10002e41, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 326 | `0x5e3218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 327 | `0x5e321c` | **CBRANCH** | `` | `(ram, 0x5e3270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 328 | `0x5e3220` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002e42, 8)` | Load value from memory address |
| 329 | `0x5e3220` | **PTRADD** | `(unique, 0x100009f5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x5e3220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009f5, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5e3220` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5e3220` | **CAST** | `(unique, 0x10002e42, 8)` | `(unique, 0x10000a05, 8)` | Type cast without changing bit representation |
| 333 | `0x5e3224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 334 | `0x5e3228` | **CBRANCH** | `` | `(ram, 0x5e3270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x5e322c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x5e322c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5e3230` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 338 | `0x5e3230` | **CBRANCH** | `` | `(ram, 0x5e3254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 339 | `0x5e3234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 340 | `0x5e3234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5e3238` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002e4a, 1), (const, 0x7, 1)` | Bitwise AND |
| 342 | `0x5e3238` | **CAST** | `(unique, 0x10002e4a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 343 | `0x5e323c` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 344 | `0x5e3248` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 1), (unique, 0x10002e4b, 1)` | Unsigned integer less-than (<) |
| 345 | `0x5e3248` | **CBRANCH** | `` | `(ram, 0x5e3254, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 346 | `0x5e3248` | **CAST** | `(unique, 0x10002e4b, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 347 | `0x5e324c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 348 | `0x5e324c` | **PTRADD** | `(unique, 0x10000a1d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x5e324c` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0x10000a1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5e324c` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x10000a25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5e324c` | **INT_ADD** | `(unique, 0x10002e54, 8)` | `(unique, 0x10002e4c, 8), (const, 0x4, 8)` | Integer addition |
| 352 | `0x5e324c` | **CAST** | `(unique, 0x10002e4c, 8)` | `(unique, 0x10000a35, 8)` | Type cast without changing bit representation |
| 353 | `0x5e324c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002e54, 8)` | Type cast without changing bit representation |
| 354 | `0x5e3250` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 355 | `0x5e3250` | **CBRANCH** | `` | `(ram, 0x5e3270, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x5e3250` | **INT_RIGHT** | `(unique, 0x100006b6, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 357 | `0x5e3250` | **INT_AND** | `(unique, 0x100006b7, 1)` | `(unique, 0x100006b6, 1), (const, 0x1, 1)` | Bitwise AND |
| 358 | `0x5e3254` | **LOAD** | `(unique, 0x10002e5c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x5e3254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5e3254` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10002e5c, 8)` | Type cast without changing bit representation |
| 361 | `0x5e3258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x48400, 8)` | Integer inequality comparison (!=) |
| 362 | `0x5e325c` | **CBRANCH** | `` | `(ram, 0x5e3270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x5e3264` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10002e64, 4), (const, 0x82, 4)` | Bitwise AND |
| 364 | `0x5e3264` | **CAST** | `(unique, 0x10002e64, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 365 | `0x5e3268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| 366 | `0x5e326c` | **CBRANCH** | `` | `(ram, 0x5e3b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x5e3270` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5e3270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5e3270` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5e3270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5e3270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5e3270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5e3270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5e3270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5e3270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5e3270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5e3270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5e3270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5e3270` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5e3270` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5e3270` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5e3270` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5e3270` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5e3270` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5e3270` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5e3274` | **COPY** | `(stack, 0xffffffffffffff54, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 387 | `0x5e3278` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x5e3278` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5e3278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5e3284` | **LOAD** | `(unique, 0x10002e06, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x5e3284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5e3284` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002e06, 8)` | Type cast without changing bit representation |
| 393 | `0x5e3288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Integer equality comparison (==) |
| 394 | `0x5e328c` | **CBRANCH** | `` | `(ram, 0x5e32a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x5e3290` | **LOAD** | `(unique, 0x10002e0e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x5e3290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5e3290` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002e0e, 8)` | Type cast without changing bit representation |
| 398 | `0x5e3294` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Integer inequality comparison (!=) |
| 399 | `0x5e3298` | **CBRANCH** | `` | `(ram, 0x5e32a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x5e329c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 401 | `0x5e329c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5e329c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5e329c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5e329c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5e329c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5e329c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5e329c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5e329c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5e329c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5e32a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 411 | `0x5e32a0` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5e32a0` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5e32a0` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5e32a0` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5e32a0` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5e32a0` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5e32a0` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5e32a0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5e32a0` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5e32a0` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000a7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5e32a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a8d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5e32a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002e16, 1), (const, 0x7, 1)` | Bitwise AND |
| 423 | `0x5e32a4` | **CAST** | `(unique, 0x10002e16, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 424 | `0x5e32a8` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 425 | `0x5e32b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10002e17, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 426 | `0x5e32b4` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 427 | `0x5e32b4` | **CAST** | `(unique, 0x10002e17, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 428 | `0x5e32b8` | **LOAD** | `(unique, 0x10002e18, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x5e32b8` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5e32b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa5, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5e32b8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002e18, 8)` | Type cast without changing bit representation |
| 432 | `0x5e32bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 433 | `0x5e32c0` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 434 | `0x5e32c4` | **LOAD** | `(unique, 0x10002e20, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x5e32c4` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5e32c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000abd, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5e32c4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002e20, 8)` | Type cast without changing bit representation |
| 438 | `0x5e32c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 439 | `0x5e32cc` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 440 | `0x5e32d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 441 | `0x5e32d0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x12ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5e32d0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x12ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5e32d0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x12ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5e32d0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x12ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5e32d0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x12ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5e32d0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x12ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5e32d0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x12ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5e32d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5e32d0` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5e32d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad5, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5e32dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002886, 8)` | Load value from memory address |
| 452 | `0x5e32dc` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5e32dc` | **PTRSUB** | `(unique, 0x100024df, 8)` | `(unique, 0x10000aed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5e32dc` | **PTRSUB** | `(unique, 0x10002886, 8)` | `(unique, 0x100024df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5e32e0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5e32e4` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5e32e8` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5e32ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x5e32ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x5e32f0` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5e3300` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (...` | Indirect (virtual/computed) function call |
| 462 | `0x5e3300` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5e3300` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5e3300` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5e3300` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5e3300` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5e3300` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5e3300` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5e3300` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5e3300` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5e3300` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5e3300` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5e3300` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5e3300` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5e3300` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5e3300` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5e3300` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5e3300` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5e3300` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5e3300` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5e3300` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5e3304` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5e3304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5e3304` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5e3304` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5e3304` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5e3304` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5e3304` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5e3304` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5e3304` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5e3308` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 503 | `0x5e3308` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5e3308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b15, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5e330c` | **INT_EQUAL** | `(unique, 0x10002976, 1)` | `(unique, 0x100029bc, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 506 | `0x5e330c` | **CBRANCH** | `` | `(ram, 0x5e33a0, 1), (unique, 0x10002976, 1)` | Conditional branch based on boolean condition |
| 507 | `0x5e330c` | **INT_AND** | `(unique, 0x100029bc, 8)` | `(unique, 0x10002e76, 8), (const, 0x1, 8)` | Bitwise AND |
| 508 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x10002977, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x10002978, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x10002980, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x10002984, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x1000298c, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x10002990, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x10002998, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x1000299c, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x1000299d, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x1000299e, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x1000299f, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x100029a0, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x100029a4, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x100029a8, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x100029ac, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x100029b0, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x100029b4, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x100029b8, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x100029b9, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5e330c` | **MULTIEQUAL** | `(unique, 0x100029ba, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5e330c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5e330c` | **CAST** | `(unique, 0x10002e76, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 530 | `0x5e331c` | **CBRANCH** | `` | `(ram, 0x5e33a0, 1), (unique, 0x100029c5, 1)` | Conditional branch based on boolean condition |
| 531 | `0x5e331c` | **INT_NOTEQUAL** | `(unique, 0x100006d6, 1)` | `(unique, 0x1000299f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 532 | `0x5e331c` | **INT_NOTEQUAL** | `(unique, 0x100006d7, 1)` | `(unique, 0x1000299e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 533 | `0x5e331c` | **BOOL_OR** | `(unique, 0x100029c5, 1)` | `(unique, 0x100006d6, 1), (unique, 0x100006d7, 1)` | Boolean OR |
| 534 | `0x5e3320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 535 | `0x5e3320` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5e3320` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(unique, 0x10000b2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5e3320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b3d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x5e3324` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002e8e, 1), (const, 0x7, 1)` | Bitwise AND |
| 539 | `0x5e3324` | **CAST** | `(unique, 0x10002e8e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 540 | `0x5e3328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 541 | `0x5e332c` | **CBRANCH** | `` | `(ram, 0x5e3408, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 542 | `0x5e3330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x5e3330` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5e3330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b55, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5e3334` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002e8f, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 546 | `0x5e3334` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 547 | `0x5e3334` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 548 | `0x5e3334` | **CBRANCH** | `` | `(ram, 0x5e3408, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 549 | `0x5e3334` | **CAST** | `(unique, 0x10002e8f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 550 | `0x5e333c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000299d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 551 | `0x5e333c` | **CBRANCH** | `` | `(ram, 0x5e3408, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 552 | `0x5e3350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100029ba, 2)` | Store value to memory address |
| 553 | `0x5e3350` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(unique, 0x10002977, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5e3350` | **INDIRECT** | `(ram, 0x986340, 4)` | `(unique, 0x100029a8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5e3350` | **INDIRECT** | `(ram, 0x986344, 4)` | `(unique, 0x100029ac, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5e3350` | **INDIRECT** | `(ram, 0x986348, 4)` | `(unique, 0x100029b0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5e3350` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(unique, 0x100029b4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5e3350` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(unique, 0x100029b8, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5e3350` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(unique, 0x100029b9, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5e3350` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100029ba, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5e3350` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x5e3350` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000b6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x5e3350` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b7d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5e3354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000288e, 8)` | Load value from memory address |
| 565 | `0x5e3354` | **PTRSUB** | `(unique, 0x10000b95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x5e3354` | **PTRSUB** | `(unique, 0x100024e7, 8)` | `(unique, 0x10000b95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x5e3354` | **PTRSUB** | `(unique, 0x1000288e, 8)` | `(unique, 0x100024e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x5e3358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 569 | `0x5e3358` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x5e335c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (...` | Indirect (virtual/computed) function call |
| 571 | `0x5e335c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5e335c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x10002978, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5e335c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10002980, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5e335c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10002984, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5e335c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000298c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5e335c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10002990, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5e335c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10002998, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5e335c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(unique, 0x1000299c, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5e335c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(unique, 0x1000299d, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5e335c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(unique, 0x1000299e, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5e335c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x1000299f, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5e335c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100029a0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5e335c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100029a4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5e335c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5e335c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5e335c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5e335c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5e335c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5e335c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5e335c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5e335c` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5e3368` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002f64, 4)` | Signed integer less-than (<) |
| 593 | `0x5e3368` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 594 | `0x5e3368` | **CAST** | `(unique, 0x10002f64, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 595 | `0x5e336c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 596 | `0x5e336c` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5e336c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b9d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5e3370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x5e3370` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5e3370` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000bb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5e3370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bc5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5e3378` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 603 | `0x5e3378` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 604 | `0x5e3378` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 605 | `0x5e3378` | **CBRANCH** | `` | `(ram, 0x5e3b30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 606 | `0x5e3378` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 607 | `0x5e3378` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 608 | `0x5e337c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 609 | `0x5e337c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 610 | `0x5e337c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 611 | `0x5e337c` | **CBRANCH** | `` | `(ram, 0x5e3d98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 612 | `0x5e3384` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 613 | `0x5e3388` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 614 | `0x5e338c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 615 | `0x5e3390` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100030dc, 4)` | P-code operation |
| 616 | `0x5e3390` | **CAST** | `(unique, 0x100030dc, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 617 | `0x5e3394` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 618 | `0x5e339c` | **BRANCH** | `` | `(ram, 0x5e3880, 1)` | Unconditional jump to target address |
| 619 | `0x5e33a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100029ba, 2)` | Store value to memory address |
| 620 | `0x5e33a4` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(unique, 0x10002977, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5e33a4` | **INDIRECT** | `(ram, 0x986340, 4)` | `(unique, 0x100029a8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5e33a4` | **INDIRECT** | `(ram, 0x986344, 4)` | `(unique, 0x100029ac, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5e33a4` | **INDIRECT** | `(ram, 0x986348, 4)` | `(unique, 0x100029b0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5e33a4` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(unique, 0x100029b4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5e33a4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(unique, 0x100029b8, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5e33a4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(unique, 0x100029b9, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5e33a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100029ba, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5e33a4` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x5e33a4` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000bdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5e33a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bed, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5e33a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000299f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 632 | `0x5e33a8` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 633 | `0x5e33ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002896, 8)` | Load value from memory address |
| 634 | `0x5e33ac` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x5e33ac` | **PTRSUB** | `(unique, 0x100024ef, 8)` | `(unique, 0x10000c05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x5e33ac` | **PTRSUB** | `(unique, 0x10002896, 8)` | `(unique, 0x100024ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5e33bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x5e33bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x5e33c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (...` | Indirect (virtual/computed) function call |
| 640 | `0x5e33c0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5e33c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x10002978, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5e33c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10002980, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5e33c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10002984, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5e33c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000298c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5e33c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10002990, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5e33c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10002998, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5e33c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(unique, 0x1000299c, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5e33c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(unique, 0x1000299d, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5e33c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(unique, 0x1000299e, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5e33c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x1000299f, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5e33c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100029a0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5e33c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100029a4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5e33c0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5e33c0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5e33c0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5e33c0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5e33c0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5e33c0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5e33c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5e33c0` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x5e33c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 662 | `0x5e33c4` | **PTRSUB** | `(unique, 0x10000c0d, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5e33c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c0d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x5e33c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 665 | `0x5e33c8` | **CBRANCH** | `` | `(ram, 0x5e33dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 666 | `0x5e33c8` | **INT_AND** | `(unique, 0x100006b8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 667 | `0x5e33d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 668 | `0x5e33d0` | **CBRANCH** | `` | `(ram, 0x5e33dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 669 | `0x5e33d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 670 | `0x5e33d8` | **CBRANCH** | `` | `(ram, 0x5e4480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 671 | `0x5e33dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 672 | `0x5e33dc` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 673 | `0x5e33e0` | **LOAD** | `(unique, 0x10002e7e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 674 | `0x5e33e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5e33e0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002e7e, 8)` | Type cast without changing bit representation |
| 676 | `0x5e33e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Integer equality comparison (==) |
| 677 | `0x5e33e8` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 678 | `0x5e33f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 679 | `0x5e33f0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5e33f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5e33f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5e33f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5e33f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5e33f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5e33f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5e33f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5e33f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5e33f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5e33f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5e33f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5e33f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5e33f0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5e33f0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5e33f0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5e33f0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5e33f0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5e33f0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5e33f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5e33f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10002e86, 8)` | Integer equality comparison (==) |
| 700 | `0x5e33f4` | **CAST** | `(unique, 0x10002e86, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 701 | `0x5e33f8` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 702 | `0x5e33fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 703 | `0x5e33fc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5e33fc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5e33fc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5e33fc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5e33fc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5e33fc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5e33fc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5e33fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5e33fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x5e341c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100029ba, 2)` | Store value to memory address |
| 713 | `0x5e341c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(unique, 0x10002977, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5e341c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(unique, 0x100029a8, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5e341c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(unique, 0x100029ac, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5e341c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(unique, 0x100029b0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5e341c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(unique, 0x100029b4, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5e341c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(unique, 0x100029b8, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5e341c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(unique, 0x100029b9, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5e341c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100029ba, 2), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5e341c` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x5e341c` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000c35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x5e341c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c45, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x5e3420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000289e, 8)` | Load value from memory address |
| 725 | `0x5e3420` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x5e3420` | **PTRSUB** | `(unique, 0x100024f7, 8)` | `(unique, 0x10000c5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x5e3420` | **PTRSUB** | `(unique, 0x1000289e, 8)` | `(unique, 0x100024f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x5e3428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 729 | `0x5e3428` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x5e342c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (...` | Indirect (virtual/computed) function call |
| 731 | `0x5e342c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5e342c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x10002978, 8), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5e342c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10002980, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5e342c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10002984, 8), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5e342c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000298c, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5e342c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10002990, 8), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5e342c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10002998, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5e342c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(unique, 0x1000299c, 1), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5e342c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(unique, 0x1000299d, 1), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5e342c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(unique, 0x1000299e, 1), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5e342c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x1000299f, 1), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5e342c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100029a0, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5e342c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100029a4, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5e342c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5e342c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5e342c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5e342c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5e342c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5e342c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5e342c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5e342c` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x5e3438` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002e93, 4)` | Signed integer less-than (<) |
| 753 | `0x5e3438` | **CBRANCH** | `` | `(ram, 0x5e3af4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 754 | `0x5e3438` | **CAST** | `(unique, 0x10002e93, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 755 | `0x5e343c` | **PIECE** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed8, 4)` | Concatenate two values into a larger one |
| 756 | `0x5e343c` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 757 | `0x5e343c` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 758 | `0x5e3440` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 759 | `0x5e3444` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 760 | `0x5e3444` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 761 | `0x5e3444` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 762 | `0x5e3448` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 763 | `0x5e344c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002e97, 8)` | Load value from memory address |
| 764 | `0x5e344c` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x5e344c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c65, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x5e344c` | **CAST** | `(unique, 0x10002e97, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 767 | `0x5e3450` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006ba, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 768 | `0x5e3450` | **CBRANCH** | `` | `(ram, 0x5e38ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 769 | `0x5e3450` | **INT_RIGHT** | `(unique, 0x100006b9, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 770 | `0x5e3450` | **INT_AND** | `(unique, 0x100006ba, 1)` | `(unique, 0x100006b9, 1), (const, 0x1, 1)` | Bitwise AND |
| 771 | `0x5e3454` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 772 | `0x5e3458` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x10002ed0, 4)` | P-code operation |
| 773 | `0x5e3458` | **CAST** | `(unique, 0x10002ed0, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 774 | `0x5e345c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 775 | `0x5e3460` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 776 | `0x5e3464` | **BRANCH** | `` | `(ram, 0x5e35f4, 1)` | Unconditional jump to target address |
| 777 | `0x5e3484` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x986340, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| 778 | `0x5e3488` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 779 | `0x5e3490` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff5c...` | Direct function call |
| 780 | `0x5e3490` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5e3490` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5e3490` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5e3490` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5e3490` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5e3490` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5e3490` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5e3490` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5e3490` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5e3490` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5e3490` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5e3490` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5e3490` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5e3490` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5e3490` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5e3490` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5e3490` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5e3490` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5e3490` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5e3490` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5e3490` | **CAST** | `(unique, 0x10002ef5, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 801 | `0x5e349c` | **BRANCH** | `` | `(ram, 0x5e3650, 1)` | Unconditional jump to target address |
| 802 | `0x5e349c` | **COPY** | `(unique, 0x10002d3e, 4)` | `(unique, 0x10002be6, 4)` | Direct copy/assignment of a value |
| 803 | `0x5e349c` | **COPY** | `(unique, 0x10002d66, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 804 | `0x5e34a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f0d, 8)` | Load value from memory address |
| 805 | `0x5e34a0` | **PTRADD** | `(unique, 0x10000c7d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x5e34a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c7d, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x5e34a0` | **CAST** | `(unique, 0x10002f0d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 808 | `0x5e34a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 809 | `0x5e34a8` | **CBRANCH** | `` | `(ram, 0x5e34f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 810 | `0x5e34ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 811 | `0x5e34ac` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5e34ac` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0x10000c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5e34ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5e34b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 815 | `0x5e34bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f19999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 816 | `0x5e34bc` | **CBRANCH** | `` | `(ram, 0x5e351c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 817 | `0x5e34bc` | **COPY** | `(unique, 0x10002d7e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 818 | `0x5e34c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cbd, 8)` | Load value from memory address |
| 819 | `0x5e34c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5e34c4` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x5e34cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x10000845, 8), (register, 0x4008, 4)` | Direct function call |
| 822 | `0x5e34cc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 823 | `0x5e34cc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5e34cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5e34cc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5e34cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5e34cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5e34cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5e34cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5e34cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5e34cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5e34cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5e34cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5e34cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5e34cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5e34cc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5e34cc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5e34cc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5e34cc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5e34cc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5e34cc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5e34cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5e34cc` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x5e34d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 845 | `0x5e34d4` | **CBRANCH** | `` | `(ram, 0x5e3518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 846 | `0x5e34dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ccd, 8)` | Load value from memory address |
| 847 | `0x5e34dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x5e34dc` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x5e34e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x1000084d, 8), (register, 0x4008, 4)` | Direct function call |
| 850 | `0x5e34e4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 851 | `0x5e34e4` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5e34e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5e34e4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5e34e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5e34e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5e34e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5e34e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5e34e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5e34e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5e34e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5e34e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5e34e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5e34e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5e34e4` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5e34e4` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5e34e4` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5e34e4` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5e34e4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5e34e4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5e34e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5e34e4` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x5e34e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 873 | `0x5e34ec` | **CBRANCH** | `` | `(ram, 0x5e3500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 874 | `0x5e34ec` | **COPY** | `(unique, 0x10002d8a, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 875 | `0x5e34f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f15, 8)` | Load value from memory address |
| 876 | `0x5e34f4` | **PTRADD** | `(unique, 0x10000cd5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x5e34f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd5, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x5e34f4` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x5e34f4` | **CAST** | `(unique, 0x10002f15, 8)` | `(unique, 0x10000ce5, 8)` | Type cast without changing bit representation |
| 880 | `0x5e34f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 881 | `0x5e34fc` | **CBRANCH** | `` | `(ram, 0x5e3508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 882 | `0x5e34fc` | **COPY** | `(unique, 0x10002d8e, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 883 | `0x5e3508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 884 | `0x5e3508` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x5e3508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ced, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x5e350c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002f1d, 1), (const, 0xf8, 1)` | Bitwise AND |
| 887 | `0x5e350c` | **CAST** | `(unique, 0x10002f1d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 888 | `0x5e3510` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 889 | `0x5e3514` | **CBRANCH** | `` | `(ram, 0x5e3540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 890 | `0x5e3518` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 891 | `0x5e3518` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x5e3518` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x5e3518` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5e3518` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x5e3518` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x5e3518` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x5e3518` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x5e3518` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x5e3518` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x5e3518` | **COPY** | `(unique, 0x10002d82, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 912 | `0x5e351c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 913 | `0x5e351c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002d7a, 4), (unique, 0x10002d7e, 4), (unique, 0x10002d82...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x5e351c` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5e351c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x5e351c` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x5e351c` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x5e351c` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x5e351c` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x5e351c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x5e351c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x5e351c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x5e351c` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x5e351c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d05, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x5e3520` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002f2e, 1), (const, 0x7, 1)` | Bitwise AND |
| 937 | `0x5e3520` | **CAST** | `(unique, 0x10002f2e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 938 | `0x5e3524` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 939 | `0x5e3528` | **CBRANCH** | `` | `(ram, 0x5e364c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 940 | `0x5e3528` | **COPY** | `(unique, 0x10002d6e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 941 | `0x5e352c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f2f, 8)` | Load value from memory address |
| 942 | `0x5e352c` | **PTRADD** | `(unique, 0x10000d1d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 943 | `0x5e352c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d1d, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x5e352c` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x5e352c` | **CAST** | `(unique, 0x10002f2f, 8)` | `(unique, 0x10000d2d, 8)` | Type cast without changing bit representation |
| 946 | `0x5e3530` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 947 | `0x5e3534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 948 | `0x5e3538` | **CBRANCH** | `` | `(ram, 0x5e353c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 949 | `0x5e3538` | **COPY** | `(unique, 0x10002d72, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 950 | `0x5e3538` | **COPY** | `(unique, 0x10002d76, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 951 | `0x5e3540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 952 | `0x5e3540` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x5e3540` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(unique, 0x10000d35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x5e3540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d45, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x5e3548` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 956 | `0x5e3548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5e3550` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 958 | `0x5e3550` | **CBRANCH** | `` | `(ram, 0x5e35a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 959 | `0x5e3558` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100024ff, 8)` | Load value from memory address |
| 960 | `0x5e3558` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 961 | `0x5e3558` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x5e3558` | **PTRSUB** | `(unique, 0x10000d6d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x5e3558` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x5e3558` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0x10000d75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x5e3558` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5e3558` | **PTRSUB** | `(unique, 0x100024ff, 8)` | `(unique, 0x10000d6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x5e355c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 968 | `0x5e355c` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x5e355c` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0x10000d9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x5e355c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x5e3564` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 972 | `0x5e3568` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 973 | `0x5e3568` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 974 | `0x5e3570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 975 | `0x5e3570` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 976 | `0x5e3574` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x986348, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 977 | `0x5e3578` | **CBRANCH** | `` | `(ram, 0x5e35a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 978 | `0x5e3580` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002507, 8)` | Load value from memory address |
| 979 | `0x5e3580` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 980 | `0x5e3580` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x5e3580` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x5e3580` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x5e3580` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(unique, 0x10000dd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x5e3580` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000de5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x5e3580` | **PTRSUB** | `(unique, 0x10002507, 8)` | `(unique, 0x10000dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x5e3584` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 987 | `0x5e3584` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x5e3584` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(unique, 0x10000dfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x5e3584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x5e358c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 991 | `0x5e3590` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 992 | `0x5e3590` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 993 | `0x5e3598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 994 | `0x5e3598` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 995 | `0x5e359c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x98634c, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 996 | `0x5e35a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 997 | `0x5e35a4` | **CBRANCH** | `` | `(ram, 0x5e351c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 998 | `0x5e35a4` | **COPY** | `(unique, 0x10002d86, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 999 | `0x5e35a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 1000 | `0x5e35ac` | **CBRANCH** | `` | `(ram, 0x5e35d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1001 | `0x5e35b0` | **PTRSUB** | `(unique, 0x100029e0, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x5e35b0` | **PTRSUB** | `(unique, 0x100029e8, 8)` | `(unique, 0x100029e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x5e35b0` | **PTRSUB** | `(unique, 0x100029f0, 8)` | `(unique, 0x100029e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x5e35b0` | **PTRSUB** | `(unique, 0x100029f8, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x5e35b0` | **PTRSUB** | `(unique, 0x10002a00, 8)` | `(unique, 0x100029f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x5e35b0` | **PTRSUB** | `(unique, 0x10002a08, 8)` | `(unique, 0x10002a00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x5e35b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100029f0, 8)` | Load value from memory address |
| 1008 | `0x5e35b0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a08, 8)` | Load value from memory address |
| 1009 | `0x5e35b4` | **PTRSUB** | `(unique, 0x10002a10, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x5e35b4` | **PTRSUB** | `(unique, 0x10002a18, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x5e35b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a10, 8)` | Load value from memory address |
| 1012 | `0x5e35b4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a18, 8)` | Load value from memory address |
| 1013 | `0x5e35b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1014 | `0x5e35b8` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x5e35b8` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000e3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x5e35b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x5e35bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10002f1e, 4), (unique, 0x10002f22, 4)` | Floating-point multiplication |
| 1018 | `0x5e35bc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10002f26, 4), (unique, 0x10002f2a, 4)` | Floating-point multiplication |
| 1019 | `0x5e35bc` | **CAST** | `(unique, 0x10002f1e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1020 | `0x5e35bc` | **CAST** | `(unique, 0x10002f22, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1021 | `0x5e35bc` | **CAST** | `(unique, 0x10002f26, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1022 | `0x5e35bc` | **CAST** | `(unique, 0x10002f2a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1023 | `0x5e35c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1024 | `0x5e35c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1025 | `0x5e35c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1026 | `0x5e35cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f34fdf4, 4)` | Floating-point less-than |
| 1027 | `0x5e35d0` | **CBRANCH** | `` | `(ram, 0x5e3500, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x5e35d0` | **COPY** | `(unique, 0x10002d92, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1029 | `0x5e35e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1030 | `0x5e35e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x5e35e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x986340, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| 1032 | `0x5e35ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1033 | `0x5e35f0` | **BRANCH** | `` | `(ram, 0x5e3704, 1)` | Unconditional jump to target address |
| 1034 | `0x5e35f0` | **COPY** | `(unique, 0x10002d9e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1035 | `0x5e35f4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x5e35f4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x5e35f4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x5e35f4` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x5e35f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x5e35f4` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x5e35f4` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x5e35f4` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x5e35f4` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x5e35f4` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x5e35f4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x5e35f4` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x5e35f4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x5e35f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1060 | `0x5e35f8` | **CBRANCH** | `` | `(ram, 0x5e360c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x5e35fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1062 | `0x5e35fc` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x5e35fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e6d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x5e3600` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 1065 | `0x5e3600` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1066 | `0x5e3608` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1067 | `0x5e3608` | **CBRANCH** | `` | `(ram, 0x5e366c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x5e360c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x5e361c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e76fc, 8), (register, 0x4000, 8), (unique, 0x10002ed4, 8), (...` | Direct function call |
| 1070 | `0x5e361c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5e361c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5e361c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5e361c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5e361c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5e361c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5e361c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5e361c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5e361c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5e361c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5e361c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5e361c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5e361c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5e361c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5e361c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5e361c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5e361c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5e361c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5e361c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5e361c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5e361c` | **CAST** | `(unique, 0x10002ed4, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1091 | `0x5e3620` | **CBRANCH** | `` | `(ram, 0x5e370c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x5e3620` | **COPY** | `(unique, 0x10002d46, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1093 | `0x5e3624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e95, 8)` | Load value from memory address |
| 1094 | `0x5e3624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x5e3624` | **PTRSUB** | `(unique, 0x10000e95, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x5e3628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3c, 1)` | Integer inequality comparison (!=) |
| 1097 | `0x5e362c` | **CBRANCH** | `` | `(ram, 0x5e363c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x5e3630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ea5, 8)` | Load value from memory address |
| 1099 | `0x5e3630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x5e3630` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x5e3634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3c, 1)` | Integer inequality comparison (!=) |
| 1102 | `0x5e3638` | **CBRANCH** | `` | `(ram, 0x5e370c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x5e3638` | **COPY** | `(unique, 0x10002d4a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1104 | `0x5e3648` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d780, 8), (unique, 0x10000855, 8), (register, 0x40c0, 8)` | Direct function call |
| 1105 | `0x5e3648` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5e3648` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5e3648` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5e3648` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5e3648` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5e3648` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5e3648` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5e3648` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5e3648` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5e3648` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5e3648` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5e3648` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5e3648` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5e3648` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5e3648` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5e3648` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5e3648` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5e3648` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5e3648` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5e3648` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xde4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5e3648` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x5e3648` | **COPY** | `(unique, 0x10002d42, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1127 | `0x5e3648` | **COPY** | `(unique, 0x10002d6a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1128 | `0x5e3650` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10002d3e, 4), (unique, 0x10002d42, 4), (unique, 0x10002be6...` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x5e3650` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002d66, 4), (unique, 0x10002d6a, 4), (unique, 0x10002d6e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x5e3650` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5e3650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5e3650` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(unique, 0x22f00, 1), (register, 0x40a8, 1), (unique, 0x22f00, 1), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x5e3650` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x5e3650` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5e3650` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x5e3650` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5e3650` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5e3650` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5e3650` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5e3654` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e1a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1152 | `0x5e3654` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5e3654` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5e3654` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5e3654` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5e3654` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5e3654` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5e3654` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5e3654` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5e3654` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5e3654` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5e3654` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5e3654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5e3654` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5e3654` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5e3654` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5e3654` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5e3654` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5e3654` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5e3654` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5e3654` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5e3658` | **CBRANCH** | `` | `(ram, 0x5e370c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x5e3658` | **COPY** | `(unique, 0x10002d4e, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1174 | `0x5e365c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1175 | `0x5e365c` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x5e365c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ead, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x5e3660` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10002f37, 8), (const, 0x8, 8)` | Bitwise OR |
| 1178 | `0x5e3660` | **CAST** | `(unique, 0x10002f37, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1179 | `0x5e3664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002f3f, 8)` | Store value to memory address |
| 1180 | `0x5e3664` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xdf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5e3664` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xdf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5e3664` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xdf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5e3664` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xdf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5e3664` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xdf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5e3664` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xdf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5e3664` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xdf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5e3664` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xdf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5e3664` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x5e3664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ec5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x5e3664` | **CAST** | `(unique, 0x10002f3f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1191 | `0x5e3668` | **BRANCH** | `` | `(ram, 0x5e370c, 1)` | Unconditional jump to target address |
| 1192 | `0x5e366c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x5e3670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x5e3674` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x5e3684` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e7108, 8), (register, 0x4000, 8), (unique, 0x10002edc, 8), (...` | Direct function call |
| 1196 | `0x5e3684` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5e3684` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5e3684` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5e3684` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5e3684` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5e3684` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5e3684` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5e3684` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5e3684` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5e3684` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5e3684` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5e3684` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5e3684` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5e3684` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5e3684` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5e3684` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5e3684` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5e3684` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5e3684` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5e3684` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5e3684` | **COPY** | `(unique, 0x10002be6, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 1217 | `0x5e3684` | **CAST** | `(unique, 0x10002edc, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1218 | `0x5e3684` | **CAST** | `(unique, 0x10002ee4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1219 | `0x5e3684` | **CAST** | `(unique, 0x10002eec, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 1220 | `0x5e3688` | **CBRANCH** | `` | `(ram, 0x5e370c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1221 | `0x5e369c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40a8, 1), (const, 0x1, 1)` | Integer addition |
| 1222 | `0x5e36a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d780, 8), (unique, 0x1000085d, 8), (register, 0x40c0, 8)` | Direct function call |
| 1223 | `0x5e36a4` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5e36a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5e36a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5e36a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5e36a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5e36a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5e36a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5e36a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5e36a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5e36a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5e36a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5e36a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5e36a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5e36a4` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5e36a4` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5e36a4` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5e36a4` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5e36a4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5e36a4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5e36a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5e36a4` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x5e36a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1245 | `0x5e36a8` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x5e36a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ef5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x5e36ac` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point division |
| 1248 | `0x5e36b0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002ef4, 1), (const, 0x7, 1)` | Bitwise AND |
| 1249 | `0x5e36b0` | **CAST** | `(unique, 0x10002ef4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1250 | `0x5e36b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1251 | `0x5e36b8` | **CBRANCH** | `` | `(ram, 0x5e3468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x5e36bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002efd, 8)` | Load value from memory address |
| 1253 | `0x5e36bc` | **PTRADD** | `(unique, 0x10000f0d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1254 | `0x5e36bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f0d, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x5e36bc` | **CAST** | `(unique, 0x10002efd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1256 | `0x5e36c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 1257 | `0x5e36c4` | **CBRANCH** | `` | `(ram, 0x5e36d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x5e36c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f25, 8)` | Load value from memory address |
| 1259 | `0x5e36c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x5e36c8` | **PTRSUB** | `(unique, 0x10000f25, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x5e36cc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1262 | `0x5e36d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2b, 1)` | Integer inequality comparison (!=) |
| 1263 | `0x5e36d4` | **CBRANCH** | `` | `(ram, 0x5e36f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1264 | `0x5e36d4` | **COPY** | `(unique, 0x10002d96, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1265 | `0x5e36ec` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff5c...` | Direct function call |
| 1266 | `0x5e36ec` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5e36ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5e36ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5e36ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5e36ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5e36ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5e36ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5e36ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5e36ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5e36ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5e36ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5e36ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5e36ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5e36ec` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5e36ec` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5e36ec` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5e36ec` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5e36ec` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5e36ec` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5e36ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xffc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5e36ec` | **CAST** | `(unique, 0x10002f05, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1287 | `0x5e36f0` | **COPY** | `(unique, 0x10002d9a, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1288 | `0x5e36f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1289 | `0x5e36f4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10002d96, 4), (unique, 0x10002d9a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x5e36f4` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x5e36f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x5e36f4` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x5e36f4` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x5e36f4` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x5e36f4` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x5e36f4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x5e36f4` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x5e36f4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x5e36f4` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x5e36f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f2d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x5e36f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 1313 | `0x5e36fc` | **CBRANCH** | `` | `(ram, 0x5e34a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x5e36fc` | **COPY** | `(unique, 0x10002da2, 4)` | `(stack, 0xfffffffffffffeb4, 4)` | Direct copy/assignment of a value |
| 1315 | `0x5e3704` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1316 | `0x5e3704` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002d9e, 4), (unique, 0x10002da2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x5e3708` | **BRANCH** | `` | `(ram, 0x5e351c, 1)` | Unconditional jump to target address |
| 1318 | `0x5e3708` | **COPY** | `(unique, 0x10002d7a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1319 | `0x5e370c` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer subtraction |
| 1320 | `0x5e370c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10002d46, 4), (unique, 0x10002d4a, 4), (unique, 0x10002d4e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x5e370c` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x5e370c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x5e370c` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x5e370c` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x5e370c` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x5e370c` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x5e370c` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x5e370c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x5e370c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x5e370c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x5e3710` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1343 | `0x5e3714` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1344 | `0x5e3714` | **CBRANCH** | `` | `(ram, 0x5e35f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1345 | `0x5e371c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x5e3720` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x5e3730` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e583c, 8), (register, 0x4000, 8), (unique, 0x100030f8, 8), (...` | Direct function call |
| 1348 | `0x5e3730` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5e3730` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5e3730` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5e3730` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5e3730` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5e3730` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5e3730` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5e3730` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5e3730` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5e3730` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5e3730` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5e3730` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5e3730` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5e3730` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5e3730` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5e3730` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5e3730` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5e3730` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5e3730` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5e3730` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5e3730` | **COPY** | `(unique, 0x10002bd6, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1369 | `0x5e3730` | **COPY** | `(unique, 0x10002bea, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 1370 | `0x5e3730` | **PTRSUB** | `(unique, 0x100030f8, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1371 | `0x5e3734` | **CBRANCH** | `` | `(ram, 0x5e38dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1372 | `0x5e3734` | **COPY** | `(unique, 0x10002c8e, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1373 | `0x5e3734` | **COPY** | `(unique, 0x10002cea, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1374 | `0x5e3758` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff5c...` | Direct function call |
| 1375 | `0x5e3758` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5e3758` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5e3758` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5e3758` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5e3758` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5e3758` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5e3758` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5e3758` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5e3758` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5e3758` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5e3758` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5e3758` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5e3758` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5e3758` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5e3758` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5e3758` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5e3758` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5e3758` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5e3758` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5e3758` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5e3758` | **CAST** | `(unique, 0x10003100, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1396 | `0x5e3770` | **CALL** | `` | `(ram, 0x5e0c94, 8), (unique, 0x10003108, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 1397 | `0x5e3770` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5e3770` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5e3770` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5e3770` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5e3770` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5e3770` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5e3770` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5e3770` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5e3770` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5e3770` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5e3770` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5e3770` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5e3770` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5e3770` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5e3770` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5e3770` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5e3770` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5e3770` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5e3770` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5e3770` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5e3770` | **PTRSUB** | `(unique, 0x10003108, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1418 | `0x5e3770` | **PTRSUB** | `(unique, 0x10003110, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1419 | `0x5e3780` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d780, 8), (unique, 0x10000865, 8), (register, 0x40c0, 8)` | Direct function call |
| 1420 | `0x5e3780` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5e3780` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5e3780` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5e3780` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5e3780` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5e3780` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5e3780` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5e3780` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5e3780` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5e3780` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5e3780` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5e3780` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5e3780` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5e3780` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5e3780` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5e3780` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5e3780` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5e3780` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5e3780` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5e3780` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5e3780` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x5e3784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1442 | `0x5e3784` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x5e3784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f5d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x5e378c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003118, 1), (const, 0x7, 1)` | Bitwise AND |
| 1445 | `0x5e378c` | **CAST** | `(unique, 0x10003118, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1446 | `0x5e3790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1447 | `0x5e3794` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1448 | `0x5e3798` | **CBRANCH** | `` | `(ram, 0x5e3814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1449 | `0x5e379c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1450 | `0x5e379c` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x5e379c` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000f75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x5e379c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f85, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x5e37a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003119, 1), (const, 0x7, 1)` | Bitwise AND |
| 1454 | `0x5e37a0` | **CAST** | `(unique, 0x10003119, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1455 | `0x5e37a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1456 | `0x5e37a8` | **CBRANCH** | `` | `(ram, 0x5e3814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1457 | `0x5e37b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000250f, 8)` | Load value from memory address |
| 1458 | `0x5e37b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1459 | `0x5e37b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x5e37b0` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x5e37b0` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x5e37b0` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(unique, 0x10000fad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x5e37b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000fbd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x5e37b0` | **PTRSUB** | `(unique, 0x1000250f, 8)` | `(unique, 0x10000fa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x5e37b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1466 | `0x5e37b4` | **PTRSUB** | `(unique, 0x10000fd5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x5e37b4` | **PTRSUB** | `(unique, 0x10000fe5, 8)` | `(unique, 0x10000fd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x5e37b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fe5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x5e37bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1470 | `0x5e37c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1471 | `0x5e37c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1472 | `0x5e37c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1473 | `0x5e37c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1474 | `0x5e37d0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x986348, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1475 | `0x5e37d0` | **CBRANCH** | `` | `(ram, 0x5e37fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1476 | `0x5e37d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002517, 8)` | Load value from memory address |
| 1477 | `0x5e37d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1478 | `0x5e37d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x5e37d8` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x5e37d8` | **PTRSUB** | `(unique, 0x1000100d, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x5e37d8` | **PTRSUB** | `(unique, 0x1000101d, 8)` | `(unique, 0x1000100d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x5e37d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000101d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x5e37d8` | **PTRSUB** | `(unique, 0x10002517, 8)` | `(unique, 0x10001005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x5e37dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1485 | `0x5e37dc` | **PTRSUB** | `(unique, 0x10001035, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x5e37dc` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(unique, 0x10001035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x5e37dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x5e37e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1489 | `0x5e37e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1490 | `0x5e37e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1491 | `0x5e37f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1492 | `0x5e37f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1493 | `0x5e37f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x98634c, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1494 | `0x5e37f8` | **CBRANCH** | `` | `(ram, 0x5e3814, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1495 | `0x5e380c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x986344, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| 1496 | `0x5e3810` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1497 | `0x5e3814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1498 | `0x5e3814` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5e3814` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x5e3814` | **PTRSUB** | `(unique, 0x1000106d, 8)` | `(unique, 0x1000105d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x5e3814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000106d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x5e3824` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000311a, 8), (const, 0x40004, 8)` | Bitwise AND |
| 1503 | `0x5e3824` | **CAST** | `(unique, 0x1000311a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1504 | `0x5e382c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1505 | `0x5e382c` | **CBRANCH** | `` | `(ram, 0x5e384c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1506 | `0x5e382c` | **COPY** | `(unique, 0x10002da6, 4)` | `(unique, 0x10002bd6, 4)` | Direct copy/assignment of a value |
| 1507 | `0x5e382c` | **COPY** | `(unique, 0x10002db2, 4)` | `(unique, 0x10002bea, 4)` | Direct copy/assignment of a value |
| 1508 | `0x5e3834` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e1a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1509 | `0x5e3834` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5e3834` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5e3834` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5e3834` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5e3834` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5e3834` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5e3834` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5e3834` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5e3834` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5e3834` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5e3834` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5e3834` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5e3834` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5e3834` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5e3834` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5e3834` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5e3834` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5e3834` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5e3834` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5e3834` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5e3838` | **CBRANCH** | `` | `(ram, 0x5e3874, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1530 | `0x5e383c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1531 | `0x5e383c` | **PTRSUB** | `(unique, 0x10001085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x5e383c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001085, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x5e3840` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000314a, 8), (const, 0x8, 8)` | Bitwise OR |
| 1534 | `0x5e3840` | **CAST** | `(unique, 0x1000314a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1535 | `0x5e3844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003152, 8)` | Store value to memory address |
| 1536 | `0x5e3844` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5e3844` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x5e3844` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5e3844` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x5e3844` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5e3844` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5e3844` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5e3844` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5e3844` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x5e3844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000109d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x5e3844` | **CAST** | `(unique, 0x10003152, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1547 | `0x5e3848` | **BRANCH** | `` | `(ram, 0x5e3874, 1)` | Unconditional jump to target address |
| 1548 | `0x5e3854` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e9248, 8), (register, 0x4000, 8), (unique, 0x10003122, 8), (...` | Direct function call |
| 1549 | `0x5e3854` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5e3854` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5e3854` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5e3854` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5e3854` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5e3854` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5e3854` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5e3854` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5e3854` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5e3854` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5e3854` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5e3854` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5e3854` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5e3854` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5e3854` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5e3854` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5e3854` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5e3854` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5e3854` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5e3854` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5e3854` | **PTRSUB** | `(unique, 0x10003122, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1570 | `0x5e3858` | **CBRANCH** | `` | `(ram, 0x5e3874, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1571 | `0x5e385c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1572 | `0x5e385c` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x5e385c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010b5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x5e3860` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000312a, 8), (const, 0x8, 8)` | Bitwise OR |
| 1575 | `0x5e3860` | **CAST** | `(unique, 0x1000312a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1576 | `0x5e3864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003132, 8)` | Store value to memory address |
| 1577 | `0x5e3864` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5e3864` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5e3864` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5e3864` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5e3864` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5e3864` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5e3864` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5e3864` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5e3864` | **PTRSUB** | `(unique, 0x100010cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x5e3864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010cd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x5e3864` | **CAST** | `(unique, 0x10003132, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1588 | `0x5e3868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1589 | `0x5e3868` | **PTRSUB** | `(unique, 0x100010e5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1590 | `0x5e3868` | **PTRSUB** | `(unique, 0x100010f5, 8)` | `(unique, 0x100010e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x5e3868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010f5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x5e386c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000313a, 8), (const, 0x8, 8)` | Bitwise OR |
| 1593 | `0x5e386c` | **CAST** | `(unique, 0x1000313a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1594 | `0x5e3870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003142, 8)` | Store value to memory address |
| 1595 | `0x5e3870` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5e3870` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5e3870` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5e3870` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5e3870` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5e3870` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5e3870` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5e3870` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5e3870` | **PTRSUB** | `(unique, 0x1000110d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x5e3870` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(unique, 0x1000110d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x5e3870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000111d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x5e3870` | **CAST** | `(unique, 0x10003142, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1607 | `0x5e3880` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x5e3880` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x5e3880` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x5e3880` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x5e3880` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x5e3880` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x5e3880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x5e3880` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x5e3880` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x5e3880` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x5e3880` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x5e3880` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x5e3880` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x5e3880` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x5e3884` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1633 | `0x5e3884` | **CBRANCH** | `` | `(ram, 0x5e3898, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1634 | `0x5e3888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1635 | `0x5e3888` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x5e3888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001135, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x5e388c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 1638 | `0x5e388c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1639 | `0x5e3894` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1640 | `0x5e3894` | **CBRANCH** | `` | `(ram, 0x5e371c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1641 | `0x5e3898` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x5e389c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x5e38ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 1644 | `0x5e38b0` | **CALL** | `` | `(ram, 0x5e7a5c, 8), (register, 0x4000, 8), (unique, 0x100030e0, 8), (...` | Direct function call |
| 1645 | `0x5e38b0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5e38b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5e38b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5e38b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5e38b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5e38b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5e38b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5e38b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5e38b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5e38b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5e38b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5e38b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5e38b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5e38b0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5e38b0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5e38b0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5e38b0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5e38b0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5e38b0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5e38b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5e38b0` | **PTRSUB** | `(unique, 0x100030e0, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1666 | `0x5e38b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1667 | `0x5e38b4` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x5e38b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000115d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x5e38b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 1670 | `0x5e38b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1671 | `0x5e38c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1672 | `0x5e38c0` | **CBRANCH** | `` | `(ram, 0x5e38dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1673 | `0x5e38c0` | **COPY** | `(unique, 0x10002c86, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1674 | `0x5e38c0` | **COPY** | `(unique, 0x10002ce2, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1675 | `0x5e38d8` | **CALL** | `` | `(ram, 0x5e0c94, 8), (unique, 0x100030e8, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 1676 | `0x5e38d8` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5e38d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5e38d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5e38d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5e38d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5e38d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5e38d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5e38d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5e38d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5e38d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5e38d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5e38d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5e38d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5e38d8` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5e38d8` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5e38d8` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5e38d8` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5e38d8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5e38d8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5e38d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5e38d8` | **COPY** | `(unique, 0x10002c8a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1697 | `0x5e38d8` | **COPY** | `(unique, 0x10002ce6, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1698 | `0x5e38d8` | **PTRSUB** | `(unique, 0x100030e8, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1699 | `0x5e38d8` | **PTRSUB** | `(unique, 0x100030f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1700 | `0x5e38dc` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 1701 | `0x5e38dc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x40b8, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x5e38dc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10002c86, 4), (unique, 0x10002c8a, 4), (unique, 0x10002c8e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x5e38dc` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10002ce2, 4), (unique, 0x10002ce6, 4), (unique, 0x10002cea...` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x5e38dc` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x5e38dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x5e38dc` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x5e38dc` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x5e38dc` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x5e38dc` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x5e38dc` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x5e38dc` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x5e38dc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x5e38e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1725 | `0x5e38e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1726 | `0x5e38e4` | **CBRANCH** | `` | `(ram, 0x5e3880, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1727 | `0x5e38ec` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1728 | `0x5e38f0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1729 | `0x5e38f4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1730 | `0x5e38f8` | **BRANCH** | `` | `(ram, 0x5e3968, 1)` | Unconditional jump to target address |
| 1731 | `0x5e38fc` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x5e3900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x5e3904` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x5e3914` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e7108, 8), (register, 0x4000, 8), (unique, 0x10002ea7, 8), (...` | Direct function call |
| 1735 | `0x5e3914` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5e3914` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5e3914` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5e3914` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5e3914` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5e3914` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5e3914` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5e3914` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5e3914` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5e3914` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5e3914` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5e3914` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5e3914` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5e3914` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5e3914` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5e3914` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5e3914` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5e3914` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5e3914` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5e3914` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5e3914` | **COPY** | `(unique, 0x10002bee, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 1756 | `0x5e3914` | **CAST** | `(unique, 0x10002ea7, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1757 | `0x5e3914` | **CAST** | `(unique, 0x10002eaf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1758 | `0x5e3914` | **CAST** | `(unique, 0x10002eb7, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 1759 | `0x5e3918` | **CBRANCH** | `` | `(ram, 0x5e3994, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1760 | `0x5e3918` | **COPY** | `(unique, 0x10002d5a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1761 | `0x5e391c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1762 | `0x5e391c` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x5e391c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001195, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x5e3924` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40a8, 1), (const, 0x1, 1)` | Integer addition |
| 1765 | `0x5e3928` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002ebf, 1), (const, 0x7, 1)` | Bitwise AND |
| 1766 | `0x5e3928` | **CAST** | `(unique, 0x10002ebf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1767 | `0x5e392c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1768 | `0x5e3934` | **CBRANCH** | `` | `(ram, 0x5e3950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x5e3934` | **COPY** | `(unique, 0x10002dbe, 4)` | `(unique, 0x10002bee, 4)` | Direct copy/assignment of a value |
| 1770 | `0x5e3938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ec0, 8)` | Load value from memory address |
| 1771 | `0x5e3938` | **PTRADD** | `(unique, 0x100011ad, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1772 | `0x5e3938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011ad, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x5e3938` | **CAST** | `(unique, 0x10002ec0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1774 | `0x5e393c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 1775 | `0x5e3940` | **CBRANCH** | `` | `(ram, 0x5e3950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1776 | `0x5e3944` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100011c5, 8)` | Load value from memory address |
| 1777 | `0x5e3944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x5e3944` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x5e3948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2b, 1)` | Integer inequality comparison (!=) |
| 1780 | `0x5e394c` | **CBRANCH** | `` | `(ram, 0x5e3994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1781 | `0x5e3960` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff5c...` | Direct function call |
| 1782 | `0x5e3960` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5e3960` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5e3960` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5e3960` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5e3960` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5e3960` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5e3960` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5e3960` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5e3960` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5e3960` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5e3960` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5e3960` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5e3960` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5e3960` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5e3960` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5e3960` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5e3960` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5e3960` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5e3960` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5e3960` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5e3960` | **CAST** | `(unique, 0x10002ec8, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1803 | `0x5e3964` | **BRANCH** | `` | `(ram, 0x5e3994, 1)` | Unconditional jump to target address |
| 1804 | `0x5e3968` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x5e3968` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x5e3968` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x5e3968` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x5e3968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x5e3968` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x5e3968` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x5e3968` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x5e3968` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x5e3968` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x5e3968` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x5e3968` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x5e3968` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x5e396c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1829 | `0x5e396c` | **CBRANCH** | `` | `(ram, 0x5e3980, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1830 | `0x5e3970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1831 | `0x5e3970` | **PTRSUB** | `(unique, 0x100011cd, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x5e3970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011cd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x5e3974` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 1834 | `0x5e3974` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1835 | `0x5e397c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1836 | `0x5e397c` | **CBRANCH** | `` | `(ram, 0x5e38fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1837 | `0x5e3980` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x5e3990` | **CALL** | `` | `(ram, 0x5e76fc, 8), (register, 0x4000, 8), (unique, 0x10002e9f, 8), (...` | Direct function call |
| 1839 | `0x5e3990` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5e3990` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5e3990` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5e3990` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5e3990` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5e3990` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5e3990` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5e3990` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5e3990` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5e3990` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5e3990` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5e3990` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5e3990` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5e3990` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5e3990` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5e3990` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5e3990` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5e3990` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5e3990` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5e3990` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5e3990` | **COPY** | `(unique, 0x10002d56, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1860 | `0x5e3990` | **CAST** | `(unique, 0x10002e9f, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1861 | `0x5e3994` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer subtraction |
| 1862 | `0x5e3994` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10002d56, 4), (unique, 0x10002d5a, 4), (unique, 0x10002dbe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x5e3994` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x5e3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x5e3994` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (unique, 0x22f00, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x5e3994` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x5e3994` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x5e3994` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x5e3994` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x5e3994` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x5e3994` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x5e3994` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x5e3998` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1885 | `0x5e399c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1886 | `0x5e399c` | **CBRANCH** | `` | `(ram, 0x5e3968, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1887 | `0x5e39a0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x5e39a0` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x5e39a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x5e39a0` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x5e39a0` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x5e39a0` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x5e39a0` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x5e39a0` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x5e39a0` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x5e39a0` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x5e39a0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x5e39b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1910 | `0x5e39b0` | **CBRANCH** | `` | `(ram, 0x5e3af4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1911 | `0x5e39b4` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1912 | `0x5e39b4` | **SUBPIECE** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1913 | `0x5e39bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000251f, 8)` | Load value from memory address |
| 1914 | `0x5e39bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1915 | `0x5e39bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x5e39bc` | **PTRSUB** | `(unique, 0x100011fd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x5e39bc` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x5e39bc` | **PTRSUB** | `(unique, 0x10001215, 8)` | `(unique, 0x10001205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x5e39bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001215, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x5e39bc` | **PTRSUB** | `(unique, 0x1000251f, 8)` | `(unique, 0x100011fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x5e39c0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1922 | `0x5e39c0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10002527, 8)` | Load value from memory address |
| 1923 | `0x5e39c0` | **PTRSUB** | `(unique, 0x1000122d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x5e39c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x5e39c0` | **PTRSUB** | `(unique, 0x10001245, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x5e39c0` | **PTRSUB** | `(unique, 0x1000124d, 8)` | `(unique, 0x1000122d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x5e39c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000124d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x5e39c0` | **PTRSUB** | `(unique, 0x10002527, 8)` | `(unique, 0x10001245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x5e39c4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000724, 4)` | P-code operation |
| 1930 | `0x5e39c4` | **INT_ZEXT** | `(unique, 0x10000724, 4)` | `(register, 0x40a8, 1)` | Zero-extend integer to a larger bit-width |
| 1931 | `0x5e39c8` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 1932 | `0x5e39cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffed8, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1933 | `0x5e39cc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1934 | `0x5e39d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffedc, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1935 | `0x5e39d0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1936 | `0x5e39d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1937 | `0x5e39d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1938 | `0x5e39d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000252f, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1939 | `0x5e39d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1940 | `0x5e39d8` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5e39d8` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5e39d8` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5e39d8` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5e39d8` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5e39d8` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5e39d8` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5e39d8` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5e39d8` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5e39d8` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5e39d8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5e39d8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5e39d8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5e39d8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5e39d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5e39d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5e39d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x5e39d8` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x5e39d8` | **PTRSUB** | `(unique, 0x10001275, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x5e39d8` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(unique, 0x10001275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x5e39d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001285, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1961 | `0x5e39d8` | **PTRSUB** | `(unique, 0x1000252f, 8)` | `(unique, 0x1000126d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1962 | `0x5e39dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1963 | `0x5e39dc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xe51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5e39dc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5e39dc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5e39dc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5e39dc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xe51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5e39dc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5e39dc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xe51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5e39dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5e39dc` | **PTRSUB** | `(unique, 0x1000129d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x5e39dc` | **PTRSUB** | `(unique, 0x100012ad, 8)` | `(unique, 0x1000129d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x5e39dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1974 | `0x5e39e0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1975 | `0x5e39e0` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1976 | `0x5e39e0` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x5e39e0` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x5e39e0` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(unique, 0x100012c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x5e39e0` | **PTRSUB** | `(unique, 0x100012f5, 8)` | `(unique, 0x100012d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x5e39e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100012e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x5e39e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1982 | `0x5e39e4` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1983 | `0x5e39e4` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1984 | `0x5e39f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1985 | `0x5e39f0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1986 | `0x5e39f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1987 | `0x5e39f4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1988 | `0x5e39f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1989 | `0x5e39f8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1990 | `0x5e39fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002537, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 1991 | `0x5e39fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4)` | Store value to memory address |
| 1992 | `0x5e39fc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5e39fc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5e39fc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5e39fc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5e39fc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5e39fc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5e39fc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5e39fc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5e39fc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5e39fc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5e39fc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5e39fc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5e39fc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5e39fc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5e39fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5e39fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5e39fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2009 | `0x5e39fc` | **PTRSUB** | `(unique, 0x1000131d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2010 | `0x5e39fc` | **PTRSUB** | `(unique, 0x10001325, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2011 | `0x5e39fc` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(unique, 0x10001325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x5e39fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001335, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x5e39fc` | **PTRSUB** | `(unique, 0x10002537, 8)` | `(unique, 0x1000131d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x5e3a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 2015 | `0x5e3a00` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5e3a00` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5e3a00` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5e3a00` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5e3a00` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5e3a00` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5e3a00` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5e3a00` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5e3a00` | **PTRSUB** | `(unique, 0x1000134d, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x5e3a00` | **PTRSUB** | `(unique, 0x1000135d, 8)` | `(unique, 0x1000134d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x5e3a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000135d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2026 | `0x5e3a0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcdcaea, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2027 | `0x5e3a0c` | **CBRANCH** | `` | `(ram, 0x5e3a9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2028 | `0x5e3a10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2029 | `0x5e3a10` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x5e3a10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001375, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2031 | `0x5e3a14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2032 | `0x5e3a18` | **CBRANCH** | `` | `(ram, 0x5e3a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2033 | `0x5e3a20` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 2034 | `0x5e3a28` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 2035 | `0x5e3a28` | **CBRANCH** | `` | `(ram, 0x5e3a9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2036 | `0x5e3a30` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 2037 | `0x5e3a38` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 2038 | `0x5e3a38` | **CBRANCH** | `` | `(ram, 0x5e3a9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2039 | `0x5e3a3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2040 | `0x5e3a3c` | **PTRSUB** | `(unique, 0x1000138d, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x5e3a3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000138d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x5e3a40` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2043 | `0x5e3a40` | **CBRANCH** | `` | `(ram, 0x5e3a9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2044 | `0x5e3a40` | **INT_AND** | `(unique, 0x100006bb, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2045 | `0x5e3a4c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000253f, 8)` | Load value from memory address |
| 2046 | `0x5e3a4c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2047 | `0x5e3a4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x5e3a4c` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x5e3a4c` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x5e3a4c` | **PTRSUB** | `(unique, 0x100013c5, 8)` | `(unique, 0x100013b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x5e3a4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x5e3a4c` | **PTRSUB** | `(unique, 0x1000253f, 8)` | `(unique, 0x100013ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x5e3a50` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2054 | `0x5e3a50` | **PTRSUB** | `(unique, 0x100013dd, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x5e3a50` | **PTRSUB** | `(unique, 0x100013ed, 8)` | `(unique, 0x100013dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x5e3a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x5e3a54` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10002f47, 4)` | P-code operation |
| 2058 | `0x5e3a54` | **CAST** | `(unique, 0x10002f47, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2059 | `0x5e3a58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 2060 | `0x5e3a5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 2061 | `0x5e3a60` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 2062 | `0x5e3a64` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 2063 | `0x5e3a68` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 2064 | `0x5e3a6c` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 2065 | `0x5e3a70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2066 | `0x5e3a70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2067 | `0x5e3a74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2068 | `0x5e3a74` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2069 | `0x5e3a78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2070 | `0x5e3a78` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2071 | `0x5e3a7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002547, 8)` | Load value from memory address |
| 2072 | `0x5e3a7c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2073 | `0x5e3a7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x5e3a7c` | **PTRSUB** | `(unique, 0x1000140d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x5e3a7c` | **PTRSUB** | `(unique, 0x10001415, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x5e3a7c` | **PTRSUB** | `(unique, 0x10001425, 8)` | `(unique, 0x10001415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x5e3a7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001425, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x5e3a7c` | **PTRSUB** | `(unique, 0x10002547, 8)` | `(unique, 0x1000140d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x5e3a80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 2080 | `0x5e3a84` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point division |
| 2081 | `0x5e3a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000254f, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2082 | `0x5e3a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2083 | `0x5e3a88` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xf28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5e3a88` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5e3a88` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5e3a88` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5e3a88` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5e3a88` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5e3a88` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5e3a88` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5e3a88` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5e3a88` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5e3a88` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5e3a88` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5e3a88` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xf28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5e3a88` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5e3a88` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5e3a88` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5e3a88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x5e3a88` | **PTRSUB** | `(unique, 0x10001445, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x5e3a88` | **PTRSUB** | `(unique, 0x1000144d, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2102 | `0x5e3a88` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(unique, 0x1000144d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x5e3a88` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000145d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x5e3a88` | **PTRSUB** | `(unique, 0x1000254f, 8)` | `(unique, 0x10001445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x5e3a8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2106 | `0x5e3a90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2107 | `0x5e3a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002557, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2108 | `0x5e3a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2109 | `0x5e3a94` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5e3a94` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5e3a94` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5e3a94` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5e3a94` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5e3a94` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5e3a94` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5e3a94` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5e3a94` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5e3a94` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5e3a94` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5e3a94` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5e3a94` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5e3a94` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5e3a94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5e3a94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5e3a94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2126 | `0x5e3a94` | **PTRSUB** | `(unique, 0x1000147d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x5e3a94` | **PTRSUB** | `(unique, 0x10001485, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x5e3a94` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(unique, 0x10001485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2129 | `0x5e3a94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001495, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2130 | `0x5e3a94` | **PTRSUB** | `(unique, 0x10002557, 8)` | `(unique, 0x1000147d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x5e3a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 2132 | `0x5e3a98` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5e3a98` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5e3a98` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5e3a98` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5e3a98` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5e3a98` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5e3a98` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5e3a98` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5e3a98` | **PTRSUB** | `(unique, 0x100014ad, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x5e3a98` | **PTRSUB** | `(unique, 0x100014bd, 8)` | `(unique, 0x100014ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2142 | `0x5e3a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2143 | `0x5e3a9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2144 | `0x5e3a9c` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x5e3a9c` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x5e3a9c` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x5e3a9c` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x5e3a9c` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x5e3a9c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x5e3a9c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x5e3a9c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x5e3a9c` | **PTRSUB** | `(unique, 0x100014d5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2153 | `0x5e3a9c` | **PTRSUB** | `(unique, 0x100014e5, 8)` | `(unique, 0x100014d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2154 | `0x5e3a9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014e5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2155 | `0x5e3aa0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002f4b, 1), (const, 0x7, 1)` | Bitwise AND |
| 2156 | `0x5e3aa0` | **CAST** | `(unique, 0x10002f4b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2157 | `0x5e3aa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 2158 | `0x5e3aa8` | **CBRANCH** | `` | `(ram, 0x5e3adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2159 | `0x5e3ab4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41a00000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 2160 | `0x5e3ab4` | **CBRANCH** | `` | `(ram, 0x5e3adc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2161 | `0x5e3ab8` | **LOAD** | `(unique, 0x10002a20, 2)` | `(const, 0x1b1, 4), (unique, 0x1000150d, 8)` | Load value from memory address |
| 2162 | `0x5e3ab8` | **PTRSUB** | `(unique, 0x100014fd, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2163 | `0x5e3ab8` | **PTRSUB** | `(unique, 0x1000150d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2164 | `0x5e3ab8` | **PTRSUB** | `(unique, 0x10001515, 8)` | `(unique, 0x100014fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2165 | `0x5e3ab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001515, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2166 | `0x5e3ab8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002a20, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2167 | `0x5e3abc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2168 | `0x5e3abc` | **CBRANCH** | `` | `(ram, 0x5e3adc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2169 | `0x5e3ad8` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x10002f4c, 8), (register, 0x5160, 4), (...` | Direct function call |
| 2170 | `0x5e3ad8` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5e3ad8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5e3ad8` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5e3ad8` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5e3ad8` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5e3ad8` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5e3ad8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5e3ad8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5e3ad8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5e3ad8` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x5e3ad8` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x5e3ad8` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x100007f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2193 | `0x5e3ad8` | **CAST** | `(unique, 0x10002f4c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2194 | `0x5e3ad8` | **PTRSUB** | `(unique, 0x10002f54, 8)` | `(unique, 0x100007bd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2195 | `0x5e3ad8` | **PTRSUB** | `(unique, 0x10002f5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2196 | `0x5e3adc` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x5e3adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x5e3adc` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x5e3adc` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x5e3adc` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x5e3adc` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x5e3adc` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x5e3adc` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x5e3adc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x5e3ae8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2217 | `0x5e3ae8` | **CBRANCH** | `` | `(ram, 0x5e4480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2218 | `0x5e3af0` | **COPY** | `(unique, 0x100007a2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2219 | `0x5e3b08` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002e68, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2220 | `0x5e3b08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2221 | `0x5e3b08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2222 | `0x5e3b08` | **CBRANCH** | `` | `(ram, 0x5e3304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2223 | `0x5e3b08` | **CAST** | `(unique, 0x10002e68, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2224 | `0x5e3b0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2225 | `0x5e3b0c` | **PTRSUB** | `(unique, 0x10001535, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x5e3b0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001535, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x5e3b10` | **INT_RIGHT** | `(unique, 0x100006bc, 1)` | `(unique, 0x10002e6c, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2228 | `0x5e3b10` | **CAST** | `(unique, 0x10002e6c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2229 | `0x5e3b14` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100006bc, 1), (const, 0x8, 1)` | Bitwise OR |
| 2230 | `0x5e3b18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10002e6d, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 2231 | `0x5e3b18` | **CAST** | `(unique, 0x10002e6d, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 2232 | `0x5e3b1c` | **CBRANCH** | `` | `(ram, 0x5e3304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2233 | `0x5e3b24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3317e0, 8), (unique, 0x10002e6e, 8)` | Direct function call |
| 2234 | `0x5e3b24` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5e3b24` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5e3b24` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5e3b24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5e3b24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5e3b24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5e3b24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5e3b24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5e3b24` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5e3b24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5e3b24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5e3b24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5e3b24` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5e3b24` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5e3b24` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5e3b24` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5e3b24` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5e3b24` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5e3b24` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5e3b24` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5e3b24` | **CAST** | `(unique, 0x10002e6e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2255 | `0x5e3b28` | **CBRANCH** | `` | `(ram, 0x5e3270, 1), (unique, 0x100024a4, 1)` | Conditional branch based on boolean condition |
| 2256 | `0x5e3b28` | **BOOL_NEGATE** | `(unique, 0x100024a4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2257 | `0x5e3b30` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2258 | `0x5e3b30` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2259 | `0x5e3b30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2260 | `0x5e3b30` | **CBRANCH** | `` | `(ram, 0x5e4008, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2261 | `0x5e3b38` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2262 | `0x5e3b3c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10002f90, 8), (const, 0xfffffffffffffff7, 8)` | Bitwise AND |
| 2263 | `0x5e3b3c` | **CAST** | `(unique, 0x10002f90, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2264 | `0x5e3b40` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2265 | `0x5e3b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2266 | `0x5e3b44` | **PTRSUB** | `(unique, 0x1000154d, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x5e3b44` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(unique, 0x1000154d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x5e3b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000155d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2269 | `0x5e3b48` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2270 | `0x5e3b50` | **PTRSUB** | `(unique, 0x10002a22, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x5e3b50` | **PTRSUB** | `(unique, 0x10002a2a, 8)` | `(unique, 0x10002a22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x5e3b50` | **PTRSUB** | `(unique, 0x10002a32, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x5e3b50` | **PTRSUB** | `(unique, 0x10002a3a, 8)` | `(unique, 0x10002a32, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x5e3b50` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2275 | `0x5e3b50` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a2a, 8)` | Load value from memory address |
| 2276 | `0x5e3b50` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a3a, 8)` | Load value from memory address |
| 2277 | `0x5e3b58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2278 | `0x5e3b58` | **PTRSUB** | `(unique, 0x1000157d, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x5e3b58` | **PTRSUB** | `(unique, 0x1000158d, 8)` | `(unique, 0x1000157d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2280 | `0x5e3b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000158d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x5e3b60` | **PTRSUB** | `(unique, 0x10002a42, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2282 | `0x5e3b60` | **PTRSUB** | `(unique, 0x10002a4a, 8)` | `(unique, 0x10002a42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2283 | `0x5e3b60` | **PTRSUB** | `(unique, 0x10002a52, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x5e3b60` | **PTRSUB** | `(unique, 0x10002a5a, 8)` | `(unique, 0x10002a52, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x5e3b60` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 2286 | `0x5e3b60` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a4a, 8)` | Load value from memory address |
| 2287 | `0x5e3b60` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a5a, 8)` | Load value from memory address |
| 2288 | `0x5e3b6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10002f98, 4)` | P-code operation |
| 2289 | `0x5e3b6c` | **CAST** | `(unique, 0x10002f98, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2290 | `0x5e3b70` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2291 | `0x5e3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002f9c, 8)` | Store value to memory address |
| 2292 | `0x5e3b78` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5e3b78` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5e3b78` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5e3b78` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5e3b78` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5e3b78` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5e3b78` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5e3b78` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5e3b78` | **PTRSUB** | `(unique, 0x100015ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x5e3b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015ad, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2302 | `0x5e3b78` | **CAST** | `(unique, 0x10002f9c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2303 | `0x5e3b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fa4, 8), (const, 0x0, 8)` | Store value to memory address |
| 2304 | `0x5e3b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a72, 8), (const, 0x0, 4)` | Store value to memory address |
| 2305 | `0x5e3b7c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5e3b7c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5e3b7c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5e3b7c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5e3b7c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5e3b7c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5e3b7c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5e3b7c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5e3b7c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5e3b7c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5e3b7c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5e3b7c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5e3b7c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5e3b7c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5e3b7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5e3b7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5e3b7c` | **PTRSUB** | `(unique, 0x100015c5, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2322 | `0x5e3b7c` | **PTRSUB** | `(unique, 0x100015e5, 8)` | `(unique, 0x100015c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2323 | `0x5e3b7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100015e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2324 | `0x5e3b7c` | **PTRSUB** | `(unique, 0x10002a62, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x5e3b7c` | **PTRSUB** | `(unique, 0x10002a6a, 8)` | `(unique, 0x10002a62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x5e3b7c` | **PTRSUB** | `(unique, 0x10002a72, 8)` | `(unique, 0x10002a6a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2327 | `0x5e3b7c` | **PTRSUB** | `(unique, 0x10002a7a, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x5e3b7c` | **PTRSUB** | `(unique, 0x10002a82, 8)` | `(unique, 0x10002a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x5e3b7c` | **PTRSUB** | `(unique, 0x10002a8a, 8)` | `(unique, 0x10002a82, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2330 | `0x5e3b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a8a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2331 | `0x5e3b7c` | **CAST** | `(unique, 0x10002fa4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2332 | `0x5e3b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a9a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2333 | `0x5e3b80` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5e3b80` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5e3b80` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5e3b80` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5e3b80` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5e3b80` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5e3b80` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5e3b80` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5e3b80` | **PTRSUB** | `(unique, 0x10002a92, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x5e3b80` | **PTRSUB** | `(unique, 0x10002a9a, 8)` | `(unique, 0x10002a92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x5e3b80` | **PTRSUB** | `(unique, 0x10002aa2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x5e3b80` | **PTRSUB** | `(unique, 0x10002aaa, 8)` | `(unique, 0x10002aa2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2345 | `0x5e3b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002aaa, 8), (const, 0x0, 4)` | Store value to memory address |
| 2346 | `0x5e3b84` | **BRANCH** | `` | `(ram, 0x5e3ce4, 1)` | Unconditional jump to target address |
| 2347 | `0x5e3b88` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x5e3b8c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 2349 | `0x5e3b9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e583c, 8), (register, 0x4000, 8), (unique, 0x10002fc4, 8), (...` | Direct function call |
| 2350 | `0x5e3b9c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5e3b9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5e3b9c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5e3b9c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5e3b9c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5e3b9c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5e3b9c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5e3b9c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5e3b9c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5e3b9c` | **COPY** | `(unique, 0x10002bda, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 2371 | `0x5e3b9c` | **COPY** | `(unique, 0x10002bf2, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 2372 | `0x5e3b9c` | **PTRSUB** | `(unique, 0x10002fc4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2373 | `0x5e3ba0` | **CBRANCH** | `` | `(ram, 0x5e3d50, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2374 | `0x5e3ba0` | **COPY** | `(unique, 0x10002cb2, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2375 | `0x5e3ba0` | **COPY** | `(unique, 0x10002d0e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 2376 | `0x5e3bc0` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff5c...` | Direct function call |
| 2377 | `0x5e3bc0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5e3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5e3bc0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5e3bc0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5e3bc0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5e3bc0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5e3bc0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5e3bc0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5e3bc0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5e3bc0` | **CAST** | `(unique, 0x10002fcc, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2398 | `0x5e3bd8` | **CALL** | `` | `(ram, 0x5e0c94, 8), (unique, 0x10002fd4, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 2399 | `0x5e3bd8` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5e3bd8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x5e3bd8` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x5e3bd8` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x5e3bd8` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5e3bd8` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x5e3bd8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5e3bd8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5e3bd8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5e3bd8` | **PTRSUB** | `(unique, 0x10002fd4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2420 | `0x5e3bd8` | **PTRSUB** | `(unique, 0x10002fdc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2421 | `0x5e3be8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d780, 8), (unique, 0x1000086d, 8), (register, 0x40c0, 8)` | Direct function call |
| 2422 | `0x5e3be8` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5e3be8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5e3be8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5e3be8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5e3be8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5e3be8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5e3be8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5e3be8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5e3be8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5e3be8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5e3be8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5e3be8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5e3be8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5e3be8` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5e3be8` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5e3be8` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5e3be8` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5e3be8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x5e3be8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5e3be8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x5e3be8` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 2443 | `0x5e3bec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2444 | `0x5e3bec` | **PTRSUB** | `(unique, 0x1000162d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2445 | `0x5e3bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000162d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2446 | `0x5e3bf4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002fe4, 1), (const, 0x7, 1)` | Bitwise AND |
| 2447 | `0x5e3bf4` | **CAST** | `(unique, 0x10002fe4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2448 | `0x5e3bf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2449 | `0x5e3bfc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 2450 | `0x5e3c00` | **CBRANCH** | `` | `(ram, 0x5e3c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2451 | `0x5e3c04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2452 | `0x5e3c04` | **PTRSUB** | `(unique, 0x10001645, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2453 | `0x5e3c04` | **PTRSUB** | `(unique, 0x10001655, 8)` | `(unique, 0x10001645, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2454 | `0x5e3c04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001655, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x5e3c08` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002fe5, 1), (const, 0x7, 1)` | Bitwise AND |
| 2456 | `0x5e3c08` | **CAST** | `(unique, 0x10002fe5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2457 | `0x5e3c0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2458 | `0x5e3c10` | **CBRANCH** | `` | `(ram, 0x5e3c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2459 | `0x5e3c18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000255f, 8)` | Load value from memory address |
| 2460 | `0x5e3c18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2461 | `0x5e3c18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2462 | `0x5e3c18` | **PTRSUB** | `(unique, 0x10001675, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2463 | `0x5e3c18` | **PTRSUB** | `(unique, 0x1000167d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2464 | `0x5e3c18` | **PTRSUB** | `(unique, 0x1000168d, 8)` | `(unique, 0x1000167d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2465 | `0x5e3c18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000168d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2466 | `0x5e3c18` | **PTRSUB** | `(unique, 0x1000255f, 8)` | `(unique, 0x10001675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x5e3c1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2468 | `0x5e3c1c` | **PTRSUB** | `(unique, 0x100016a5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x5e3c1c` | **PTRSUB** | `(unique, 0x100016b5, 8)` | `(unique, 0x100016a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2470 | `0x5e3c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x5e3c24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2472 | `0x5e3c28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2473 | `0x5e3c28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2474 | `0x5e3c30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2475 | `0x5e3c30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2476 | `0x5e3c38` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x986348, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2477 | `0x5e3c38` | **CBRANCH** | `` | `(ram, 0x5e3c64, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2478 | `0x5e3c40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002567, 8)` | Load value from memory address |
| 2479 | `0x5e3c40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2480 | `0x5e3c40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x5e3c40` | **PTRSUB** | `(unique, 0x100016d5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2482 | `0x5e3c40` | **PTRSUB** | `(unique, 0x100016dd, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2483 | `0x5e3c40` | **PTRSUB** | `(unique, 0x100016ed, 8)` | `(unique, 0x100016dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2484 | `0x5e3c40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100016ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2485 | `0x5e3c40` | **PTRSUB** | `(unique, 0x10002567, 8)` | `(unique, 0x100016d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2486 | `0x5e3c44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2487 | `0x5e3c44` | **PTRSUB** | `(unique, 0x10001705, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2488 | `0x5e3c44` | **PTRSUB** | `(unique, 0x10001715, 8)` | `(unique, 0x10001705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2489 | `0x5e3c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001715, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2490 | `0x5e3c4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2491 | `0x5e3c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2492 | `0x5e3c50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2493 | `0x5e3c58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2494 | `0x5e3c58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2495 | `0x5e3c60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x98634c, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2496 | `0x5e3c60` | **CBRANCH** | `` | `(ram, 0x5e3c7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2497 | `0x5e3c74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x986344, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| 2498 | `0x5e3c78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2499 | `0x5e3c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2500 | `0x5e3c7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x5e3c7c` | **PTRSUB** | `(unique, 0x1000172d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2502 | `0x5e3c7c` | **PTRSUB** | `(unique, 0x1000173d, 8)` | `(unique, 0x1000172d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2503 | `0x5e3c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000173d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2504 | `0x5e3c8c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10002fe6, 8), (const, 0x40004, 8)` | Bitwise AND |
| 2505 | `0x5e3c8c` | **CAST** | `(unique, 0x10002fe6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2506 | `0x5e3c94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2507 | `0x5e3c94` | **CBRANCH** | `` | `(ram, 0x5e3cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2508 | `0x5e3c94` | **COPY** | `(unique, 0x10002daa, 4)` | `(unique, 0x10002bda, 4)` | Direct copy/assignment of a value |
| 2509 | `0x5e3c94` | **COPY** | `(unique, 0x10002db6, 4)` | `(unique, 0x10002bf2, 4)` | Direct copy/assignment of a value |
| 2510 | `0x5e3c9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e1a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 2511 | `0x5e3c9c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5e3c9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5e3c9c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5e3c9c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5e3c9c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5e3c9c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5e3c9c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5e3c9c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5e3c9c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5e3ca0` | **CBRANCH** | `` | `(ram, 0x5e3cdc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2532 | `0x5e3ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2533 | `0x5e3ca4` | **PTRSUB** | `(unique, 0x10001755, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2534 | `0x5e3ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001755, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x5e3ca8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10003016, 8), (const, 0x8, 8)` | Bitwise OR |
| 2536 | `0x5e3ca8` | **CAST** | `(unique, 0x10003016, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2537 | `0x5e3cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000301e, 8)` | Store value to memory address |
| 2538 | `0x5e3cac` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xc97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5e3cac` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x5e3cac` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5e3cac` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5e3cac` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xc97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5e3cac` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xc97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5e3cac` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xc97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5e3cac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5e3cac` | **PTRSUB** | `(unique, 0x1000176d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2547 | `0x5e3cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000176d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2548 | `0x5e3cac` | **CAST** | `(unique, 0x1000301e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2549 | `0x5e3cb0` | **BRANCH** | `` | `(ram, 0x5e3cdc, 1)` | Unconditional jump to target address |
| 2550 | `0x5e3cbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e9248, 8), (register, 0x4000, 8), (unique, 0x10002fee, 8), (...` | Direct function call |
| 2551 | `0x5e3cbc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5e3cbc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5e3cbc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x5e3cbc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x5e3cbc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x5e3cbc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5e3cbc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5e3cbc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5e3cbc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5e3cbc` | **PTRSUB** | `(unique, 0x10002fee, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2572 | `0x5e3cc0` | **CBRANCH** | `` | `(ram, 0x5e3cdc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2573 | `0x5e3cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2574 | `0x5e3cc4` | **PTRSUB** | `(unique, 0x10001785, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2575 | `0x5e3cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001785, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x5e3cc8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10002ff6, 8), (const, 0x8, 8)` | Bitwise OR |
| 2577 | `0x5e3cc8` | **CAST** | `(unique, 0x10002ff6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2578 | `0x5e3ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002ffe, 8)` | Store value to memory address |
| 2579 | `0x5e3ccc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5e3ccc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5e3ccc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5e3ccc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5e3ccc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5e3ccc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5e3ccc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5e3ccc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5e3ccc` | **PTRSUB** | `(unique, 0x1000179d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2588 | `0x5e3ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000179d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2589 | `0x5e3ccc` | **CAST** | `(unique, 0x10002ffe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2590 | `0x5e3cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2591 | `0x5e3cd0` | **PTRSUB** | `(unique, 0x100017b5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2592 | `0x5e3cd0` | **PTRSUB** | `(unique, 0x100017c5, 8)` | `(unique, 0x100017b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x5e3cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017c5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x5e3cd4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10003006, 8), (const, 0x8, 8)` | Bitwise OR |
| 2595 | `0x5e3cd4` | **CAST** | `(unique, 0x10003006, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2596 | `0x5e3cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000300e, 8)` | Store value to memory address |
| 2597 | `0x5e3cd8` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5e3cd8` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5e3cd8` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5e3cd8` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5e3cd8` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5e3cd8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5e3cd8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5e3cd8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5e3cd8` | **PTRSUB** | `(unique, 0x100017dd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x5e3cd8` | **PTRSUB** | `(unique, 0x100017ed, 8)` | `(unique, 0x100017dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2607 | `0x5e3cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017ed, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2608 | `0x5e3cd8` | **CAST** | `(unique, 0x1000300e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2609 | `0x5e3ce4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x5e3ce4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x5e3ce4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x5e3ce4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x5e3ce4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x5e3ce4` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(register, 0x4040, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x5e3ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x5e3ce4` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x5e3ce4` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x5e3ce4` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x5e3ce4` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x5e3ce4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x5e3ce4` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x5e3ce4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x5e3ce8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2635 | `0x5e3ce8` | **CBRANCH** | `` | `(ram, 0x5e3d0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2636 | `0x5e3cec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2637 | `0x5e3cec` | **PTRSUB** | `(unique, 0x10001805, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2638 | `0x5e3cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001805, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2639 | `0x5e3cf0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 2640 | `0x5e3cf0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2641 | `0x5e3cf4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2642 | `0x5e3cf8` | **CBRANCH** | `` | `(ram, 0x5e3d0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2643 | `0x5e3cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2644 | `0x5e3cfc` | **PTRSUB** | `(unique, 0x1000181d, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x5e3cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000181d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x5e3d00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 2647 | `0x5e3d00` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2648 | `0x5e3d08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2649 | `0x5e3d08` | **CBRANCH** | `` | `(ram, 0x5e3b88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2650 | `0x5e3d0c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 2651 | `0x5e3d10` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x5e3d20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 2653 | `0x5e3d24` | **CALL** | `` | `(ram, 0x5e7a5c, 8), (register, 0x4000, 8), (unique, 0x10002fac, 8), (...` | Direct function call |
| 2654 | `0x5e3d24` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5e3d24` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5e3d24` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5e3d24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5e3d24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5e3d24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5e3d24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5e3d24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5e3d24` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5e3d24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5e3d24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5e3d24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5e3d24` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5e3d24` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5e3d24` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5e3d24` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5e3d24` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5e3d24` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5e3d24` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5e3d24` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5e3d24` | **PTRSUB** | `(unique, 0x10002fac, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2675 | `0x5e3d28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2676 | `0x5e3d28` | **PTRSUB** | `(unique, 0x10001845, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2677 | `0x5e3d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001845, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2678 | `0x5e3d2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 2679 | `0x5e3d2c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2680 | `0x5e3d34` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 2681 | `0x5e3d34` | **CBRANCH** | `` | `(ram, 0x5e3d50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2682 | `0x5e3d34` | **COPY** | `(unique, 0x10002caa, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2683 | `0x5e3d34` | **COPY** | `(unique, 0x10002d06, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 2684 | `0x5e3d4c` | **CALL** | `` | `(ram, 0x5e0c94, 8), (unique, 0x10002fb4, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 2685 | `0x5e3d4c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5e3d4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5e3d4c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5e3d4c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5e3d4c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5e3d4c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5e3d4c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5e3d4c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5e3d4c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5e3d4c` | **COPY** | `(unique, 0x10002cae, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2706 | `0x5e3d4c` | **COPY** | `(unique, 0x10002d0a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 2707 | `0x5e3d4c` | **PTRSUB** | `(unique, 0x10002fb4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2708 | `0x5e3d4c` | **PTRSUB** | `(unique, 0x10002fbc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2709 | `0x5e3d50` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 2710 | `0x5e3d50` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x40b8, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x5e3d50` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10002caa, 4), (unique, 0x10002cae, 4), (unique, 0x10002cb2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x5e3d50` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10002d06, 4), (unique, 0x10002d0a, 4), (unique, 0x10002d0e...` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x5e3d50` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x5e3d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x5e3d50` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x5e3d50` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x5e3d50` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x5e3d50` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x5e3d50` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x5e3d50` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x5e3d50` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x5e3d54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2734 | `0x5e3d58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2735 | `0x5e3d58` | **CBRANCH** | `` | `(ram, 0x5e3ce4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2736 | `0x5e3d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2737 | `0x5e3d5c` | **PTRSUB** | `(unique, 0x10001865, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2738 | `0x5e3d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001865, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2739 | `0x5e3d60` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2740 | `0x5e3d60` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2741 | `0x5e3d60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2742 | `0x5e3d60` | **CBRANCH** | `` | `(ram, 0x5e40d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2743 | `0x5e3d60` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2744 | `0x5e3d64` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10003026, 8), (const, 0x8, 8)` | Bitwise OR |
| 2745 | `0x5e3d64` | **CAST** | `(unique, 0x10003026, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2746 | `0x5e3d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000302e, 8)` | Store value to memory address |
| 2747 | `0x5e3d68` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5e3d68` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5e3d68` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5e3d68` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5e3d68` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5e3d68` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5e3d68` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5e3d68` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5e3d68` | **PTRSUB** | `(unique, 0x1000187d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2756 | `0x5e3d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000187d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x5e3d68` | **CAST** | `(unique, 0x1000302e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2758 | `0x5e3d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffee0, 4)` | Store value to memory address |
| 2759 | `0x5e3d74` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5e3d74` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5e3d74` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5e3d74` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5e3d74` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5e3d74` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5e3d74` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5e3d74` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5e3d74` | **PTRSUB** | `(unique, 0x10001895, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2768 | `0x5e3d74` | **PTRSUB** | `(unique, 0x100018a5, 8)` | `(unique, 0x10001895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2769 | `0x5e3d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x5e3d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002aba, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 2771 | `0x5e3d7c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xb76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x5e3d7c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x5e3d7c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x5e3d7c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5e3d7c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5e3d7c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5e3d7c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xb76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5e3d7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5e3d7c` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2780 | `0x5e3d7c` | **SUBPIECE** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2781 | `0x5e3d7c` | **PTRSUB** | `(unique, 0x10002ab2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2782 | `0x5e3d7c` | **PTRSUB** | `(unique, 0x10002aba, 8)` | `(unique, 0x10002ab2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x5e3d7c` | **PTRSUB** | `(unique, 0x10002ac2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2784 | `0x5e3d7c` | **PTRSUB** | `(unique, 0x10002aca, 8)` | `(unique, 0x10002ac2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2785 | `0x5e3d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002aca, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 2786 | `0x5e3d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff30, 4)` | Store value to memory address |
| 2787 | `0x5e3d88` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5e3d88` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5e3d88` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5e3d88` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5e3d88` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5e3d88` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5e3d88` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5e3d88` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5e3d88` | **PTRSUB** | `(unique, 0x100018c5, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2796 | `0x5e3d88` | **PTRSUB** | `(unique, 0x100018d5, 8)` | `(unique, 0x100018c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2797 | `0x5e3d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2798 | `0x5e3d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ada, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 2799 | `0x5e3d90` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5e3d90` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5e3d90` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5e3d90` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5e3d90` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5e3d90` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5e3d90` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5e3d90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5e3d90` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2808 | `0x5e3d90` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2809 | `0x5e3d90` | **PTRSUB** | `(unique, 0x10002ad2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2810 | `0x5e3d90` | **PTRSUB** | `(unique, 0x10002ada, 8)` | `(unique, 0x10002ad2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2811 | `0x5e3d90` | **PTRSUB** | `(unique, 0x10002ae2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2812 | `0x5e3d90` | **PTRSUB** | `(unique, 0x10002aea, 8)` | `(unique, 0x10002ae2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2813 | `0x5e3d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002aea, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 2814 | `0x5e3d94` | **BRANCH** | `` | `(ram, 0x5e40d8, 1)` | Unconditional jump to target address |
| 2815 | `0x5e3d9c` | **PTRSUB** | `(unique, 0x100018f5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x5e3d9c` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x100018f5, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x5e3d9c` | **PTRSUB** | `(unique, 0x10002af2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2818 | `0x5e3d9c` | **PTRSUB** | `(unique, 0x10002afa, 8)` | `(unique, 0x10002af2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2819 | `0x5e3d9c` | **PTRSUB** | `(unique, 0x10002b02, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2820 | `0x5e3d9c` | **PTRSUB** | `(unique, 0x10002b0a, 8)` | `(unique, 0x10002b02, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x5e3d9c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 2822 | `0x5e3d9c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10002afa, 8)` | Load value from memory address |
| 2823 | `0x5e3d9c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b0a, 8)` | Load value from memory address |
| 2824 | `0x5e3da0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2825 | `0x5e3da0` | **PTRSUB** | `(unique, 0x10001915, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2826 | `0x5e3da0` | **PTRSUB** | `(unique, 0x10001925, 8)` | `(unique, 0x10001915, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2827 | `0x5e3da0` | **PTRSUB** | `(unique, 0x10001935, 8)` | `(unique, 0x10001925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2828 | `0x5e3da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001935, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2829 | `0x5e3da8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2830 | `0x5e3db4` | **PTRSUB** | `(unique, 0x1000194d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2831 | `0x5e3db4` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x1000194d, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2832 | `0x5e3db4` | **PTRSUB** | `(unique, 0x10002b12, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2833 | `0x5e3db4` | **PTRSUB** | `(unique, 0x10002b1a, 8)` | `(unique, 0x10002b12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2834 | `0x5e3db4` | **PTRSUB** | `(unique, 0x10002b22, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2835 | `0x5e3db4` | **PTRSUB** | `(unique, 0x10002b2a, 8)` | `(unique, 0x10002b22, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2836 | `0x5e3db4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 2837 | `0x5e3db4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b1a, 8)` | Load value from memory address |
| 2838 | `0x5e3db4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b2a, 8)` | Load value from memory address |
| 2839 | `0x5e3dbc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10003036, 8), (const, 0xfffffffffffffff7, 8)` | Bitwise AND |
| 2840 | `0x5e3dbc` | **CAST** | `(unique, 0x10003036, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2841 | `0x5e3dc0` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2842 | `0x5e3dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2843 | `0x5e3dc8` | **PTRSUB** | `(unique, 0x1000196d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2844 | `0x5e3dc8` | **PTRSUB** | `(unique, 0x1000197d, 8)` | `(unique, 0x1000196d, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x5e3dc8` | **PTRSUB** | `(unique, 0x1000198d, 8)` | `(unique, 0x1000197d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2846 | `0x5e3dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000198d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x5e3dcc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000303e, 4)` | P-code operation |
| 2848 | `0x5e3dcc` | **CAST** | `(unique, 0x1000303e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2849 | `0x5e3dd0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2850 | `0x5e3dd4` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2851 | `0x5e3de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10003042, 8)` | Store value to memory address |
| 2852 | `0x5e3de0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5e3de0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5e3de0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5e3de0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5e3de0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5e3de0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5e3de0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5e3de0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5e3de0` | **PTRSUB** | `(unique, 0x100019a5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2861 | `0x5e3de0` | **PTRSUB** | `(unique, 0x100019b5, 8)` | `(unique, 0x100019a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2862 | `0x5e3de0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100019b5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2863 | `0x5e3de0` | **CAST** | `(unique, 0x10003042, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2864 | `0x5e3de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b4a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2865 | `0x5e3de4` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5e3de4` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5e3de4` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5e3de4` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5e3de4` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5e3de4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5e3de4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5e3de4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5e3de4` | **PTRSUB** | `(unique, 0x10002b32, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2874 | `0x5e3de4` | **PTRSUB** | `(unique, 0x10002b3a, 8)` | `(unique, 0x10002b32, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2875 | `0x5e3de4` | **PTRSUB** | `(unique, 0x10002b42, 8)` | `(unique, 0x10002b3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2876 | `0x5e3de4` | **PTRSUB** | `(unique, 0x10002b4a, 8)` | `(unique, 0x10002b42, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2877 | `0x5e3de4` | **PTRSUB** | `(unique, 0x10002b52, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2878 | `0x5e3de4` | **PTRSUB** | `(unique, 0x10002b5a, 8)` | `(unique, 0x10002b52, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2879 | `0x5e3de4` | **PTRSUB** | `(unique, 0x10002b62, 8)` | `(unique, 0x10002b5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2880 | `0x5e3de4` | **PTRSUB** | `(unique, 0x10002b6a, 8)` | `(unique, 0x10002b62, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2881 | `0x5e3de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b6a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2882 | `0x5e3dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b7a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2883 | `0x5e3dec` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5e3dec` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5e3dec` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5e3dec` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5e3dec` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5e3dec` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5e3dec` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5e3dec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5e3dec` | **PTRSUB** | `(unique, 0x10002b72, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2892 | `0x5e3dec` | **PTRSUB** | `(unique, 0x10002b7a, 8)` | `(unique, 0x10002b72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2893 | `0x5e3dec` | **PTRSUB** | `(unique, 0x10002b82, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2894 | `0x5e3dec` | **PTRSUB** | `(unique, 0x10002b8a, 8)` | `(unique, 0x10002b82, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2895 | `0x5e3dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b8a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2896 | `0x5e3df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000304a, 8), (const, 0x0, 8)` | Store value to memory address |
| 2897 | `0x5e3df0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5e3df0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5e3df0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5e3df0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5e3df0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5e3df0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5e3df0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5e3df0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5e3df0` | **PTRSUB** | `(unique, 0x10001a0d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2906 | `0x5e3df0` | **PTRSUB** | `(unique, 0x10001a1d, 8)` | `(unique, 0x10001a0d, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2907 | `0x5e3df0` | **PTRSUB** | `(unique, 0x10001a2d, 8)` | `(unique, 0x10001a1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2908 | `0x5e3df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2909 | `0x5e3df0` | **CAST** | `(unique, 0x1000304a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2910 | `0x5e3df4` | **BRANCH** | `` | `(ram, 0x5e3f54, 1)` | Unconditional jump to target address |
| 2911 | `0x5e3df8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 2912 | `0x5e3dfc` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 2913 | `0x5e3e0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e583c, 8), (register, 0x4000, 8), (unique, 0x1000306a, 8), (...` | Direct function call |
| 2914 | `0x5e3e0c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5e3e0c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5e3e0c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x5e3e0c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x5e3e0c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x5e3e0c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5e3e0c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5e3e0c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5e3e0c` | **COPY** | `(unique, 0x10002bde, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 2935 | `0x5e3e0c` | **COPY** | `(unique, 0x10002bf6, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 2936 | `0x5e3e0c` | **PTRSUB** | `(unique, 0x1000306a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2937 | `0x5e3e10` | **CBRANCH** | `` | `(ram, 0x5e3fc0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2938 | `0x5e3e10` | **COPY** | `(unique, 0x10002cce, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2939 | `0x5e3e10` | **COPY** | `(unique, 0x10002d2a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 2940 | `0x5e3e30` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff5c...` | Direct function call |
| 2941 | `0x5e3e30` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x5e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x5e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x5e3e30` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x5e3e30` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5e3e30` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5e3e30` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5e3e30` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x5e3e30` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5e3e30` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x5e3e30` | **CAST** | `(unique, 0x10003072, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2962 | `0x5e3e48` | **CALL** | `` | `(ram, 0x5e0c94, 8), (unique, 0x1000307a, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 2963 | `0x5e3e48` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5e3e48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5e3e48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5e3e48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5e3e48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5e3e48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5e3e48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5e3e48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5e3e48` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5e3e48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5e3e48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5e3e48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5e3e48` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5e3e48` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5e3e48` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5e3e48` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5e3e48` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5e3e48` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5e3e48` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5e3e48` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5e3e48` | **PTRSUB** | `(unique, 0x1000307a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2984 | `0x5e3e48` | **PTRSUB** | `(unique, 0x10003082, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2985 | `0x5e3e58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d780, 8), (unique, 0x10000875, 8), (register, 0x40c0, 8)` | Direct function call |
| 2986 | `0x5e3e58` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5e3e58` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5e3e58` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5e3e58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5e3e58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5e3e58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5e3e58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5e3e58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5e3e58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5e3e58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5e3e58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5e3e58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5e3e58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5e3e58` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5e3e58` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5e3e58` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5e3e58` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5e3e58` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5e3e58` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5e3e58` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5e3e58` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 3007 | `0x5e3e5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3008 | `0x5e3e5c` | **PTRSUB** | `(unique, 0x10001a55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3009 | `0x5e3e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a55, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3010 | `0x5e3e64` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000308a, 1), (const, 0x7, 1)` | Bitwise AND |
| 3011 | `0x5e3e64` | **CAST** | `(unique, 0x1000308a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3012 | `0x5e3e68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3013 | `0x5e3e6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3014 | `0x5e3e70` | **CBRANCH** | `` | `(ram, 0x5e3eec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3015 | `0x5e3e74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3016 | `0x5e3e74` | **PTRSUB** | `(unique, 0x10001a6d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3017 | `0x5e3e74` | **PTRSUB** | `(unique, 0x10001a7d, 8)` | `(unique, 0x10001a6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3018 | `0x5e3e74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a7d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3019 | `0x5e3e78` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000308b, 1), (const, 0x7, 1)` | Bitwise AND |
| 3020 | `0x5e3e78` | **CAST** | `(unique, 0x1000308b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3021 | `0x5e3e7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3022 | `0x5e3e80` | **CBRANCH** | `` | `(ram, 0x5e3eec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3023 | `0x5e3e88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000256f, 8)` | Load value from memory address |
| 3024 | `0x5e3e88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3025 | `0x5e3e88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3026 | `0x5e3e88` | **PTRSUB** | `(unique, 0x10001a9d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3027 | `0x5e3e88` | **PTRSUB** | `(unique, 0x10001aa5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3028 | `0x5e3e88` | **PTRSUB** | `(unique, 0x10001ab5, 8)` | `(unique, 0x10001aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3029 | `0x5e3e88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001ab5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3030 | `0x5e3e88` | **PTRSUB** | `(unique, 0x1000256f, 8)` | `(unique, 0x10001a9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3031 | `0x5e3e8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3032 | `0x5e3e8c` | **PTRSUB** | `(unique, 0x10001acd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3033 | `0x5e3e8c` | **PTRSUB** | `(unique, 0x10001add, 8)` | `(unique, 0x10001acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3034 | `0x5e3e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001add, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3035 | `0x5e3e94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3036 | `0x5e3e98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3037 | `0x5e3e98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3038 | `0x5e3ea0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3039 | `0x5e3ea0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3040 | `0x5e3ea8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x986348, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3041 | `0x5e3ea8` | **CBRANCH** | `` | `(ram, 0x5e3ed4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3042 | `0x5e3eb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002577, 8)` | Load value from memory address |
| 3043 | `0x5e3eb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3044 | `0x5e3eb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3045 | `0x5e3eb0` | **PTRSUB** | `(unique, 0x10001afd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3046 | `0x5e3eb0` | **PTRSUB** | `(unique, 0x10001b05, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3047 | `0x5e3eb0` | **PTRSUB** | `(unique, 0x10001b15, 8)` | `(unique, 0x10001b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3048 | `0x5e3eb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001b15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3049 | `0x5e3eb0` | **PTRSUB** | `(unique, 0x10002577, 8)` | `(unique, 0x10001afd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3050 | `0x5e3eb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3051 | `0x5e3eb4` | **PTRSUB** | `(unique, 0x10001b2d, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x5e3eb4` | **PTRSUB** | `(unique, 0x10001b3d, 8)` | `(unique, 0x10001b2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3053 | `0x5e3eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3054 | `0x5e3ebc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3055 | `0x5e3ec0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3056 | `0x5e3ec0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3057 | `0x5e3ec8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3058 | `0x5e3ec8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3059 | `0x5e3ed0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x98634c, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3060 | `0x5e3ed0` | **CBRANCH** | `` | `(ram, 0x5e3eec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3061 | `0x5e3ee4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x986344, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| 3062 | `0x5e3ee8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3063 | `0x5e3eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3064 | `0x5e3eec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x5e3eec` | **PTRSUB** | `(unique, 0x10001b55, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x5e3eec` | **PTRSUB** | `(unique, 0x10001b65, 8)` | `(unique, 0x10001b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x5e3eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b65, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3068 | `0x5e3efc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000308c, 8), (const, 0x40004, 8)` | Bitwise AND |
| 3069 | `0x5e3efc` | **CAST** | `(unique, 0x1000308c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3070 | `0x5e3f04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3071 | `0x5e3f04` | **CBRANCH** | `` | `(ram, 0x5e3f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3072 | `0x5e3f04` | **COPY** | `(unique, 0x10002dae, 4)` | `(unique, 0x10002bde, 4)` | Direct copy/assignment of a value |
| 3073 | `0x5e3f04` | **COPY** | `(unique, 0x10002dba, 4)` | `(unique, 0x10002bf6, 4)` | Direct copy/assignment of a value |
| 3074 | `0x5e3f0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e1a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 3075 | `0x5e3f0c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5e3f0c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5e3f0c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5e3f0c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5e3f0c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5e3f0c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5e3f0c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5e3f0c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5e3f0c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5e3f10` | **CBRANCH** | `` | `(ram, 0x5e3f4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3096 | `0x5e3f14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3097 | `0x5e3f14` | **PTRSUB** | `(unique, 0x10001b7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3098 | `0x5e3f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b7d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3099 | `0x5e3f18` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100030bc, 8), (const, 0x8, 8)` | Bitwise OR |
| 3100 | `0x5e3f18` | **CAST** | `(unique, 0x100030bc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3101 | `0x5e3f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100030c4, 8)` | Store value to memory address |
| 3102 | `0x5e3f1c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x5e3f1c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5e3f1c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5e3f1c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5e3f1c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5e3f1c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5e3f1c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x5e3f1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5e3f1c` | **PTRSUB** | `(unique, 0x10001b95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3111 | `0x5e3f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b95, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3112 | `0x5e3f1c` | **CAST** | `(unique, 0x100030c4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3113 | `0x5e3f20` | **BRANCH** | `` | `(ram, 0x5e3f4c, 1)` | Unconditional jump to target address |
| 3114 | `0x5e3f2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e9248, 8), (register, 0x4000, 8), (unique, 0x10003094, 8), (...` | Direct function call |
| 3115 | `0x5e3f2c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5e3f2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5e3f2c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5e3f2c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5e3f2c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5e3f2c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5e3f2c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5e3f2c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5e3f2c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5e3f2c` | **PTRSUB** | `(unique, 0x10003094, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3136 | `0x5e3f30` | **CBRANCH** | `` | `(ram, 0x5e3f4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3137 | `0x5e3f34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3138 | `0x5e3f34` | **PTRSUB** | `(unique, 0x10001bad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3139 | `0x5e3f34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bad, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3140 | `0x5e3f38` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000309c, 8), (const, 0x8, 8)` | Bitwise OR |
| 3141 | `0x5e3f38` | **CAST** | `(unique, 0x1000309c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3142 | `0x5e3f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100030a4, 8)` | Store value to memory address |
| 3143 | `0x5e3f3c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5e3f3c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5e3f3c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5e3f3c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5e3f3c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5e3f3c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5e3f3c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5e3f3c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5e3f3c` | **PTRSUB** | `(unique, 0x10001bc5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3152 | `0x5e3f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bc5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3153 | `0x5e3f3c` | **CAST** | `(unique, 0x100030a4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3154 | `0x5e3f40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3155 | `0x5e3f40` | **PTRSUB** | `(unique, 0x10001bdd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3156 | `0x5e3f40` | **PTRSUB** | `(unique, 0x10001bed, 8)` | `(unique, 0x10001bdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3157 | `0x5e3f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bed, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3158 | `0x5e3f44` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100030ac, 8), (const, 0x8, 8)` | Bitwise OR |
| 3159 | `0x5e3f44` | **CAST** | `(unique, 0x100030ac, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3160 | `0x5e3f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100030b4, 8)` | Store value to memory address |
| 3161 | `0x5e3f48` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5e3f48` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5e3f48` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5e3f48` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5e3f48` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5e3f48` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5e3f48` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5e3f48` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x5e3f48` | **PTRSUB** | `(unique, 0x10001c05, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3170 | `0x5e3f48` | **PTRSUB** | `(unique, 0x10001c15, 8)` | `(unique, 0x10001c05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3171 | `0x5e3f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c15, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3172 | `0x5e3f48` | **CAST** | `(unique, 0x100030b4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3173 | `0x5e3f54` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x5e3f54` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x5e3f54` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x5e3f54` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3177 | `0x5e3f54` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x5e3f54` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(register, 0x4048, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x5e3f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x5e3f54` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x5e3f54` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x5e3f54` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x5e3f54` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x5e3f54` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x5e3f54` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x5e3f54` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x5e3f58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3199 | `0x5e3f58` | **CBRANCH** | `` | `(ram, 0x5e3f7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3200 | `0x5e3f5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3201 | `0x5e3f5c` | **PTRSUB** | `(unique, 0x10001c2d, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3202 | `0x5e3f5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c2d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3203 | `0x5e3f60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 3204 | `0x5e3f60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3205 | `0x5e3f64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3206 | `0x5e3f68` | **CBRANCH** | `` | `(ram, 0x5e3f7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3207 | `0x5e3f6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3208 | `0x5e3f6c` | **PTRSUB** | `(unique, 0x10001c45, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3209 | `0x5e3f6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c45, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3210 | `0x5e3f70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 3211 | `0x5e3f70` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3212 | `0x5e3f78` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3213 | `0x5e3f78` | **CBRANCH** | `` | `(ram, 0x5e3df8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3214 | `0x5e3f7c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 3215 | `0x5e3f80` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3216 | `0x5e3f90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 3217 | `0x5e3f94` | **CALL** | `` | `(ram, 0x5e7a5c, 8), (register, 0x4000, 8), (unique, 0x10003052, 8), (...` | Direct function call |
| 3218 | `0x5e3f94` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5e3f94` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5e3f94` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5e3f94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5e3f94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5e3f94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5e3f94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5e3f94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5e3f94` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5e3f94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5e3f94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5e3f94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5e3f94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5e3f94` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5e3f94` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5e3f94` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5e3f94` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5e3f94` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5e3f94` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5e3f94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x942, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5e3f94` | **PTRSUB** | `(unique, 0x10003052, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3239 | `0x5e3f98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3240 | `0x5e3f98` | **PTRSUB** | `(unique, 0x10001c6d, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3241 | `0x5e3f98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c6d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3242 | `0x5e3f9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 3243 | `0x5e3f9c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3244 | `0x5e3fa4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 3245 | `0x5e3fa4` | **CBRANCH** | `` | `(ram, 0x5e3fc0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3246 | `0x5e3fa4` | **COPY** | `(unique, 0x10002cc6, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3247 | `0x5e3fa4` | **COPY** | `(unique, 0x10002d22, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3248 | `0x5e3fbc` | **CALL** | `` | `(ram, 0x5e0c94, 8), (unique, 0x1000305a, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 3249 | `0x5e3fbc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5e3fbc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5e3fbc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5e3fbc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5e3fbc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5e3fbc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5e3fbc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5e3fbc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5e3fbc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5e3fbc` | **COPY** | `(unique, 0x10002cca, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3270 | `0x5e3fbc` | **COPY** | `(unique, 0x10002d26, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3271 | `0x5e3fbc` | **PTRSUB** | `(unique, 0x1000305a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3272 | `0x5e3fbc` | **PTRSUB** | `(unique, 0x10003062, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3273 | `0x5e3fc0` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 3274 | `0x5e3fc0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x40b8, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x5e3fc0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10002cc6, 4), (unique, 0x10002cca, 4), (unique, 0x10002cce...` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x5e3fc0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10002d22, 4), (unique, 0x10002d26, 4), (unique, 0x10002d2a...` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x5e3fc0` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3278 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3280 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3281 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3282 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3283 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3284 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3285 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3286 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3287 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3288 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x5e3fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x5e3fc0` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x5e3fc0` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x5e3fc0` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x5e3fc0` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x5e3fc0` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x5e3fc0` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x5e3fc0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x5e3fc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 3298 | `0x5e3fc8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3299 | `0x5e3fc8` | **CBRANCH** | `` | `(ram, 0x5e3f54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3300 | `0x5e3fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3301 | `0x5e3fcc` | **PTRSUB** | `(unique, 0x10001c8d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3302 | `0x5e3fcc` | **PTRSUB** | `(unique, 0x10001c9d, 8)` | `(unique, 0x10001c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3303 | `0x5e3fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c9d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3304 | `0x5e3fd0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3305 | `0x5e3fd0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3306 | `0x5e3fd0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3307 | `0x5e3fd0` | **CBRANCH** | `` | `(ram, 0x5e4000, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3308 | `0x5e3fd0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3309 | `0x5e3fd4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100030cc, 8), (const, 0x8, 8)` | Bitwise OR |
| 3310 | `0x5e3fd4` | **CAST** | `(unique, 0x100030cc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3311 | `0x5e3fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100030d4, 8)` | Store value to memory address |
| 3312 | `0x5e3fd8` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5e3fd8` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5e3fd8` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5e3fd8` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5e3fd8` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5e3fd8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5e3fd8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5e3fd8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5e3fd8` | **PTRSUB** | `(unique, 0x10001cb5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3321 | `0x5e3fd8` | **PTRSUB** | `(unique, 0x10001cc5, 8)` | `(unique, 0x10001cb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3322 | `0x5e3fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cc5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3323 | `0x5e3fd8` | **CAST** | `(unique, 0x100030d4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3324 | `0x5e3fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffee0, 4)` | Store value to memory address |
| 3325 | `0x5e3fe4` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5e3fe4` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5e3fe4` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5e3fe4` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5e3fe4` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5e3fe4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5e3fe4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5e3fe4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5e3fe4` | **PTRSUB** | `(unique, 0x10001cdd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3334 | `0x5e3fe4` | **PTRSUB** | `(unique, 0x10001ced, 8)` | `(unique, 0x10001cdd, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x5e3fe4` | **PTRSUB** | `(unique, 0x10001cfd, 8)` | `(unique, 0x10001ced, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x5e3fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001cfd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x5e3fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b9a, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 3338 | `0x5e3fec` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5e3fec` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5e3fec` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5e3fec` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5e3fec` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5e3fec` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5e3fec` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5e3fec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5e3fec` | **SUBPIECE** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3347 | `0x5e3fec` | **SUBPIECE** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3348 | `0x5e3fec` | **PTRSUB** | `(unique, 0x10002b92, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3349 | `0x5e3fec` | **PTRSUB** | `(unique, 0x10002b9a, 8)` | `(unique, 0x10002b92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3350 | `0x5e3fec` | **PTRSUB** | `(unique, 0x10002ba2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x5e3fec` | **PTRSUB** | `(unique, 0x10002baa, 8)` | `(unique, 0x10002ba2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x5e3fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002baa, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 3353 | `0x5e3ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff30, 4)` | Store value to memory address |
| 3354 | `0x5e3ff4` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x5e3ff4` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x5e3ff4` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x5e3ff4` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x5e3ff4` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x5e3ff4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x5e3ff4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x5e3ff4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x5e3ff4` | **PTRSUB** | `(unique, 0x10001d1d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3363 | `0x5e3ff4` | **PTRSUB** | `(unique, 0x10001d2d, 8)` | `(unique, 0x10001d1d, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x5e3ff4` | **PTRSUB** | `(unique, 0x10001d3d, 8)` | `(unique, 0x10001d2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3365 | `0x5e3ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3366 | `0x5e3ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002bba, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 3367 | `0x5e3ffc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x5e3ffc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x5e3ffc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x5e3ffc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5e3ffc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5e3ffc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5e3ffc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5e3ffc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5e3ffc` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3376 | `0x5e3ffc` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3377 | `0x5e3ffc` | **PTRSUB** | `(unique, 0x10002bb2, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3378 | `0x5e3ffc` | **PTRSUB** | `(unique, 0x10002bba, 8)` | `(unique, 0x10002bb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3379 | `0x5e3ffc` | **PTRSUB** | `(unique, 0x10002bc2, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3380 | `0x5e3ffc` | **PTRSUB** | `(unique, 0x10002bca, 8)` | `(unique, 0x10002bc2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x5e3ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002bca, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 3382 | `0x5e400c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3383 | `0x5e4010` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3384 | `0x5e4014` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3385 | `0x5e4018` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3386 | `0x5e401c` | **BRANCH** | `` | `(ram, 0x5e4060, 1)` | Unconditional jump to target address |
| 3387 | `0x5e4020` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 3388 | `0x5e4024` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3389 | `0x5e4034` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e583c, 8), (register, 0x4000, 8), (unique, 0x10002f70, 8), (...` | Direct function call |
| 3390 | `0x5e4034` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5e4034` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5e4034` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5e4034` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x5e4034` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x5e4034` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x5e4034` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x5e4034` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x5e4034` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5e4034` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5e4034` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5e4034` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5e4034` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x5e4034` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x5e4034` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x5e4034` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5e4034` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x5e4034` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x5e4034` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x5e4034` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x5e4034` | **COPY** | `(unique, 0x10002be2, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 3411 | `0x5e4034` | **COPY** | `(unique, 0x10002bfa, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 3412 | `0x5e4034` | **PTRSUB** | `(unique, 0x10002f70, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3413 | `0x5e4038` | **CBRANCH** | `` | `(ram, 0x5e40cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3414 | `0x5e4058` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff5c...` | Direct function call |
| 3415 | `0x5e4058` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5e4058` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5e4058` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5e4058` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5e4058` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5e4058` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5e4058` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5e4058` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5e4058` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5e4058` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5e4058` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5e4058` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5e4058` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5e4058` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5e4058` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x5e4058` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x5e4058` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5e4058` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5e4058` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x5e4058` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5e4058` | **CAST** | `(unique, 0x10002f78, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 3436 | `0x5e405c` | **BRANCH** | `` | `(ram, 0x5e40b4, 1)` | Unconditional jump to target address |
| 3437 | `0x5e405c` | **COPY** | `(unique, 0x10002ca6, 4)` | `(unique, 0x10002be2, 4)` | Direct copy/assignment of a value |
| 3438 | `0x5e405c` | **COPY** | `(unique, 0x10002d02, 4)` | `(unique, 0x10002bfa, 4)` | Direct copy/assignment of a value |
| 3439 | `0x5e4060` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x5e4060` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x5e4060` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x5e4060` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x5e4060` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x5e4060` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x5e4060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x5e4060` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x5e4060` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x5e4060` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x5e4060` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x5e4060` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x5e4060` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x5e4060` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x5e4064` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3465 | `0x5e4064` | **CBRANCH** | `` | `(ram, 0x5e4088, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3466 | `0x5e4068` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3467 | `0x5e4068` | **PTRSUB** | `(unique, 0x10001d6d, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3468 | `0x5e4068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d6d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3469 | `0x5e406c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 3470 | `0x5e406c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3471 | `0x5e4070` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3472 | `0x5e4074` | **CBRANCH** | `` | `(ram, 0x5e4088, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3473 | `0x5e4078` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3474 | `0x5e4078` | **PTRSUB** | `(unique, 0x10001d85, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3475 | `0x5e4078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d85, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3476 | `0x5e407c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 3477 | `0x5e407c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3478 | `0x5e4084` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3479 | `0x5e4084` | **CBRANCH** | `` | `(ram, 0x5e4020, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3480 | `0x5e4088` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 3481 | `0x5e408c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3482 | `0x5e409c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 3483 | `0x5e40a0` | **CALL** | `` | `(ram, 0x5e7a5c, 8), (register, 0x4000, 8), (unique, 0x10002f68, 8), (...` | Direct function call |
| 3484 | `0x5e40a0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x5e40a0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x5e40a0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x5e40a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x5e40a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x5e40a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5e40a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5e40a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5e40a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5e40a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5e40a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x5e40a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5e40a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5e40a0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5e40a0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x5e40a0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x5e40a0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x5e40a0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x5e40a0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x5e40a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x5e40a0` | **PTRSUB** | `(unique, 0x10002f68, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3505 | `0x5e40a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3506 | `0x5e40a4` | **PTRSUB** | `(unique, 0x10001dad, 8)` | `(register, 0x40c0, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3507 | `0x5e40a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001dad, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3508 | `0x5e40a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer subtraction |
| 3509 | `0x5e40a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3510 | `0x5e40b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 3511 | `0x5e40b0` | **CBRANCH** | `` | `(ram, 0x5e40cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3512 | `0x5e40b0` | **COPY** | `(unique, 0x10002ca2, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3513 | `0x5e40b0` | **COPY** | `(unique, 0x10002cfe, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3514 | `0x5e40b4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3515 | `0x5e40b4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10002ca2, 4), (unique, 0x10002ca6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3516 | `0x5e40b4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10002cfe, 4), (unique, 0x10002d02, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3517 | `0x5e40b4` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3518 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3521 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3528 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3529 | `0x5e40b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x5e40b4` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x5e40b4` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3532 | `0x5e40b4` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3533 | `0x5e40b4` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3534 | `0x5e40b4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3535 | `0x5e40b4` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3536 | `0x5e40b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3537 | `0x5e40c8` | **CALL** | `` | `(ram, 0x5e0c94, 8), (unique, 0x10002f80, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 3538 | `0x5e40c8` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x5e40c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x5e40c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5e40c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5e40c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5e40c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5e40c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5e40c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5e40c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5e40c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5e40c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5e40c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5e40c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5e40c8` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x5e40c8` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x5e40c8` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5e40c8` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x5e40c8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x5e40c8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x5e40c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x5e40c8` | **PTRSUB** | `(unique, 0x10002f80, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3559 | `0x5e40c8` | **PTRSUB** | `(unique, 0x10002f88, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3560 | `0x5e40cc` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 3561 | `0x5e40cc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3562 | `0x5e40cc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3563 | `0x5e40cc` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3564 | `0x5e40cc` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3565 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3566 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3567 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3568 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3569 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3570 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3571 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3572 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3573 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3574 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3575 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3576 | `0x5e40cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3577 | `0x5e40cc` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3578 | `0x5e40cc` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3579 | `0x5e40cc` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3580 | `0x5e40cc` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3581 | `0x5e40cc` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3582 | `0x5e40cc` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3583 | `0x5e40cc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3584 | `0x5e40d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 3585 | `0x5e40d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3586 | `0x5e40d4` | **CBRANCH** | `` | `(ram, 0x5e4060, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3587 | `0x5e40d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3588 | `0x5e40d8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3589 | `0x5e40d8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3590 | `0x5e40d8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3591 | `0x5e40d8` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3592 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3593 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3595 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3596 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3597 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3598 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3599 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3600 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3601 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3602 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3603 | `0x5e40d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3604 | `0x5e40d8` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x5e40d8` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x5e40d8` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x5e40d8` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x5e40d8` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3609 | `0x5e40d8` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x5e40d8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3611 | `0x5e40d8` | **PTRSUB** | `(unique, 0x10001dcd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3612 | `0x5e40d8` | **PTRSUB** | `(unique, 0x10001ddd, 8)` | `(unique, 0x10001dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3613 | `0x5e40d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ddd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3614 | `0x5e40dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000315a, 1), (const, 0x7, 1)` | Bitwise AND |
| 3615 | `0x5e40dc` | **CAST** | `(unique, 0x1000315a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3616 | `0x5e40e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 3617 | `0x5e40e4` | **CBRANCH** | `` | `(ram, 0x5e4154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3618 | `0x5e40e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3619 | `0x5e40e8` | **PTRSUB** | `(unique, 0x10001df5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3620 | `0x5e40e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001df5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3621 | `0x5e40ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000315b, 1), (const, 0x7, 1)` | Bitwise AND |
| 3622 | `0x5e40ec` | **CAST** | `(unique, 0x1000315b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3623 | `0x5e40f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 3624 | `0x5e40f4` | **CBRANCH** | `` | `(ram, 0x5e4154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3625 | `0x5e40fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x48400, 8)` | Direct function call |
| 3626 | `0x5e40fc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x5e40fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x5e40fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x5e40fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x5e40fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x5e40fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x5e40fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x5e40fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x5e40fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x5e40fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x5e40fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x5e40fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x5e40fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x5e40fc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x5e40fc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x5e40fc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x5e40fc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x5e40fc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x5e40fc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x5e40fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x5e4100` | **CBRANCH** | `` | `(ram, 0x5e4130, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3647 | `0x5e4104` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3648 | `0x5e4104` | **PTRSUB** | `(unique, 0x10001e0d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3649 | `0x5e4104` | **PTRSUB** | `(unique, 0x10001e1d, 8)` | `(unique, 0x10001e0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3650 | `0x5e4104` | **PTRSUB** | `(unique, 0x10001e2d, 8)` | `(unique, 0x10001e1d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3651 | `0x5e4104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e2d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3652 | `0x5e4108` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006be, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3653 | `0x5e4108` | **CBRANCH** | `` | `(ram, 0x5e4154, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3654 | `0x5e4108` | **INT_RIGHT** | `(unique, 0x100006bd, 1)` | `(unique, 0x1000315c, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3655 | `0x5e4108` | **INT_AND** | `(unique, 0x100006be, 1)` | `(unique, 0x100006bd, 1), (const, 0x1, 1)` | Bitwise AND |
| 3656 | `0x5e4108` | **CAST** | `(unique, 0x1000315c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3657 | `0x5e410c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000257f, 8)` | Load value from memory address |
| 3658 | `0x5e410c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3659 | `0x5e410c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3660 | `0x5e410c` | **PTRSUB** | `(unique, 0x10001e4d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3661 | `0x5e410c` | **PTRSUB** | `(unique, 0x10001e55, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3662 | `0x5e410c` | **PTRSUB** | `(unique, 0x10001e65, 8)` | `(unique, 0x10001e55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3663 | `0x5e410c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001e65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3664 | `0x5e410c` | **PTRSUB** | `(unique, 0x1000257f, 8)` | `(unique, 0x10001e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3665 | `0x5e4110` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3666 | `0x5e4110` | **PTRSUB** | `(unique, 0x10001e7d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3667 | `0x5e4110` | **PTRSUB** | `(unique, 0x10001e8d, 8)` | `(unique, 0x10001e7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3668 | `0x5e4110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3669 | `0x5e411c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3670 | `0x5e4120` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3671 | `0x5e4120` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3672 | `0x5e4124` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3673 | `0x5e4124` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3674 | `0x5e412c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3b23d70b, 4)` | Floating-point less-than-or-equal |
| 3675 | `0x5e412c` | **CBRANCH** | `` | `(ram, 0x5e4154, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3676 | `0x5e4140` | **CALL** | `` | `(ram, 0x330030, 8), (unique, 0x48400, 8), (unique, 0x1000321f, 8), (r...` | Direct function call |
| 3677 | `0x5e4140` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x5e4140` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x5e4140` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x5e4140` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x5e4140` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x5e4140` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x5e4140` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x5e4140` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x5e4140` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x5e4140` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x5e4140` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x5e4140` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x5e4140` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x5e4140` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x5e4140` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x5e4140` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x5e4140` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x5e4140` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x5e4140` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x5e4140` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x5e4140` | **CAST** | `(unique, 0x1000321f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3698 | `0x5e4150` | **BRANCH** | `` | `(ram, 0x5e441c, 1)` | Unconditional jump to target address |
| 3699 | `0x5e4154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3700 | `0x5e4154` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3701 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3703 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3705 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3707 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3709 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x5e4154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x5e4154` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x5e4154` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x5e4154` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x5e4154` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x5e4154` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x5e4154` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x5e4154` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x5e4154` | **PTRSUB** | `(unique, 0x10001ea5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3721 | `0x5e4154` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ea5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3722 | `0x5e4158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3723 | `0x5e4158` | **PTRSUB** | `(unique, 0x10001ebd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3724 | `0x5e4158` | **PTRSUB** | `(unique, 0x10001ecd, 8)` | `(unique, 0x10001ebd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3725 | `0x5e4158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ecd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3726 | `0x5e4164` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000315d, 1), (const, 0x7, 1)` | Bitwise AND |
| 3727 | `0x5e4164` | **CAST** | `(unique, 0x1000315d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3728 | `0x5e4168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 3729 | `0x5e416c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000315e, 1), (const, 0x7, 1)` | Bitwise AND |
| 3730 | `0x5e416c` | **CAST** | `(unique, 0x1000315e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3731 | `0x5e4174` | **CBRANCH** | `` | `(ram, 0x5e41f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3732 | `0x5e4178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3733 | `0x5e417c` | **CBRANCH** | `` | `(ram, 0x5e41f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3734 | `0x5e4180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3735 | `0x5e4180` | **PTRSUB** | `(unique, 0x10001ee5, 8)` | `(unique, 0x48400, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 3736 | `0x5e4180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ee5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3737 | `0x5e4184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 3738 | `0x5e4188` | **CBRANCH** | `` | `(ram, 0x5e41f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3739 | `0x5e418c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002587, 8)` | Load value from memory address |
| 3740 | `0x5e418c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3741 | `0x5e418c` | **PTRSUB** | `(unique, 0x10001efd, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3742 | `0x5e418c` | **PTRSUB** | `(unique, 0x10001f0d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3743 | `0x5e418c` | **PTRSUB** | `(unique, 0x10001f15, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3744 | `0x5e418c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001efd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3745 | `0x5e418c` | **PTRSUB** | `(unique, 0x10001f2d, 8)` | `(unique, 0x10001f15, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3746 | `0x5e418c` | **PTRSUB** | `(unique, 0x10001f3d, 8)` | `(unique, 0x10001f2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3747 | `0x5e418c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001f3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3748 | `0x5e418c` | **PTRSUB** | `(unique, 0x10002587, 8)` | `(unique, 0x10001f0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3749 | `0x5e4190` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3750 | `0x5e4190` | **PTRSUB** | `(unique, 0x10001f55, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 3751 | `0x5e4190` | **PTRSUB** | `(unique, 0x10001f65, 8)` | `(unique, 0x10001f55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3752 | `0x5e4190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3753 | `0x5e4194` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000258f, 8)` | Load value from memory address |
| 3754 | `0x5e4194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 3755 | `0x5e4194` | **PTRSUB** | `(unique, 0x10001f85, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3756 | `0x5e4194` | **PTRSUB** | `(unique, 0x1000258f, 8)` | `(unique, 0x10001f85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3757 | `0x5e4198` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3758 | `0x5e4198` | **PTRSUB** | `(unique, 0x10001f8d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3759 | `0x5e4198` | **PTRSUB** | `(unique, 0x10001f9d, 8)` | `(unique, 0x10001f8d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3760 | `0x5e4198` | **PTRSUB** | `(unique, 0x10001fad, 8)` | `(unique, 0x10001f9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3761 | `0x5e4198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3762 | `0x5e419c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3763 | `0x5e419c` | **PTRSUB** | `(unique, 0x10001fc5, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 3764 | `0x5e419c` | **PTRSUB** | `(unique, 0x10001fd5, 8)` | `(unique, 0x10001fc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3765 | `0x5e419c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fd5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3766 | `0x5e41a0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3767 | `0x5e41a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3768 | `0x5e41a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3769 | `0x5e41ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3770 | `0x5e41ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3771 | `0x5e41b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 3772 | `0x5e41b4` | **CBRANCH** | `` | `(ram, 0x5e41d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3773 | `0x5e41b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 3774 | `0x5e41c8` | **CALL** | `` | `(ram, 0x330030, 8), (unique, 0x1000316f, 8), (unique, 0x10003177, 8),...` | Direct function call |
| 3775 | `0x5e41c8` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5e41c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x5e41c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x5e41c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x5e41c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x5e41c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x5e41c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x5e41c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x5e41c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x5e41c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x5e41c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x5e41c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x5e41c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x5e41c8` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x5e41c8` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x5e41c8` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x5e41c8` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x5e41c8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x5e41c8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x5e41c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x5e41c8` | **CAST** | `(unique, 0x1000316f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3796 | `0x5e41c8` | **CAST** | `(unique, 0x10003177, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 3797 | `0x5e41cc` | **BRANCH** | `` | `(ram, 0x5e441c, 1)` | Unconditional jump to target address |
| 3798 | `0x5e41d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3799 | `0x5e41d4` | **PTRADD** | `(unique, 0x10001fed, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3800 | `0x5e41d4` | **PTRSUB** | `(unique, 0x10001ff5, 8)` | `(unique, 0x10001fed, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 3801 | `0x5e41d4` | **INT_ADD** | `(unique, 0x10003167, 8)` | `(unique, 0x1000315f, 8), (const, 0x2, 8)` | Integer addition |
| 3802 | `0x5e41d4` | **CAST** | `(unique, 0x1000315f, 8)` | `(unique, 0x10001ff5, 8)` | Type cast without changing bit representation |
| 3803 | `0x5e41d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10003167, 8)` | Type cast without changing bit representation |
| 3804 | `0x5e41d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3805 | `0x5e41d8` | **CBRANCH** | `` | `(ram, 0x5e41f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3806 | `0x5e41d8` | **INT_RIGHT** | `(unique, 0x100006bf, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3807 | `0x5e41d8` | **INT_AND** | `(unique, 0x100006c0, 1)` | `(unique, 0x100006bf, 1), (const, 0x1, 1)` | Bitwise AND |
| 3808 | `0x5e41e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3809 | `0x5e41e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3810 | `0x5e41e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3811 | `0x5e41ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3812 | `0x5e41ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3813 | `0x5e41f4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3a03126f, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3814 | `0x5e41f4` | **CBRANCH** | `` | `(ram, 0x5e41b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3815 | `0x5e41f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 3816 | `0x5e41fc` | **CBRANCH** | `` | `(ram, 0x5e4244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3817 | `0x5e4200` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3818 | `0x5e4200` | **PTRSUB** | `(unique, 0x10002005, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3819 | `0x5e4200` | **PTRSUB** | `(unique, 0x10002015, 8)` | `(unique, 0x10002005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3820 | `0x5e4200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002015, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3821 | `0x5e4204` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000063c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3822 | `0x5e4204` | **CBRANCH** | `` | `(ram, 0x5e4244, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3823 | `0x5e4204` | **INT_AND** | `(unique, 0x1000063c, 8)` | `(unique, 0x1000317f, 8), (const, 0x1, 8)` | Bitwise AND |
| 3824 | `0x5e4204` | **CAST** | `(unique, 0x1000317f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 3825 | `0x5e4208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3826 | `0x5e420c` | **CBRANCH** | `` | `(ram, 0x5e4244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3827 | `0x5e4210` | **LOAD** | `(unique, 0x10002bd2, 2)` | `(const, 0x1b1, 4), (unique, 0x1000203d, 8)` | Load value from memory address |
| 3828 | `0x5e4210` | **PTRSUB** | `(unique, 0x1000202d, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 3829 | `0x5e4210` | **PTRSUB** | `(unique, 0x1000203d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3830 | `0x5e4210` | **PTRSUB** | `(unique, 0x10002045, 8)` | `(unique, 0x1000202d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3831 | `0x5e4210` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002045, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3832 | `0x5e4210` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002bd2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3833 | `0x5e421c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x41a00000, 4)` | Floating-point less-than-or-equal |
| 3834 | `0x5e421c` | **CBRANCH** | `` | `(ram, 0x5e4290, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3835 | `0x5e4220` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3836 | `0x5e4220` | **CBRANCH** | `` | `(ram, 0x5e4290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3837 | `0x5e423c` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x10003207, 8), (register, 0x5160, 4), (...` | Direct function call |
| 3838 | `0x5e423c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5e423c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5e423c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5e423c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5e423c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5e423c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5e423c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5e423c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5e423c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5e423c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5e423c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5e423c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5e423c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5e423c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5e423c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x5e423c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x5e423c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x5e423c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x5e423c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x5e423c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x5e423c` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 3859 | `0x5e423c` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 3860 | `0x5e423c` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000805, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3861 | `0x5e423c` | **CAST** | `(unique, 0x10003207, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 3862 | `0x5e423c` | **PTRSUB** | `(unique, 0x1000320f, 8)` | `(unique, 0x100007c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3863 | `0x5e423c` | **PTRSUB** | `(unique, 0x10003217, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3864 | `0x5e4240` | **BRANCH** | `` | `(ram, 0x5e441c, 1)` | Unconditional jump to target address |
| 3865 | `0x5e4244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 3866 | `0x5e4248` | **CBRANCH** | `` | `(ram, 0x5e441c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3867 | `0x5e424c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3868 | `0x5e424c` | **PTRSUB** | `(unique, 0x10002065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3869 | `0x5e424c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002065, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3870 | `0x5e4250` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3871 | `0x5e4250` | **CBRANCH** | `` | `(ram, 0x5e441c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3872 | `0x5e4250` | **INT_AND** | `(unique, 0x10000652, 8)` | `(unique, 0x10003187, 8), (const, 0x1, 8)` | Bitwise AND |
| 3873 | `0x5e4250` | **CAST** | `(unique, 0x10003187, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3874 | `0x5e4254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3875 | `0x5e4258` | **CBRANCH** | `` | `(ram, 0x5e441c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3876 | `0x5e4264` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x41a00000, 4)` | Floating-point less-than-or-equal |
| 3877 | `0x5e4264` | **CBRANCH** | `` | `(ram, 0x5e4350, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3878 | `0x5e4268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000318f, 8)` | Load value from memory address |
| 3879 | `0x5e4268` | **PTRADD** | `(unique, 0x1000207d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3880 | `0x5e4268` | **PTRSUB** | `(unique, 0x10002085, 8)` | `(unique, 0x1000207d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3881 | `0x5e4268` | **PTRSUB** | `(unique, 0x10002095, 8)` | `(unique, 0x10002085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3882 | `0x5e4268` | **PTRSUB** | `(unique, 0x100020a5, 8)` | `(unique, 0x10002095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3883 | `0x5e4268` | **PTRSUB** | `(unique, 0x100020b5, 8)` | `(unique, 0x100020a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3884 | `0x5e4268` | **PTRSUB** | `(unique, 0x100020c5, 8)` | `(unique, 0x100020b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3885 | `0x5e4268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100020c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3886 | `0x5e4268` | **CAST** | `(unique, 0x1000318f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3887 | `0x5e426c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3888 | `0x5e426c` | **CBRANCH** | `` | `(ram, 0x5e4350, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3889 | `0x5e4288` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x100031b7, 8), (register, 0x5160, 4), (...` | Direct function call |
| 3890 | `0x5e4288` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x5e4288` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5e4288` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5e4288` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5e4288` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5e4288` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5e4288` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5e4288` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5e4288` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5e4288` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5e4288` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x5e4288` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5e4288` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5e4288` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5e4288` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x5e4288` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x5e4288` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x5e4288` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x5e4288` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x5e4288` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x5e4288` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 3911 | `0x5e4288` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 3912 | `0x5e4288` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000815, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3913 | `0x5e4288` | **CAST** | `(unique, 0x100031b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3914 | `0x5e4288` | **PTRSUB** | `(unique, 0x100031bf, 8)` | `(unique, 0x100007cd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3915 | `0x5e4288` | **CAST** | `(unique, 0x100031c7, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 3916 | `0x5e428c` | **BRANCH** | `` | `(ram, 0x5e441c, 1)` | Unconditional jump to target address |
| 3917 | `0x5e4290` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x13, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 3918 | `0x5e4294` | **CBRANCH** | `` | `(ram, 0x5e441c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3919 | `0x5e4298` | **COPY** | `(stack, 0xffffffffffffff18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3920 | `0x5e429c` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3921 | `0x5e42a4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3922 | `0x5e42a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3923 | `0x5e42a4` | **PTRSUB** | `(unique, 0x100020e5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3924 | `0x5e42a4` | **PTRSUB** | `(unique, 0x100020f5, 8)` | `(unique, 0x100020e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3925 | `0x5e42a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100020f5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3926 | `0x5e42ac` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 3927 | `0x5e42b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3928 | `0x5e42b0` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3929 | `0x5e42b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007ad, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3930 | `0x5e42b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3931 | `0x5e42b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3932 | `0x5e42b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3933 | `0x5e42b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100028a6, 8)` | Load value from memory address |
| 3934 | `0x5e42b8` | **PTRSUB** | `(unique, 0x1000259f, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3935 | `0x5e42b8` | **PTRSUB** | `(unique, 0x100025a7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3936 | `0x5e42b8` | **PTRSUB** | `(unique, 0x100025b7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3937 | `0x5e42b8` | **PTRSUB** | `(unique, 0x100025c7, 8)` | `(unique, 0x100025a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3938 | `0x5e42b8` | **PTRSUB** | `(unique, 0x100025d7, 8)` | `(unique, 0x100025b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3939 | `0x5e42b8` | **PTRSUB** | `(unique, 0x100025e7, 8)` | `(unique, 0x100025c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3940 | `0x5e42b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100025d7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3941 | `0x5e42b8` | **PTRSUB** | `(unique, 0x100025ff, 8)` | `(unique, 0x100025e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3942 | `0x5e42b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100025ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3943 | `0x5e42b8` | **PTRSUB** | `(unique, 0x100028a6, 8)` | `(unique, 0x1000259f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3944 | `0x5e42bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002959, 8)` | Load value from memory address |
| 3945 | `0x5e42bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3946 | `0x5e42bc` | **PTRSUB** | `(unique, 0x10002617, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3947 | `0x5e42bc` | **PTRSUB** | `(unique, 0x1000261f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3948 | `0x5e42bc` | **PTRSUB** | `(unique, 0x1000262f, 8)` | `(unique, 0x1000261f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3949 | `0x5e42bc` | **PTRSUB** | `(unique, 0x1000263f, 8)` | `(unique, 0x1000262f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3950 | `0x5e42bc` | **PTRSUB** | `(unique, 0x1000264f, 8)` | `(unique, 0x1000263f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3951 | `0x5e42bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000264f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3952 | `0x5e42bc` | **PTRSUB** | `(unique, 0x100028ae, 8)` | `(unique, 0x10002617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3953 | `0x5e42bc` | **PTRSUB** | `(unique, 0x10002935, 8)` | `(unique, 0x100028ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3954 | `0x5e42bc` | **PTRSUB** | `(unique, 0x10002949, 8)` | `(unique, 0x10002935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3955 | `0x5e42bc` | **PTRSUB** | `(unique, 0x10002959, 8)` | `(unique, 0x10002949, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3956 | `0x5e42c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3957 | `0x5e42c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3958 | `0x5e42c0` | **PTRSUB** | `(unique, 0x10002667, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3959 | `0x5e42c0` | **PTRSUB** | `(unique, 0x10002677, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3960 | `0x5e42c0` | **PTRSUB** | `(unique, 0x10002687, 8)` | `(unique, 0x10002667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3961 | `0x5e42c0` | **PTRSUB** | `(unique, 0x10002697, 8)` | `(unique, 0x10002677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3962 | `0x5e42c0` | **PTRSUB** | `(unique, 0x100026a7, 8)` | `(unique, 0x10002687, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3963 | `0x5e42c0` | **PTRSUB** | `(unique, 0x100026b7, 8)` | `(unique, 0x10002697, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3964 | `0x5e42c0` | **PTRSUB** | `(unique, 0x100026c7, 8)` | `(unique, 0x100026a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3965 | `0x5e42c0` | **PTRSUB** | `(unique, 0x100026d7, 8)` | `(unique, 0x100026b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3966 | `0x5e42c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100026c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3967 | `0x5e42c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100026d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3968 | `0x5e42c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3969 | `0x5e42c8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3970 | `0x5e42cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3971 | `0x5e42d0` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 3972 | `0x5e42d0` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3973 | `0x5e42d0` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3974 | `0x5e42d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3975 | `0x5e42d8` | **PTRSUB** | `(unique, 0x10002145, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3976 | `0x5e42d8` | **PTRSUB** | `(unique, 0x10002155, 8)` | `(unique, 0x10002145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3977 | `0x5e42d8` | **PTRSUB** | `(unique, 0x10002165, 8)` | `(unique, 0x10002155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3978 | `0x5e42d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002165, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3979 | `0x5e42dc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100031cf, 8)` | Direct function call |
| 3980 | `0x5e42dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3981 | `0x5e42dc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x5e42dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x5e42dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x5e42dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x5e42dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x5e42dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x5e42dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x5e42dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x5e42dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x5e42dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x5e42dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x5e42dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x5e42dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x5e42dc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x5e42dc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x5e42dc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x5e42dc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x5e42dc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x5e42dc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x5e42dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x5e42dc` | **CAST** | `(unique, 0x100031cf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4002 | `0x5e42e0` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4003 | `0x5e42e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4004 | `0x5e42e8` | **PTRSUB** | `(unique, 0x1000217d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4005 | `0x5e42e8` | **PTRSUB** | `(unique, 0x1000218d, 8)` | `(unique, 0x1000217d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4006 | `0x5e42e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000218d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4007 | `0x5e42f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4008 | `0x5e42f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4009 | `0x5e42f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4010 | `0x5e42f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002c0e, 8), (unique, 0x10002c16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x5e42f8` | **COPY** | `(unique, 0x10002c0e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4012 | `0x5e42f8` | **COPY** | `(unique, 0x10002c16, 8)` | `(unique, 0x100031d7, 8)` | Direct copy/assignment of a value |
| 4013 | `0x5e42f8` | **CAST** | `(unique, 0x100031d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4014 | `0x5e42fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4015 | `0x5e42fc` | **PTRSUB** | `(unique, 0x100021ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4016 | `0x5e42fc` | **PTRSUB** | `(unique, 0x100021bd, 8)` | `(unique, 0x100021ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4017 | `0x5e42fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4018 | `0x5e4304` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4019 | `0x5e4304` | **CBRANCH** | `` | `(ram, 0x5e4330, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4020 | `0x5e4304` | **COPY** | `(unique, 0x10002c2e, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 4021 | `0x5e4304` | **COPY** | `(unique, 0x10002c4e, 8)` | `(unique, 0x100031df, 8)` | Direct copy/assignment of a value |
| 4022 | `0x5e4304` | **CAST** | `(unique, 0x100031df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4023 | `0x5e4308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4024 | `0x5e430c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 4025 | `0x5e430c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5e430c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5e430c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5e430c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5e430c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5e430c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5e430c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5e430c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5e430c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5e430c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5e430c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5e430c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5e430c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5e430c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5e430c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x5e430c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5e430c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x5e430c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5e430c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x5e430c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5e4314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4046 | `0x5e4318` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 4047 | `0x5e4318` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x5e4318` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x5e4318` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x5e4318` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x5e4318` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x5e4318` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x5e4318` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x5e4318` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x5e4318` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x5e4318` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x5e4318` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x5e4318` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x5e4318` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x5e4318` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x5e4318` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x5e4318` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x5e4318` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x5e4318` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x5e4318` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x5e4318` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x5e431c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4068 | `0x5e4320` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 4069 | `0x5e4324` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x100031e7, 8)` | Direct function call |
| 4070 | `0x5e4324` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4071 | `0x5e4324` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x5e4324` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x5e4324` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x5e4324` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x5e4324` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x5e4324` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x5e4324` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x5e4324` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x5e4324` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x5e4324` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x5e4324` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x5e4324` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5e4324` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x5e4324` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x5e4324` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x5e4324` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x5e4324` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x5e4324` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x5e4324` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x5e4324` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x5e4324` | **CAST** | `(unique, 0x100031e7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4092 | `0x5e4328` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 4093 | `0x5e432c` | **CBRANCH** | `` | `(ram, 0x5e4414, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4094 | `0x5e4350` | **LOAD** | `(unique, 0x10002bd4, 2)` | `(const, 0x1b1, 4), (unique, 0x10002205, 8)` | Load value from memory address |
| 4095 | `0x5e4350` | **PTRSUB** | `(unique, 0x100021f5, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 4096 | `0x5e4350` | **PTRSUB** | `(unique, 0x10002205, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4097 | `0x5e4350` | **PTRSUB** | `(unique, 0x1000220d, 8)` | `(unique, 0x100021f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4098 | `0x5e4350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000220d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4099 | `0x5e4350` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002bd4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4100 | `0x5e4354` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x13, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 4101 | `0x5e4358` | **CBRANCH** | `` | `(ram, 0x5e441c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4102 | `0x5e435c` | **COPY** | `(stack, 0xffffffffffffff18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4103 | `0x5e4360` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4104 | `0x5e4368` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4105 | `0x5e4368` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4106 | `0x5e4368` | **PTRSUB** | `(unique, 0x10002225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4107 | `0x5e4368` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002225, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4108 | `0x5e4370` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 4109 | `0x5e4374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4110 | `0x5e4374` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 4111 | `0x5e4374` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007b5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4112 | `0x5e4378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4113 | `0x5e4378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4114 | `0x5e437c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4115 | `0x5e437c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100028b6, 8)` | Load value from memory address |
| 4116 | `0x5e437c` | **PTRSUB** | `(unique, 0x100026ff, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4117 | `0x5e437c` | **PTRSUB** | `(unique, 0x10002707, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4118 | `0x5e437c` | **PTRSUB** | `(unique, 0x10002717, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4119 | `0x5e437c` | **PTRSUB** | `(unique, 0x10002727, 8)` | `(unique, 0x10002707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4120 | `0x5e437c` | **PTRSUB** | `(unique, 0x10002737, 8)` | `(unique, 0x10002717, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4121 | `0x5e437c` | **PTRSUB** | `(unique, 0x10002747, 8)` | `(unique, 0x10002727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4122 | `0x5e437c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002737, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4123 | `0x5e437c` | **PTRSUB** | `(unique, 0x1000275f, 8)` | `(unique, 0x10002747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4124 | `0x5e437c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000275f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4125 | `0x5e437c` | **PTRSUB** | `(unique, 0x100028b6, 8)` | `(unique, 0x100026ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4126 | `0x5e4380` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002961, 8)` | Load value from memory address |
| 4127 | `0x5e4380` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4128 | `0x5e4380` | **PTRSUB** | `(unique, 0x10002777, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4129 | `0x5e4380` | **PTRSUB** | `(unique, 0x1000277f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4130 | `0x5e4380` | **PTRSUB** | `(unique, 0x1000278f, 8)` | `(unique, 0x1000277f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4131 | `0x5e4380` | **PTRSUB** | `(unique, 0x1000279f, 8)` | `(unique, 0x1000278f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4132 | `0x5e4380` | **PTRSUB** | `(unique, 0x100027af, 8)` | `(unique, 0x1000279f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4133 | `0x5e4380` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100027af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4134 | `0x5e4380` | **PTRSUB** | `(unique, 0x100028be, 8)` | `(unique, 0x10002777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4135 | `0x5e4380` | **PTRSUB** | `(unique, 0x1000293d, 8)` | `(unique, 0x100028be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4136 | `0x5e4380` | **PTRSUB** | `(unique, 0x10002951, 8)` | `(unique, 0x1000293d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4137 | `0x5e4380` | **PTRSUB** | `(unique, 0x10002961, 8)` | `(unique, 0x10002951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4138 | `0x5e4384` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4139 | `0x5e4384` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4140 | `0x5e4384` | **PTRSUB** | `(unique, 0x100027c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4141 | `0x5e4384` | **PTRSUB** | `(unique, 0x100027d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4142 | `0x5e4384` | **PTRSUB** | `(unique, 0x100027e7, 8)` | `(unique, 0x100027c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4143 | `0x5e4384` | **PTRSUB** | `(unique, 0x100027f7, 8)` | `(unique, 0x100027d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4144 | `0x5e4384` | **PTRSUB** | `(unique, 0x10002807, 8)` | `(unique, 0x100027e7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4145 | `0x5e4384` | **PTRSUB** | `(unique, 0x10002817, 8)` | `(unique, 0x100027f7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4146 | `0x5e4384` | **PTRSUB** | `(unique, 0x10002827, 8)` | `(unique, 0x10002807, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4147 | `0x5e4384` | **PTRSUB** | `(unique, 0x10002837, 8)` | `(unique, 0x10002817, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4148 | `0x5e4384` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002827, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4149 | `0x5e4384` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002837, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4150 | `0x5e4388` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 4151 | `0x5e438c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 4152 | `0x5e4390` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4153 | `0x5e4394` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 4154 | `0x5e4394` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4155 | `0x5e4394` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4156 | `0x5e439c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4157 | `0x5e439c` | **PTRSUB** | `(unique, 0x10002275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4158 | `0x5e439c` | **PTRSUB** | `(unique, 0x10002285, 8)` | `(unique, 0x10002275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4159 | `0x5e439c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002285, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4160 | `0x5e43a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10003197, 8)` | Direct function call |
| 4161 | `0x5e43a0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4162 | `0x5e43a0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x5e43a0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x5e43a0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x5e43a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x5e43a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x5e43a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x5e43a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x5e43a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x5e43a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x5e43a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x5e43a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x5e43a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x5e43a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x5e43a0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x5e43a0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x5e43a0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x5e43a0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x5e43a0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x5e43a0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x5e43a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x5e43a0` | **CAST** | `(unique, 0x10003197, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4183 | `0x5e43a4` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4184 | `0x5e43ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4185 | `0x5e43ac` | **PTRSUB** | `(unique, 0x1000229d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4186 | `0x5e43ac` | **PTRSUB** | `(unique, 0x100022ad, 8)` | `(unique, 0x1000229d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4187 | `0x5e43ac` | **PTRSUB** | `(unique, 0x100022bd, 8)` | `(unique, 0x100022ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4188 | `0x5e43ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4189 | `0x5e43b0` | **PTRSUB** | `(unique, 0x100022d5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4190 | `0x5e43b0` | **PTRSUB** | `(unique, 0x100022e5, 8)` | `(unique, 0x100022d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4191 | `0x5e43b0` | **PTRSUB** | `(unique, 0x100022f5, 8)` | `(unique, 0x100022e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4192 | `0x5e43b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100022f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4193 | `0x5e43b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4194 | `0x5e43b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4195 | `0x5e43bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4196 | `0x5e43bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002bfe, 8), (unique, 0x10002c06, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4197 | `0x5e43bc` | **COPY** | `(unique, 0x10002bfe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4198 | `0x5e43bc` | **COPY** | `(unique, 0x10002c06, 8)` | `(unique, 0x1000319f, 8)` | Direct copy/assignment of a value |
| 4199 | `0x5e43bc` | **CAST** | `(unique, 0x1000319f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4200 | `0x5e43c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4201 | `0x5e43c0` | **PTRSUB** | `(unique, 0x10002315, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4202 | `0x5e43c0` | **PTRSUB** | `(unique, 0x10002325, 8)` | `(unique, 0x10002315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4203 | `0x5e43c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002325, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4204 | `0x5e43c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 4205 | `0x5e43c8` | **CBRANCH** | `` | `(ram, 0x5e43f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4206 | `0x5e43c8` | **COPY** | `(unique, 0x10002c1e, 8)` | `(unique, 0x100031a7, 8)` | Direct copy/assignment of a value |
| 4207 | `0x5e43c8` | **COPY** | `(unique, 0x10002c3e, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 4208 | `0x5e43c8` | **CAST** | `(unique, 0x100031a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4209 | `0x5e43cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4210 | `0x5e43d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 4211 | `0x5e43d0` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x5e43d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x5e43d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x5e43d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x5e43d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x5e43d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x5e43d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x5e43d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x5e43d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x5e43d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x5e43d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x5e43d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x5e43d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x5e43d0` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x5e43d0` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x5e43d0` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x5e43d0` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x5e43d0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x5e43d0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x5e43d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x5e43d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4232 | `0x5e43dc` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 4233 | `0x5e43dc` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x5e43dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x5e43dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x5e43dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x5e43dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x5e43dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x5e43dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x5e43dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x5e43dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x5e43dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x5e43dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x5e43dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x5e43dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x5e43dc` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x5e43dc` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x5e43dc` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x5e43dc` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x5e43dc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x5e43dc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x5e43dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x5e43e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4254 | `0x5e43e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 4255 | `0x5e43e8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x100031af, 8)` | Direct function call |
| 4256 | `0x5e43e8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4257 | `0x5e43e8` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x5e43e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x5e43e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x5e43e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x5e43e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x5e43e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x5e43e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x5e43e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x5e43e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x5e43e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x5e43e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x5e43e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x5e43e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x5e43e8` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x5e43e8` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x5e43e8` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x5e43e8` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x5e43e8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x5e43e8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x5e43e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x5e43e8` | **CAST** | `(unique, 0x100031af, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4278 | `0x5e43ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 4279 | `0x5e43f0` | **CBRANCH** | `` | `(ram, 0x5e4414, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4280 | `0x5e4410` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x100031ef, 8), (const, 0x42480000, 4), ...` | Direct function call |
| 4281 | `0x5e4410` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10002c1e, 8), (unique, 0x10002c1e, 8), (unique, 0x10002c2e...` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x5e4410` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10002c3e, 8), (unique, 0x10002c3e, 8), (unique, 0x10002c4e...` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x5e4410` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x5e4410` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x5e4410` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4287 | `0x5e4410` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4289 | `0x5e4410` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4291 | `0x5e4410` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4293 | `0x5e4410` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4295 | `0x5e4410` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff30, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 4297 | `0x5e4410` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4299 | `0x5e4410` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4301 | `0x5e4410` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x5e4410` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4305 | `0x5e4410` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4307 | `0x5e4410` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x5e4410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4309 | `0x5e4410` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x5e4410` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4311 | `0x5e4410` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x5e4410` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4313 | `0x5e4410` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x5e4410` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4315 | `0x5e4410` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x5e4410` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x5e4410` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x5e4410` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x5e4410` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x5e4410` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x5e4410` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x5e4410` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4323 | `0x5e4410` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 4324 | `0x5e4410` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(const, 0x0, 8), (const, 0xcc2cf8, 8)` | Pointer subtraction or struct field offset access |
| 4325 | `0x5e4410` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x10000825, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4326 | `0x5e4410` | **CAST** | `(unique, 0x100031ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4327 | `0x5e4410` | **PTRSUB** | `(unique, 0x100031f7, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4328 | `0x5e4410` | **CAST** | `(unique, 0x100031ff, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 4329 | `0x5e4414` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4330 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4331 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4332 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4333 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4334 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4335 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4336 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4337 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4338 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4339 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4340 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4341 | `0x5e4414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x5e4414` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4343 | `0x5e4414` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x5e4414` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x5e4414` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x5e4414` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x5e4414` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x5e4414` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x5e4414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4350 | `0x5e4418` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 4351 | `0x5e4418` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x5e4418` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x5e4418` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x5e4418` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x5e4418` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x5e4418` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x5e4418` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x5e4418` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x5e4418` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x5e4418` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x5e4418` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x5e4418` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x5e4418` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x5e4418` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x5e4418` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x5e4418` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x5e4418` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x5e4418` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x5e4418` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x5e4418` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x5e441c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4372 | `0x5e441c` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x5e441c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x5e441c` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x5e441c` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x5e441c` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x5e441c` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x5e441c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x5e441c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4391 | `0x5e441c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x5e441c` | **PTRSUB** | `(unique, 0x1000236d, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4393 | `0x5e441c` | **PTRSUB** | `(unique, 0x1000237d, 8)` | `(unique, 0x1000236d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4394 | `0x5e441c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000237d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4395 | `0x5e4420` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003227, 1), (const, 0xf8, 1)` | Bitwise AND |
| 4396 | `0x5e4420` | **CAST** | `(unique, 0x10003227, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4397 | `0x5e4424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 4398 | `0x5e4428` | **CBRANCH** | `` | `(ram, 0x5e444c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4399 | `0x5e442c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003228, 1), (const, 0x7, 1)` | Bitwise AND |
| 4400 | `0x5e442c` | **CAST** | `(unique, 0x10003228, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4401 | `0x5e4434` | **INT_AND** | `(unique, 0x100006d0, 1)` | `(unique, 0x10003229, 1), (const, 0x7, 1)` | Bitwise AND |
| 4402 | `0x5e4434` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100006d0, 1), (const, 0x18, 1)` | Bitwise OR |
| 4403 | `0x5e4434` | **CAST** | `(unique, 0x10003229, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4404 | `0x5e4438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 4405 | `0x5e443c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000322a, 1)` | Store value to memory address |
| 4406 | `0x5e443c` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x5e443c` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x5e443c` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x5e443c` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x5e443c` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x5e443c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x5e443c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x5e443c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x5e443c` | **PTRSUB** | `(unique, 0x10002395, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4415 | `0x5e443c` | **PTRSUB** | `(unique, 0x100023a5, 8)` | `(unique, 0x10002395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4416 | `0x5e443c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100023a5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4417 | `0x5e443c` | **CAST** | `(unique, 0x1000322a, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 4418 | `0x5e4440` | **CBRANCH** | `` | `(ram, 0x5e444c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4419 | `0x5e4448` | **CALL** | `` | `(ram, 0x323550, 8), (unique, 0x1000322b, 8)` | Direct function call |
| 4420 | `0x5e4448` | **INDIRECT** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x5e4448` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x5e4448` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x5e4448` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x5e4448` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x5e4448` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x5e4448` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x5e4448` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x5e4448` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x5e4448` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x5e4448` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x5e4448` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x5e4448` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x5e4448` | **INDIRECT** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x5e4448` | **INDIRECT** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x5e4448` | **INDIRECT** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x5e4448` | **INDIRECT** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x5e4448` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x5e4448` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x5e4448` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x5e4448` | **CAST** | `(unique, 0x1000322b, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 4441 | `0x5e444c` | **MULTIEQUAL** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4442 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4443 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4444 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4445 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4447 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4449 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x5e444c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x5e444c` | **MULTIEQUAL** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4455 | `0x5e444c` | **MULTIEQUAL** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x5e444c` | **MULTIEQUAL** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4457 | `0x5e444c` | **MULTIEQUAL** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4458 | `0x5e444c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4459 | `0x5e444c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4460 | `0x5e444c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4461 | `0x5e4458` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4462 | `0x5e4458` | **CBRANCH** | `` | `(ram, 0x5e4470, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4463 | `0x5e4464` | **COPY** | `(unique, 0x1000079f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4464 | `0x5e4468` | **INT_EQUAL** | `(unique, 0x100028c6, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4465 | `0x5e4468` | **CBRANCH** | `` | `(ram, 0x5e3190, 1), (unique, 0x100028c6, 1)` | Conditional branch based on boolean condition |
| 4466 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028c7, 1)` | `(ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xcc3278, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4467 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028c8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4468 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028d0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4469 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028d4, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4470 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028dc, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4471 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028e0, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4472 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028e8, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4473 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028ec, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4474 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028ed, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4475 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028ee, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4476 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028ef, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4477 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028f0, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4478 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028f4, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4479 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028f8, 4)` | `(ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x986340, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4480 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x100028fc, 4)` | `(ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x986344, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4481 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x10002900, 4)` | `(ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x986348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4482 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x10002904, 4)` | `(ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x98634c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4483 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x10002908, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4484 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x10002909, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4485 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x1000290a, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4486 | `0x5e4468` | **MULTIEQUAL** | `(unique, 0x1000290c, 1)` | `(unique, 0x100007a3, 1), (unique, 0x1000079f, 1), (unique, 0x100007a3...` | SSA phi-node: merge values from multiple control-flow paths |
| 4487 | `0x5e447c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40b8, 4), (unique, 0x10003233, 4)` | Signed integer less-than (<) |
| 4488 | `0x5e447c` | **CBRANCH** | `` | `(ram, 0x5e3b00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4489 | `0x5e447c` | **CAST** | `(unique, 0x10003233, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4490 | `0x5e448c` | **COPY** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1)` | Direct copy/assignment of a value |
| 4491 | `0x5e448c` | **COPY** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4)` | Direct copy/assignment of a value |
| 4492 | `0x5e448c` | **COPY** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4)` | Direct copy/assignment of a value |
| 4493 | `0x5e448c` | **COPY** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4)` | Direct copy/assignment of a value |
| 4494 | `0x5e448c` | **COPY** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4)` | Direct copy/assignment of a value |
| 4495 | `0x5e448c` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 4496 | `0x5e448c` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 4497 | `0x5e448c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 4498 | `0x5e44b4` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000079e, 1)` | Direct copy/assignment of a value |
| 4499 | `0x5e44b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4500 | `0x5e44b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4501 | `0x5e44b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4502 | `0x5e44bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4503 | `0x5e44bc` | **COPY** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1)` | Direct copy/assignment of a value |
| 4504 | `0x5e44bc` | **COPY** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4)` | Direct copy/assignment of a value |
| 4505 | `0x5e44bc` | **COPY** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4)` | Direct copy/assignment of a value |
| 4506 | `0x5e44bc` | **COPY** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4)` | Direct copy/assignment of a value |
| 4507 | `0x5e44bc` | **COPY** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4)` | Direct copy/assignment of a value |
| 4508 | `0x5e44bc` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 4509 | `0x5e44bc` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 4510 | `0x5e44bc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 4511 | `0x5e44bc` | **COPY** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1)` | Direct copy/assignment of a value |
| 4512 | `0x5e44bc` | **COPY** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4)` | Direct copy/assignment of a value |
| 4513 | `0x5e44bc` | **COPY** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4)` | Direct copy/assignment of a value |
| 4514 | `0x5e44bc` | **COPY** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4)` | Direct copy/assignment of a value |
| 4515 | `0x5e44bc` | **COPY** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4)` | Direct copy/assignment of a value |
| 4516 | `0x5e44bc` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 4517 | `0x5e44bc` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 4518 | `0x5e44bc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 4519 | `0x5e44bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4520 | `0x5e44bc` | **COPY** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1)` | Direct copy/assignment of a value |
| 4521 | `0x5e44bc` | **COPY** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4)` | Direct copy/assignment of a value |
| 4522 | `0x5e44bc` | **COPY** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4)` | Direct copy/assignment of a value |
| 4523 | `0x5e44bc` | **COPY** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4)` | Direct copy/assignment of a value |
| 4524 | `0x5e44bc` | **COPY** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4)` | Direct copy/assignment of a value |
| 4525 | `0x5e44bc` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 4526 | `0x5e44bc` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 4527 | `0x5e44bc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 4528 | `0x5e44bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4529 | `0x5e44bc` | **COPY** | `(ram, 0xcc3278, 1)` | `(ram, 0xcc3278, 1)` | Direct copy/assignment of a value |
| 4530 | `0x5e44bc` | **COPY** | `(ram, 0x986340, 4)` | `(ram, 0x986340, 4)` | Direct copy/assignment of a value |
| 4531 | `0x5e44bc` | **COPY** | `(ram, 0x986344, 4)` | `(ram, 0x986344, 4)` | Direct copy/assignment of a value |
| 4532 | `0x5e44bc` | **COPY** | `(ram, 0x986348, 4)` | `(ram, 0x986348, 4)` | Direct copy/assignment of a value |
| 4533 | `0x5e44bc` | **COPY** | `(ram, 0x98634c, 4)` | `(ram, 0x98634c, 4)` | Direct copy/assignment of a value |
| 4534 | `0x5e44bc` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 4535 | `0x5e44bc` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 4536 | `0x5e44bc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 4537 | `0x5e44bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar20 | (register, 0x4040, 8) | ? | — | 1766 | 30126 | 28360 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 1470 | 30082 | 28612 |
| pCVar21 | (register, 0x4048, 8) | ? | — | 555 | 29131 | 28576 |
| CVar22 | (register, 0x4040, 8) | ? | — | 868 | 30628 | 29760 |
| CVar22 | (register, 0x4040, 8) | ? | — | 2915 | 30626 | 27711 |
| CVar22 | (register, 0x4040, 8) | ? | — | 2414 | 30649 | 28235 |
| CVar22 | (register, 0x4048, 8) | ? | — | 30267 | 30560 | 293 |
| CVar22 | (register, 0x4048, 8) | ? | — | 4748 | 30267 | 25519 |
| CVar22 | (register, 0x4048, 8) | ? | — | 620 | 30267 | 29647 |
| CVar23 | (register, 0x4048, 8) | ? | — | 866 | 30605 | 29739 |
| pCVar24 | (register, 0x4058, 8) | ? | — | 29609 | 30404 | 795 |
| pCVar25 | (unique, 0x48700, 8) | ? | — | 409 | 29959 | 29550 |
| pCVar25 | (unique, 0x100023fd, 8) | ? | — | 398 | 29959 | 29561 |
| pCVar25 | (register, 0x40a0, 8) | ? | — | 10648 | 30167 | 19519 |
| pCVar25 | (register, 0x40a0, 8) | ? | — | 395 | 29959 | 29564 |
| bVar26 | (unique, 0x22f00, 1) | ? | — | 27767 | 27768 | 1 |
| bVar26 | (unique, 0x22f00, 1) | ? | — | 27772 | 27773 | 1 |
| bVar26 | (unique, 0x24300, 1) | ? | — | 1203 | 27857 | 26654 |
| bVar26 | (unique, 0x4a100, 1) | ? | — | 1420 | 30414 | 28994 |
| bVar26 | (register, 0x40a8, 1) | ? | — | 3599 | 27777 | 24178 |
| bVar26 | (register, 0x40a8, 1) | ? | — | 27764 | 27769 | 5 |
| bVar26 | (register, 0x40a8, 1) | ? | — | 27764 | 27775 | 11 |
| bVar26 | (register, 0x40a8, 1) | ? | — | 27767 | 27769 | 2 |
| bVar26 | (register, 0x40a8, 1) | ? | — | 27769 | 27770 | 1 |
| bVar26 | (register, 0x40a8, 1) | ? | — | 27771 | 27775 | 4 |
| bVar26 | (register, 0x40a8, 1) | ? | — | 27771 | 27772 | 1 |
| bVar26 | (register, 0x40a8, 1) | ? | — | 27775 | 27776 | 1 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 3353 | 10658 | 7305 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 3265 | 10658 | 7393 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 3353 | 10658 | 7305 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 2904 | 10660 | 7756 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 2801 | 10660 | 7859 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 2904 | 10660 | 7756 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 2403 | 10659 | 8256 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 2289 | 10659 | 8370 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 2403 | 10659 | 8256 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 976 | 10661 | 9685 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 903 | 10661 | 9758 |
| uVar27 | (register, 0x40a8, 8) | ? | — | 976 | 10661 | 9685 |
| uVar27 | (register, 0x40d8, 8) | ? | — | 4603 | 10746 | 6143 |
| uVar27 | (register, 0x40d8, 8) | ? | — | 4566 | 10746 | 6180 |
| uVar27 | (register, 0x40d8, 8) | ? | — | 4603 | 10746 | 6143 |
| uVar27 | (register, 0x40d8, 8) | ? | — | 3572 | 10747 | 7175 |
| uVar27 | (register, 0x40d8, 8) | ? | — | 3480 | 10747 | 7267 |
| uVar27 | (register, 0x40d8, 8) | ? | — | 3572 | 10747 | 7175 |
| colPoint | (unique, 0x23700, 8) | ? | — | 10720 | 29760 | 19040 |
| colPoint | (unique, 0x23700, 8) | ? | — | 10721 | 29720 | 18999 |
| colPoint | (unique, 0x23700, 8) | ? | — | 10722 | 29587 | 18865 |
| colPoint | (unique, 0x23700, 8) | ? | — | 10723 | 29366 | 18643 |
| colPoint | (unique, 0x23700, 8) | ? | — | 10729 | 29381 | 18652 |
| colPoint | (unique, 0x23700, 8) | ? | — | 10730 | 29296 | 18566 |
| colPoint | (register, 0x40c0, 8) | ? | — | 3516 | 30320 | 26804 |
| colPoint | (register, 0x40c0, 8) | ? | — | 4602 | 29381 | 24779 |
| colPoint | (register, 0x40c0, 8) | ? | — | 943 | 29366 | 28423 |
| colPoint | (register, 0x40c0, 8) | ? | — | 2871 | 29587 | 26716 |
| colPoint | (register, 0x40c0, 8) | ? | — | 2370 | 29720 | 27350 |
| colPoint | (register, 0x40c0, 8) | ? | — | 3320 | 29760 | 26440 |
| colPoint | (register, 0x40c0, 8) | ? | — | 10720 | 10730 | 10 |
| pCVar28 | (register, 0x40d8, 8) | ? | — | 29620 | 30411 | 791 |
| uVar29 | (register, 0x5000, 4) | ? | — | 30324 | 30586 | 262 |
| fVar30 | (unique, 0x10002bd6, 4) | ? | — | 30420 | 30519 | 99 |
| fVar30 | (unique, 0x10002bda, 4) | ? | — | 30421 | 30520 | 99 |
| fVar30 | (unique, 0x10002bde, 4) | ? | — | 30422 | 30521 | 99 |
| fVar30 | (unique, 0x10002be2, 4) | ? | — | 30423 | 30455 | 32 |
| fVar30 | (unique, 0x10002d66, 4) | ? | — | 21496 | 30503 | 9007 |
| fVar30 | (unique, 0x10002d6a, 4) | ? | — | 21496 | 30504 | 9008 |
| fVar30 | (unique, 0x10002d6e, 4) | ? | — | 21496 | 30505 | 9009 |
| fVar30 | (unique, 0x10002d72, 4) | ? | — | 21496 | 30506 | 9010 |
| fVar30 | (unique, 0x10002d76, 4) | ? | — | 21496 | 30507 | 9011 |
| fVar30 | (unique, 0x10002d96, 4) | ? | — | 21504 | 30515 | 9011 |
| fVar30 | (unique, 0x10002d9a, 4) | ? | — | 21504 | 30516 | 9012 |
| fVar30 | (register, 0x5000, 4) | ? | — | 3560 | 21496 | 17936 |
| fVar30 | (register, 0x5000, 4) | ? | — | 3556 | 30504 | 26948 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1044 | 1062 | 18 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1247 | 1346 | 99 |
| fVar30 | (register, 0x5020, 4) | ? | — | 4544 | 4549 | 5 |
| fVar30 | (register, 0x50a0, 4) | ? | — | 3858 | 3883 | 25 |
| fVar30 | (register, 0x50c0, 4) | ? | — | 3655 | 3737 | 82 |
| fVar30 | (register, 0x5180, 4) | ? | — | 4117 | 30514 | 26397 |
| uVar31 | (register, 0x5004, 4) | ? | — | 30325 | 30588 | 263 |
| fVar32 | (unique, 0x10002c86, 4) | ? | — | 21382 | 30447 | 9065 |
| fVar32 | (unique, 0x10002c8a, 4) | ? | — | 21382 | 30448 | 9066 |
| fVar32 | (unique, 0x10002c8e, 4) | ? | — | 21382 | 30449 | 9067 |
| fVar32 | (unique, 0x10002ca2, 4) | ? | — | 21388 | 30454 | 9066 |
| fVar32 | (unique, 0x10002ca6, 4) | ? | — | 21388 | 30455 | 9067 |
| fVar32 | (unique, 0x10002caa, 4) | ? | — | 21394 | 30456 | 9062 |
| fVar32 | (unique, 0x10002cae, 4) | ? | — | 21394 | 30457 | 9063 |
| fVar32 | (unique, 0x10002cb2, 4) | ? | — | 21394 | 30458 | 9064 |
| fVar32 | (unique, 0x10002cc6, 4) | ? | — | 21400 | 30463 | 9063 |
| fVar32 | (unique, 0x10002cca, 4) | ? | — | 21400 | 30464 | 9064 |
| fVar32 | (unique, 0x10002cce, 4) | ? | — | 21400 | 30465 | 9065 |
| fVar32 | (unique, 0x10002d46, 4) | ? | — | 21478 | 30495 | 9017 |
| fVar32 | (unique, 0x10002d4a, 4) | ? | — | 21478 | 30496 | 9018 |
| fVar32 | (unique, 0x10002d4e, 4) | ? | — | 21478 | 30497 | 9019 |
| fVar32 | (unique, 0x10002d56, 4) | ? | — | 21481 | 30499 | 9018 |
| fVar32 | (unique, 0x10002d5a, 4) | ? | — | 21481 | 30500 | 9019 |
| fVar32 | (unique, 0x10002d7a, 4) | ? | — | 21501 | 30508 | 9007 |
| fVar32 | (unique, 0x10002d7e, 4) | ? | — | 21501 | 30509 | 9008 |
| fVar32 | (unique, 0x10002d82, 4) | ? | — | 21501 | 30510 | 9009 |
| fVar32 | (unique, 0x10002d86, 4) | ? | — | 21501 | 30511 | 9010 |
| fVar32 | (unique, 0x10002d8a, 4) | ? | — | 21501 | 30512 | 9011 |
| fVar32 | (unique, 0x10002d8e, 4) | ? | — | 21501 | 30513 | 9012 |
| fVar32 | (unique, 0x10002d92, 4) | ? | — | 21501 | 30514 | 9013 |
| fVar32 | (unique, 0x10002d9e, 4) | ? | — | 21610 | 30517 | 8907 |
| fVar32 | (unique, 0x10002da2, 4) | ? | — | 21610 | 30518 | 8908 |
| fVar32 | (unique, 0x10002da6, 4) | ? | — | 21382 | 30519 | 9137 |
| fVar32 | (unique, 0x10002daa, 4) | ? | — | 21394 | 30520 | 9126 |
| fVar32 | (unique, 0x10002dae, 4) | ? | — | 21400 | 30521 | 9121 |
| fVar32 | (unique, 0x10002dbe, 4) | ? | — | 21481 | 30525 | 9044 |
| fVar32 | (register, 0x5000, 4) | ? | — | 4021 | 4025 | 4 |
| fVar32 | (register, 0x5000, 4) | ? | — | 4117 | 21610 | 17493 |
| fVar32 | (register, 0x5000, 4) | ? | — | 4143 | 30507 | 26364 |
| fVar32 | (register, 0x5000, 4) | ? | — | 4337 | 4350 | 13 |
| fVar32 | (register, 0x5020, 4) | ? | — | 3058 | 3071 | 13 |
| fVar32 | (register, 0x5020, 4) | ? | — | 3110 | 3123 | 13 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2557 | 2570 | 13 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2609 | 2622 | 13 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2060 | 2073 | 13 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2112 | 2125 | 13 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21485 | 30500 | 9015 |
| fVar32 | (register, 0x5160, 4) | ? | — | 17058 | 21485 | 4427 |
| fVar32 | (register, 0x5160, 4) | ? | — | 3934 | 21479 | 17545 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21479 | 21485 | 6 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21472 | 30496 | 9024 |
| fVar32 | (register, 0x5160, 4) | ? | — | 17048 | 21472 | 4424 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21472 | 21479 | 7 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21404 | 30465 | 9061 |
| fVar32 | (register, 0x5160, 4) | ? | — | 17070 | 21404 | 4334 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21398 | 30458 | 9060 |
| fVar32 | (register, 0x5160, 4) | ? | — | 17064 | 21398 | 4334 |
| fVar32 | (register, 0x5160, 4) | ? | — | 1094 | 21383 | 20289 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21383 | 21398 | 15 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21383 | 21392 | 9 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21383 | 21404 | 21 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21381 | 30449 | 9068 |
| fVar32 | (register, 0x5160, 4) | ? | — | 17046 | 21381 | 4335 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21381 | 21383 | 2 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21387 | 30454 | 9067 |
| fVar32 | (register, 0x5160, 4) | ? | — | 21387 | 21388 | 1 |
| fVar32 | (register, 0x5160, 4) | ? | — | 17076 | 21392 | 4316 |
| fVar33 | (unique, 0x10002bea, 4) | ? | — | 30425 | 30522 | 97 |
| fVar33 | (unique, 0x10002bf2, 4) | ? | — | 30427 | 30523 | 96 |
| fVar33 | (unique, 0x10002bf6, 4) | ? | — | 30428 | 30524 | 96 |
| fVar33 | (unique, 0x10002bfa, 4) | ? | — | 30429 | 30478 | 49 |
| fVar33 | (register, 0x5000, 4) | ? | — | 4387 | 4400 | 13 |
| fVar33 | (register, 0x5020, 4) | ? | — | 1038 | 1067 | 29 |
| fVar33 | (register, 0x5020, 4) | ? | — | 1253 | 1341 | 88 |
| fVar33 | (register, 0x5040, 4) | ? | — | 4331 | 4355 | 24 |
| fVar33 | (register, 0x50c0, 4) | ? | — | 3816 | 3874 | 58 |
| fVar33 | (register, 0x50e0, 4) | ? | — | 3632 | 3659 | 27 |
| fVar33 | (register, 0x5220, 4) | ? | — | 3667 | 3700 | 33 |
| uVar34 | (register, 0x5040, 4) | ? | — | 30329 | 30587 | 258 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 6451 | 29930 | 23479 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 6454 | 29885 | 23431 |
| pCVar7 | (unique, 0x10002bfe, 8) | ? | — | 6451 | 30430 | 23979 |
| pCVar7 | (unique, 0x10002c06, 8) | ? | — | 6451 | 30431 | 23980 |
| pCVar7 | (unique, 0x10002c0e, 8) | ? | — | 6454 | 30432 | 23978 |
| pCVar7 | (unique, 0x10002c16, 8) | ? | — | 6454 | 30433 | 23979 |
| this | (register, 0x4000, 8) | ? | — | 644 | 30698 | 30054 |
| this_00 | (unique, 0x48400, 8) | ? | — | 407 | 30703 | 30296 |
| CVar8 | (unique, 0x48f00, 4) | ? | — | 474 | 30556 | 30082 |
| CVar9 | (unique, 0x4a100, 1) | ? | — | 1107 | 30701 | 29594 |
| bVar10 | (unique, 0x1000079e, 1) | ? | — | 786 | 29981 | 29195 |
| bVar10 | (unique, 0x1000079f, 1) | ? | — | 29046 | 30197 | 1151 |
| bVar10 | (unique, 0x100007a2, 1) | ? | — | 29049 | 30197 | 1148 |
| bVar10 | (unique, 0x100007a3, 1) | ? | — | 29050 | 30197 | 1147 |
| bVar10 | (unique, 0x100007a4, 1) | ? | — | 29043 | 29051 | 8 |
| bVar10 | (unique, 0x1000244b, 1) | ? | — | 29043 | 29981 | 938 |
| bVar10 | (unique, 0x1000290c, 1) | ? | — | 29043 | 30197 | 1154 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 203 | 30518 | 30315 |
| x | (register, 0x4008, 4) | ? | — | 211 | 241 | 30 |
| bVar11 | (register, 0x4000, 1) | ? | — | 451 | 456 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 4737 | 30021 | 25284 |
| bVar11 | (register, 0x4000, 1) | ? | — | 4626 | 4631 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 3516 | 3521 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 3985 | 3990 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 3560 | 3565 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 3369 | 3374 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2953 | 2958 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 3232 | 3237 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 3213 | 3218 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2452 | 2457 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2731 | 2736 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2712 | 2717 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1952 | 1957 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2237 | 2242 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2215 | 2220 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1023 | 1028 | 5 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 396 | 21302 | 20906 |
| iVar12 | (register, 0x4000, 4) | ? | — | 87 | 88 | 1 |
| iVar12 | (register, 0x40c8, 4) | ? | — | 391 | 21302 | 20911 |
| iVar12 | (register, 0x40c8, 4) | ? | — | 21302 | 21304 | 2 |
| uVar13 | (register, 0x4000, 4) | ? | — | 3437 | 30594 | 27157 |
| uVar13 | (register, 0x4000, 4) | ? | — | 850 | 30704 | 29854 |
| y | (register, 0x4010, 4) | ? | — | 225 | 22187 | 21962 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 938 | 21362 | 20424 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 3315 | 21367 | 18052 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 2866 | 21369 | 18503 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 2365 | 21373 | 19008 |
| iVar14 | (register, 0x4000, 4) | ? | — | 644 | 670 | 26 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 1185 | 21363 | 20178 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 21363 | 21370 | 7 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 21363 | 21365 | 2 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 21363 | 21374 | 11 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 938 | 21362 | 20424 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 21360 | 21361 | 1 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 21361 | 21363 | 2 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 21364 | 21367 | 3 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 3315 | 21367 | 18052 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 21365 | 21366 | 1 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 2866 | 21370 | 18504 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 21370 | 21371 | 1 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 2365 | 21374 | 19009 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 21374 | 21375 | 1 |
| iVar15 | (register, 0x4000, 4) | ? | — | 4226 | 4232 | 6 |
| iVar15 | (register, 0x4000, 4) | ? | — | 4245 | 4251 | 6 |
| local_128 | (unique, 0x10002407, 8) | ? | — | 24225 | 29962 | 5737 |
| local_128 | (unique, 0x100028c8, 8) | ? | — | 24225 | 30178 | 5953 |
| local_128 | (unique, 0x10002978, 8) | ? | — | 24135 | 30247 | 6112 |
| local_128 | (register, 0x4040, 8) | ? | — | 24220 | 30336 | 6116 |
| local_128 | (register, 0x4048, 8) | ? | — | 24221 | 30376 | 6155 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 24129 | 24238 | 109 |

---

[Next part →](CPhysical_ProcessCollisionSectorList_0x5e2fd0_2.md)