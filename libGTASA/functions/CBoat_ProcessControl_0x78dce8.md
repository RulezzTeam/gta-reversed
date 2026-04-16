# Function: `ProcessControl`

> **Qualified Name:** `CBoat::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78dce8` |
| **Signature** | `void ProcessControl(CBoat * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 520 |
| **Body Range** | `0x78dce8` .. `0x78e507` |

## Function Metadata

**Comment:**

boat.cpp:804
DWARF DIE: 1112269
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CBoat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78dce8
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void ProcessControl(CBoat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x31d310 | CAEVehicleAudioEntity
 * CALLEE: ProcessDelayedExplosion @ 0x327a70 | CVehicle
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: UpdateClumpAlpha @ 0x32f060 | CVehicle
 * CALLEE: ProcessCarAlarm @ 0x31bce0 | CVehicle
 * CALLEE: FindPlayerCentreOfWorld_NoSniperShift @ 0x32b560 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: DoFixedMachineGuns @ 0x330200 | CVehicle
 * CALLEE: DoDriveByShootings @ 0x32db20 | CVehicle
 * CALLEE: UpdateCarAI @ 0x32f420 | CCarAI
 * CALLEE: ProcessControl @ 0x32e360 | CPhysical
 * CALLEE: SteerAICarWithPhysics @ 0x331120 | CCarCtrl
 * CALLEE: ReduceVehicleDamage @ 0x326660 | CVehicle
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: CEventVehicleOnFire @ 0x326040 | CEventVehicleOnFire
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventVehicleOnFire @ 0x328180 | CEventVehicleOnFire
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ProcessBoatControl @ 0x3235e0 | CVehicle
 * CALLEE: FlyingControl @ 0x31c870 | CVehicle
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: RotateZ @ 0x32b610 | CMatrix
 * TYPE: float | float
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
 * TYPE: CBoat * | CBoat
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * | CEntity
 * TYPE: ulong | ulong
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
 * TYPE: RwObject * | RwObject
 * TYPE: bool | bool
 * TYPE: /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIs | /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIsLawEnforcer   ""
   0   UInt8:1(1)   1   bIsAmbulanceOnDuty   ""
   0   UInt8:1(2)   1   bIsFireTruckOnDuty   ""
   0   UInt8:1(3)   1   bIsLocked   ""
   0   UInt8:1(4)   1   bEngineOn   ""
   0   UInt8:1(5)   1   bIsHandbrakeOn   ""
   0   UInt8:1(6)   1   bLightsOn   ""
   0   UInt8:1(7)   1   bFreebies   ""
   1   UInt8:1(0)   1   bIsVan   ""
   1   UInt8:1(1)   1   bIsBus   ""
   1   UInt8:1(2)   1   bIsBig   ""
   1   UInt8:1(3)   1   bLowVehicle   ""
   1   UInt8:1(4)   1   bComedyControls   ""
   1   UInt8:1(5)   1   bWarnedPeds   ""
   1   UInt8:1(6)   1   bCraneMessageDone   ""
   1   UInt8:1(7)   1   bTakeLessDamage   ""
   2   UInt8:1(0)   1   bIsDamaged   ""
   2   UInt8:1(1)   1   bHasBeenOwnedByPlayer   ""
   2   UInt8:1(2)   1   bFadeOut   ""
   2   UInt8:1(3)   1   bIsBeingCarJacked   ""
   2   UInt8:1(4)   1   bCreateRoadBlockPeds   ""
   2   UInt8:1(5)   1   bCanBeDamaged   ""
   2   UInt8:1(6)   1   bOccupantsHaveBeenGenerated   ""
   2   UInt8:1(7)   1   bGunSwitchedOff   ""
   3   UInt8:1(0)   1   bVehicleColProcessed   ""
   3   UInt8:1(1)   1   bIsCarParkVehicle   ""
   3   UInt8:1(2)   1   bHasAlreadyBeenRecorded   ""
   3   UInt8:1(3)   1   bPartOfConvoy   ""
   3   UInt8:1(4)   1   bHeliMinimumTilt   ""
   3   UInt8:1(5)   1   bAudioChangingGear   ""
   3   UInt8:1(6)   1   bIsDrowning   ""
   3   UInt8:1(7)   1   bTyresDontBurst   ""
   4   UInt8:1(0)   1   bCreatedAsPoliceVehicle   ""
   4   UInt8:1(1)   1   bRestingOnPhysical   ""
   4   UInt8:1(2)   1   bParking   ""
   4   UInt8:1(3)   1   bCanPark   ""
   4   UInt8:1(4)   1   bFireGun   ""
   4   UInt8:1(5)   1   bDriverLastFrame   ""
   4   UInt8:1(6)   1   bNeverUseSmallerRemovalRange   ""
   4   UInt8:1(7)   1   bIsRCVehicle   ""
   5   UInt8:1(0)   1   bAlwaysSkidMarks   ""
   5   UInt8:1(1)   1   bEngineBroken   ""
   5   UInt8:1(2)   1   bVehicleCanBeTargetted   ""
   5   UInt8:1(3)   1   bPartOfAttackWave   ""
   5   UInt8:1(4)   1   bWinchCanPickMeUp   ""
   5   UInt8:1(5)   1   bImpounded   ""
   5   UInt8:1(6)   1   bVehicleCanBeTargettedByHS   ""
   5   UInt8:1(7)   1   bSirenOrAlarm   ""
   6   UInt8:1(0)   1   bHasGangLeaningOn   ""
   6   UInt8:1(1)   1   bGangMembersForRoadBlock   ""
   6   UInt8:1(2)   1   bDoesProvideCover   ""
   6   UInt8:1(3)   1   bMadDriver   ""
   6   UInt8:1(4)   1   bUpgradedStereo   ""
   6   UInt8:1(5)   1   bConsideredByPlayer   ""
   6   UInt8:1(6)   1   bPetrolTankIsWeakPoint   ""
   6   UInt8:1(7)   1   bDisableParticles   ""
   7   UInt8:1(0)   1   bHasBeenResprayed   ""
   7   UInt8:1(1)   1   bUseCarCheats   ""
   7   UInt8:1(2)   1   bDontSetColourWhenRemapping   ""
}
Length: 8 Alignment: 1
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVector * | CVector
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CPed * | CPed
 * TYPE: eFlightModel | eFlightModel
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: /DWARF/Boat.h/CBoat/CBoatFlags
pack()
Structure CBoatFlags {
   0   UInt8:1(0)   1   bBoatInWater    | /DWARF/Boat.h/CBoat/CBoatFlags
pack()
Structure CBoatFlags {
   0   UInt8:1(0)   1   bBoatInWater   ""
   0   UInt8:1(1)   1   bBoatEngineInWater   ""
   0   UInt8:1(2)   1   bLockedToXY   ""
}
Length: 1 Alignment: 1
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* boat.cpp:804
   DWARF DIE: 1112269
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CBoat * this) */

void __thiscall CBoat::ProcessControl(CBoat *this)

{
  ulong uVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  RwReal RVar4;
  RwReal RVar5;
  CPhysicalFlags CVar6;
  RwReal RVar7;
  CBoatFlags CVar8;
  CEntityInfo CVar9;
  byte bVar10;
  short sVar11;
  uint32 uVar12;
  eVehicleAppearance eVar13;
  uint uVar14;
  CPlayerPed *pCVar15;
  CVehicle *this_00;
  CVector *pCVar16;
  CBoat *pCVar17;
  CPed *pCVar18;
  FxSystem_c *pFVar19;
  CEventGroup *this_01;
  eFlightModel nType;
  ulong uVar20;
  CEntity *pCVar21;
  RwObject *pRVar22;
  CFlags CVar23;
  CVehicleFlags CVar24;
  bool bBoatGrounded;
  CMatrix *pCVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  CEventVehicleOnFire CStack_70;
  RwV3d local_50;
  float local_44;
  
                    /* Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float fImpulse@[???]
                       Unresolved local var: bool bBoatGrounded@[???]
                       Unresolved local var: bool bBoatHasHitWall@[???] */
  CAEVehicleAudioEntity::Service(&(this->super_CVehicle).m_VehicleAudioEntity);
  fVar26 = CTimer::ms_fTimeStep;
  uVar20 = 0;
  do {
                    /* Begin: inline void PruneWakeTrail(CBoat * this)
                       Begin: lexical_block_0_0
                       Unresolved local var: uint16 i@[???] */
    fVar27 = this->m_fWakePtCounters[uVar20];
    if (fVar27 <= 0.0) {
LAB_0078dd58:
      this->m_nNumWakeCoords = (uint16)uVar20;
      break;
    }
    if (fVar27 <= fVar26) {
      this->m_fWakePtCounters[uVar20] = 0.0;
      goto LAB_0078dd58;
    }
    uVar1 = uVar20 + 1;
    this->m_fWakePtCounters[uVar20] = fVar27 - fVar26;
    uVar20 = uVar1;
  } while (uVar1 < 0x20);
  CVehicle::ProcessDelayedExplosion(&this->super_CVehicle);
  if (((byte)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x3 >> 5 & 1) != 0) {
    fVar26 = (this->super_CVehicle).super_CPhysical.m_fMass;
    fVar27 = (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant;
    if ((fVar26 * 0.008 * 100.0) / 125.0 < fVar27) {
      (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant = fVar27 + fVar26 * -0.001 * 0.008;
    }
  }
  pCVar15 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
                    /* Begin: lexical_block_3
                       Unresolved local var: CVehicle * pPlayerVehicle@[???] */
                    /* Begin: lexical_block_3_0
                       Unresolved local var: UInt32 timer@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((((0 < (int)((pCVar15->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel) &&
        ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1ae)) &&
       (this_00 = FindPlayerVehicle(-1,false), this_00 != (CVehicle *)0x0)) &&
      ((eVar13 = CVehicle::GetVehicleAppearance(this_00), uVar12 = CTimer::m_snTimeInMilliseconds,
       eVar13 == APR_BOAT && (bVar10 = (this->super_CVehicle).AutoPilot.Mission, bVar10 < 0x16))))
     && (((1 << (ulong)((int)(char)bVar10 & 0x1f) & 0x20003cU) != 0 &&
         (this->m_nNextTalkTimer < CTimer::m_snTimeInMilliseconds)))) {
    uVar14 = rand();
    this->m_nNextTalkTimer = uVar12 + (uVar14 & 0xfff) + 0x1194;
  }
  CVehicle::UpdateClumpAlpha(&this->super_CVehicle);
  CVehicle::ProcessCarAlarm(&this->super_CVehicle);
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  switch((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3) {
  case 0:
    pCVar18 = (this->super_CVehicle).pDriver;
    this->m_nBoatFlags = (CBoatFlags)((byte)this->m_nBoatFlags & 0xfb);
    this->fLockedHeading = -9999.99;
    if (pCVar18 != (CPed *)0x0) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x19]
      )(this,(ulong)(uint)pCVar18->m_nPedType);
    }
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1ae) {
      CVehicle::DoFixedMachineGuns(&this->super_CVehicle);
    }
    CVehicle::DoDriveByShootings(&this->super_CVehicle);
    break;
  case 2:
    this->m_nBoatFlags = (CBoatFlags)((byte)this->m_nBoatFlags & 0xfb);
    this->fLockedHeading = -9999.99;
    CCarAI::UpdateCarAI(&this->super_CVehicle);
    CPhysical::ProcessControl((CPhysical *)this);
    CVar6 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
    this->m_nBoatFlags = (CBoatFlags)((byte)this->m_nBoatFlags | 3);
    (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar6 | 0x100);
    return;
  case 3:
    this->m_nBoatFlags = (CBoatFlags)((byte)this->m_nBoatFlags & 0xfb);
    this->fLockedHeading = -9999.99;
    CCarAI::UpdateCarAI(&this->super_CVehicle);
    CCarCtrl::SteerAICarWithPhysics(&this->super_CVehicle);
    break;
  case 4:
  case 5:
                    /* Begin: lexical_block_5
                       Unresolved local var: CVector vecTemp@[???] */
    CVar8 = this->m_nBoatFlags;
    CVar6 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
    (this->super_CVehicle).m_fGasPedal = 0.0;
    (this->super_CVehicle).m_fBrakePedal = 0.5;
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    CVar24 = (this->super_CVehicle).m_nVehicleFlags;
    this->m_nBoatFlags = (CBoatFlags)((byte)CVar8 | 3);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar25 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar6 | 0x100);
    (this->super_CVehicle).m_fSteerAngle = 0.0;
    (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar24 & 0xffffffffffffffdf);
    pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar25 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar25->tx;
    }
    pCVar16 = FindPlayerCentreOfWorld_NoSniperShift(0);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar29 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
    uVar30 = (pCVar16->super_RwV3d).y;
    uVar31 = (pCVar16->super_RwV3d).z;
    fVar26 = (pCVar3->m_translate).super_RwV3d.x - (pCVar16->super_RwV3d).x;
    fVar27 = (float)uVar29 - (float)uVar30;
    fVar28 = (float)((ulong)uVar29 >> 0x20) - (float)uVar31;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if (150.0 < SQRT(fVar27 * fVar27 + fVar26 * fVar26 + fVar28 * fVar28)) {
      *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0;
      (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
      return;
    }
  }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  CVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  bVar10 = (byte)CVar9 >> 3;
  if ((bVar10 < 9) && ((1 << (ulong)bVar10 & 0x109U) != 0)) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float fDesEngineSpeed@[???]
                       Unresolved local var: float fRateOfChange@[???] */
    fVar26 = CPlane::PLANE_ROC_PROP_SPEED;
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1cc) {
      fVar28 = (this->super_CVehicle).m_fGasPedal;
      fVar27 = CPlane::PLANE_STD_PROP_SPEED;
      if (0.0 < fVar28) goto LAB_0078e078;
LAB_0078e034:
      if (fVar28 < 0.0) {
        fVar27 = CPlane::PLANE_STD_PROP_SPEED - CPlane::PLANE_MIN_PROP_SPEED;
        goto LAB_0078e094;
      }
    }
    else {
      fVar28 = (this->super_CVehicle).m_fGasPedal;
      fVar27 = 0.0;
      if (fVar28 != 0.0) {
        fVar26 = CPlane::PLANE_ROC_PROP_SPEED * 5.0;
      }
      if (fVar28 <= 0.0) goto LAB_0078e034;
LAB_0078e078:
      fVar27 = CPlane::PLANE_MAX_PROP_SPEED - CPlane::PLANE_STD_PROP_SPEED;
LAB_0078e094:
      fVar27 = CPlane::PLANE_STD_PROP_SPEED + fVar27 * fVar28;
    }
    fVar26 = this->m_fEngineSpeed + fVar26 * (fVar27 - this->m_fEngineSpeed) * CTimer::ms_fTimeStep;
LAB_0078e0ac:
    this->m_fEngineSpeed = fVar26;
  }
  else if (0.0 < this->m_fEngineSpeed) {
    fVar26 = this->m_fEngineSpeed * 0.95;
    goto LAB_0078e0ac;
  }
  local_44 = (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude *
             ((this->super_CVehicle).pHandling)->fCollisionDamageMultiplier;
  if (((25.0 < local_44) && (((byte)CVar9 & 0xf8) != 0x28)) &&
     (fVar26 = (this->super_CVehicle).m_nHealth, 250.0 <= fVar26)) {
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: float OldHealth@[???] */
    CVehicle::ReduceVehicleDamage(&this->super_CVehicle,&local_44);
    pCVar17 = (CBoat *)FindPlayerVehicle(-1,false);
    if (this == pCVar17) {
      bVar10 = (this->super_CVehicle).m_nVehicleFlags.field_0x1;
      fVar28 = 2.0;
      fVar27 = 6.0;
    }
    else {
      if ((60.0 < local_44) && (pCVar18 = (this->super_CVehicle).pDriver, pCVar18 != (CPed *)0x0)) {
        CPed::Say(pCVar18,0x44,0,1.0,'\0','\0','\0');
      }
      bVar10 = (this->super_CVehicle).m_nVehicleFlags.field_0x1;
      fVar28 = 4.0;
      fVar27 = 12.0;
    }
    if ((bVar10 & 0x80) == 0) {
      fVar27 = fVar28;
    }
    fVar27 = (this->super_CVehicle).m_nHealth - (local_44 + -25.0) / fVar27;
    (this->super_CVehicle).m_nHealth = fVar27;
    if ((0.0 < fVar26) && (fVar27 <= 0.0)) {
      pCVar21 = (this->super_CVehicle).super_CPhysical.m_pDamageEntity;
      (this->super_CVehicle).m_nHealth = 1.0;
      this->pEntityThatSetUsOnFire = pCVar21;
    }
  }
  fVar26 = (this->super_CVehicle).m_nHealth;
  if ((460.0 < fVar26) ||
     (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x28)) {
    pFVar19 = (this->super_CVehicle).m_fxSysEngFire;
    this->m_BlowUpTimer = 0.0;
    if (pFVar19 != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(pFVar19);
      (this->super_CVehicle).m_fxSysEngFire = (FxSystem_c *)0x0;
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar25 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar25 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar25->tx;
    }
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    if ((ABS((pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x) < 200.0) &&
       (ABS((pCVar3->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y) < 200.0)) {
                    /* Begin: lexical_block_15
                       Unresolved local var: float fSpeedSqr@[???]
                       Unresolved local var: CVector DamagePosition@[???]
                       Unresolved local var: CVector vecParticleSpeed@[???] */
      sVar11 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
      if (sVar11 == 0x1c5) {
        local_50.z = 1.5;
        local_50.y = -1.0;
        local_50.x = 2.0;
      }
      else if (sVar11 == 0x1c4) {
        local_50.z = 1.8;
        local_50.y = -2.4;
        local_50.x = 0.4;
      }
      else {
        local_50.z = 2.2;
        local_50.y = -0.5;
        local_50.x = -1.5;
      }
      if (fVar26 < 250.0) {
                    /* Begin: lexical_block_15_0
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
        if (((this->super_CVehicle).m_fxSysEngFire == (FxSystem_c *)0x0) &&
           (pRVar22 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject,
           pRVar22 != (RwObject *)0x0)) {
          pFVar19 = FxManager_c::CreateFxSystem
                              (&g_fxMan,"fire_car",&local_50,
                               (RwMatrix *)((long)pRVar22->parent + 0x20),'\0');
          (this->super_CVehicle).m_fxSysEngFire = pFVar19;
          if (pFVar19 != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_15_0_1
                       Unresolved local var: CEventVehicleOnFire event@[???] */
            FxSystem_c::Play(pFVar19);
            CEventVehicleOnFire::CEventVehicleOnFire(&CStack_70,&this->super_CVehicle);
            this_01 = &GetEventGlobalGroup()->super_CEventGroup;
            CEventGroup::Add(this_01,(CEvent *)&CStack_70,false);
            CEventVehicleOnFire::~CEventVehicleOnFire(&CStack_70);
          }
        }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        fVar26 = this->m_BlowUpTimer + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
        this->m_BlowUpTimer = fVar26;
        if (5000.0 < fVar26) {
          (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
            [0x2a])(this,this->pEntityThatSetUsOnFire,0);
        }
      }
    }
  }
                    /* Begin: inline bool GetHasHitWall(CEntity * this) */
  CVar23 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
  if (((this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude <= 0.0) ||
     ((this->super_CVehicle).super_CPhysical.m_vecDamageNormal.super_RwV3d.z <= 0.1)) {
    bBoatGrounded = false;
  }
  else {
    bBoatGrounded = true;
  }
  CPhysical::ProcessControl((CPhysical *)this);
  CVehicle::ProcessBoatControl
            (&this->super_CVehicle,this->pBoatHandling,&this->fPrevVolume,
             (bool)((byte)((ulong)CVar23 >> 0xc) & 1),bBoatGrounded);
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1cc) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((this->m_fEngineSpeed <= CPlane::PLANE_MIN_PROP_SPEED) &&
       (fVar27 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
       fVar26 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
       fVar28 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
       fVar26 * fVar26 + fVar27 * fVar27 + fVar28 * fVar28 <= 0.05)) goto LAB_0078e46c;
    nType = FLIGHTMODEL_PLANE;
  }
  else {
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if (CCheat::m_aCheatsActive[0x2a] == '\0') goto LAB_0078e46c;
    nType = FLIGHTMODEL_PLANE_GLIDER;
  }
  CVehicle::FlyingControl(&this->super_CVehicle,nType,-9999.99,-9999.99,-9999.99,-9999.99);
LAB_0078e46c:
  if (((byte)this->m_nBoatFlags >> 2 & 1) != 0) {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar25 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar26 = this->fLockedHeading;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
    if (pCVar25 == (CMatrix *)0x0) {
      fVar27 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
               m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar27 = atan2f(-pCVar25->xy,pCVar25->yy);
    }
    if (fVar26 == -9999.99) {
      this->fLockedHeading = fVar27;
    }
    else {
                    /* Begin: lexical_block_22
                       Unresolved local var: CVector vecOldPos@[???]
                       Unresolved local var: float fHeadingDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar25 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar25->tx;
      }
      RVar4 = (pCVar3->m_translate).super_RwV3d.x;
      RVar5 = (pCVar3->m_translate).super_RwV3d.y;
      RVar7 = (pCVar3->m_translate).super_RwV3d.z;
      CMatrix::RotateZ(pCVar25,fVar26 - fVar27);
      ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tx = RVar4;
      ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty = RVar5;
      ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz = RVar7;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78dce8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x78dce8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78dce8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78dd08` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x78dd08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x78dd0c` | **CALL** | `` | `(ram, 0x31d310, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x78dd0c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x78dd0c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x78dd0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x78dd0c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x78dd0c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x78dd0c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x78dd0c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x78dd0c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x78dd0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x78dd0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x78dd0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x78dd0c` | **COPY** | `(unique, 0x10001302, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 18 | `0x78dd18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x78dd1c` | **COPY** | `(unique, 0x10001346, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 20 | `0x78dd20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001346, 8), (unique, 0x1000134e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x78dd20` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x78dd20` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x78dd20` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x78dd20` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x78dd20` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x78dd20` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x78dd20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x78dd20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x78dd24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x78dd24` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x78dd24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000333, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x78dd2c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 33 | `0x78dd2c` | **CBRANCH** | `` | `(ram, 0x78dd58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x78dd34` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (unique, 0x10001302, 4)` | Floating-point less-than-or-equal |
| 35 | `0x78dd34` | **CBRANCH** | `` | `(ram, 0x78dd50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x78dd38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x78dd3c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10001302, 4)` | Floating-point subtraction |
| 38 | `0x78dd40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 39 | `0x78dd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 40 | `0x78dd44` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x78dd44` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x78dd44` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x78dd44` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x78dd44` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x78dd44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x78dd44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x78dd44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x78dd44` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x78dd44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000353, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x78dd48` | **CBRANCH** | `` | `(ram, 0x78dd20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x78dd48` | **COPY** | `(unique, 0x1000134e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x78dd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x78dd54` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x78dd54` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x78dd54` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x78dd54` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x78dd54` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x78dd54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x78dd54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x78dd54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x78dd54` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x78dd54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000037b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x78dd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 64 | `0x78dd58` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x78dd58` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x78dd58` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x78dd58` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x78dd58` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x78dd58` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x78dd58` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x78dd58` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x78dd58` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x78dd58` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x78dd58` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x78dd58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x78dd58` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x78dd58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x78dd58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x78dd58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x78dd58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x78dd58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x78dd5c` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x78dd5c` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x78dd5c` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x78dd5c` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x78dd5c` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x78dd5c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x78dd5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x78dd5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x78dd60` | **CALL** | `` | `(ram, 0x327a70, 8), (unique, 0x10001372, 8)` | Direct function call |
| 91 | `0x78dd60` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x78dd60` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x78dd60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x78dd60` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x78dd60` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x78dd60` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x78dd60` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x78dd60` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x78dd60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x78dd60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x78dd60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x78dd60` | **PTRSUB** | `(unique, 0x10001372, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x78dd64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x78dd64` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x78dd64` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x78dd64` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003ab, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x78dd64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x78dd68` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000231, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x78dd68` | **CBRANCH** | `` | `(ram, 0x78ddb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x78dd68` | **INT_RIGHT** | `(unique, 0x10000230, 1)` | `(unique, 0x1000137a, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x78dd68` | **INT_AND** | `(unique, 0x10000231, 1)` | `(unique, 0x10000230, 1), (const, 0x1, 1)` | Bitwise AND |
| 112 | `0x78dd68` | **CAST** | `(unique, 0x1000137a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 113 | `0x78dd70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x78dd70` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x78dd70` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x78dd70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e3, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x78dd88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x78dd88` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x78dd88` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x78dd88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040b, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x78dd8c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 122 | `0x78dd90` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 123 | `0x78dd94` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42fa0000, 4)` | Floating-point division |
| 124 | `0x78dd9c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 125 | `0x78dd9c` | **CBRANCH** | `` | `(ram, 0x78ddb4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x78dda8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xba83126f, 4)` | Floating-point multiplication |
| 127 | `0x78ddac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 128 | `0x78ddac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 129 | `0x78ddb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 130 | `0x78ddb0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x78ddb0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x78ddb0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x78ddb0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x78ddb0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x78ddb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x78ddb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x78ddb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x78ddb0` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x78ddb0` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x78ddb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000433, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x78ddb4` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x78ddb4` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x78ddb4` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x78ddb4` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x78ddb4` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x78ddb4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x78ddb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x78ddb4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x78ddb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 150 | `0x78ddb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x78ddb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x78ddb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x78ddb8` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x78ddb8` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x78ddb8` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x78ddb8` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x78ddb8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x78ddb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x78ddb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x78ddb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x78ddbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x78ddbc` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x78ddbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044b, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x78ddc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000463, 8)` | Load value from memory address |
| 165 | `0x78ddc0` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x78ddc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x78ddc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x78ddcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000137b, 4)` | Signed integer less-than (<) |
| 169 | `0x78ddcc` | **CBRANCH** | `` | `(ram, 0x78de4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 170 | `0x78ddcc` | **CAST** | `(unique, 0x1000137b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 171 | `0x78ddd0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 172 | `0x78ddd0` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x78ddd0` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x78ddd0` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x78ddd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000048b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x78ddd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1ae, 2)` | Integer equality comparison (==) |
| 177 | `0x78ddd8` | **CBRANCH** | `` | `(ram, 0x78de4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x78dde4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 179 | `0x78dde4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x78dde4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x78dde4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x78dde4` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x78dde4` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x78dde4` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x78dde4` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x78dde4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x78dde4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x78dde4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x78dde4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x78dde8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 191 | `0x78dde8` | **CBRANCH** | `` | `(ram, 0x78de4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 192 | `0x78ddec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 193 | `0x78ddec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x78ddec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x78ddec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x78ddec` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x78ddec` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x78ddec` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x78ddec` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x78ddec` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x78ddec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x78ddec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x78ddec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x78ddec` | **COPY** | `(unique, 0x100012fe, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 205 | `0x78ddf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 206 | `0x78ddf4` | **CBRANCH** | `` | `(ram, 0x78de4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x78ddf8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x78ddf8` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x78ddf8` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004a3, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x78ddf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b3, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x78de00` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0x16, 1)` | Unsigned integer less-than (<) |
| 212 | `0x78de00` | **CBRANCH** | `` | `(ram, 0x78de4c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x78de08` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 214 | `0x78de08` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x78de08` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 216 | `0x78de08` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000137f, 1)` | Sign-extend integer to a larger bit-width |
| 217 | `0x78de08` | **CAST** | `(unique, 0x1000137f, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 218 | `0x78de14` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x20003c, 4)` | Bitwise AND |
| 219 | `0x78de18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x78de18` | **CBRANCH** | `` | `(ram, 0x78de4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 221 | `0x78de28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x78de28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7ec, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x78de30` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 224 | `0x78de30` | **CBRANCH** | `` | `(ram, 0x78de4c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 225 | `0x78de34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 226 | `0x78de34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x78de34` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x78de34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x78de34` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x78de34` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x78de34` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x78de34` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x78de34` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x78de34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x78de34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x78de34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x78de38` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xfff, 4)` | Bitwise AND |
| 238 | `0x78de3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100012fe, 4), (unique, 0x24300, 4)` | Integer addition |
| 239 | `0x78de44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (const, 0x1194, 4)` | Integer addition |
| 240 | `0x78de48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 241 | `0x78de48` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x78de48` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x78de48` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x78de48` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x78de48` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x78de48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x78de48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x78de48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x78de48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7ec, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x78de4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x78de4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x78de4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x78de4c` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x78de4c` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x78de4c` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x78de4c` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x78de4c` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x78de4c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x78de4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x78de4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x78de50` | **CALL** | `` | `(ram, 0x32f060, 8), (unique, 0x10001380, 8)` | Direct function call |
| 262 | `0x78de50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x78de50` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x78de50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x78de50` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x78de50` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x78de50` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x78de50` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x78de50` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x78de50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x78de50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x78de50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x78de50` | **PTRSUB** | `(unique, 0x10001380, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x78de58` | **CALL** | `` | `(ram, 0x31bce0, 8), (unique, 0x10001388, 8)` | Direct function call |
| 275 | `0x78de58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x78de58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x78de58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x78de58` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x78de58` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x78de58` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x78de58` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x78de58` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x78de58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x78de58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x78de58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x78de58` | **PTRSUB** | `(unique, 0x10001388, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x78de5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 288 | `0x78de5c` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x78de5c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x78de5c` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x78de5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x78de60` | **INT_RIGHT** | `(unique, 0x10000232, 1)` | `(unique, 0x10001390, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 293 | `0x78de60` | **CAST** | `(unique, 0x10001390, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 294 | `0x78de7c` | **BRANCHIND** | `` | `(unique, 0x10000232, 1)` | Indirect (computed) branch; target from register/memory |
| 295 | `0x78de80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 296 | `0x78de80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x78de84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x78de84` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x78de84` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x78de84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x78de8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 302 | `0x78de8c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x78de8c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x78de8c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x78de8c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x78de8c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x78de8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x78de8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x78de8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x78de8c` | **PTRSUB** | `(unique, 0x100011f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x78de8c` | **PTRSUB** | `(unique, 0x100011fe, 8)` | `(unique, 0x100011f6, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x78de8c` | **PTRSUB** | `(unique, 0x10001206, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x78de8c` | **PTRSUB** | `(unique, 0x1000120e, 8)` | `(unique, 0x10001206, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x78de8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000120e, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 315 | `0x78de90` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10001391, 1), (const, 0x3, 1)` | Bitwise OR |
| 316 | `0x78de90` | **CAST** | `(unique, 0x10001391, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 317 | `0x78de94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x78de94` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x78de94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x78de98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001392, 1)` | Store value to memory address |
| 321 | `0x78de98` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x78de98` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x78de98` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x78de98` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x78de98` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x78de98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x78de98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x78de98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x78de98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x78de98` | **CAST** | `(unique, 0x10001392, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 331 | `0x78de9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x78de9c` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x78de9c` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x78de9c` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x78de9c` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x78de9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x78dea0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10001393, 4), (const, 0x100, 4)` | Bitwise OR |
| 338 | `0x78dea0` | **CAST** | `(unique, 0x10001393, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 339 | `0x78dea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001397, 4)` | Store value to memory address |
| 340 | `0x78dea4` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x78dea4` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x78dea4` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x78dea4` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x78dea4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x78dea4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x78dea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x78dea4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x78dea4` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x78dea4` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x78dea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d3, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x78dea4` | **CAST** | `(unique, 0x10001397, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 352 | `0x78dea8` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x78dea8` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x78dea8` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x78dea8` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x1000060b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x78dea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000061b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x78deac` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x1000139b, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 358 | `0x78deac` | **CAST** | `(unique, 0x1000139b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 359 | `0x78deb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 360 | `0x78deb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x78debc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 362 | `0x78debc` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x78debc` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x78debc` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x78debc` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x78debc` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x78debc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x78debc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x78debc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x78debc` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x78debc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063b, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x78dec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100013a3, 8)` | Store value to memory address |
| 373 | `0x78dec0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x78dec0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x78dec0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x78dec0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x78dec0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x78dec0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x78dec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x78dec0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x78dec0` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x78dec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000653, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x78dec0` | **CAST** | `(unique, 0x100013a3, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 384 | `0x78dec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 385 | `0x78dec4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001336, 8), (unique, 0x1000133e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x78dec4` | **COPY** | `(unique, 0x10001336, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 387 | `0x78dec4` | **COPY** | `(unique, 0x1000133e, 8)` | `(unique, 0x100013ab, 8)` | Direct copy/assignment of a value |
| 388 | `0x78dec4` | **CAST** | `(unique, 0x100013ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 389 | `0x78dec8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b560, 8), (const, 0x0, 4)` | Direct function call |
| 390 | `0x78dec8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x78dec8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x78dec8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x78dec8` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x78dec8` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x78dec8` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x78dec8` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x78dec8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x78dec8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x78dec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x78dec8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x78decc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001189, 8)` | Load value from memory address |
| 402 | `0x78decc` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x78decc` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x78decc` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(unique, 0x1000111d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x78ded0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001125, 8)` | Load value from memory address |
| 406 | `0x78ded0` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x78ded0` | **PTRSUB** | `(unique, 0x10001125, 8)` | `(unique, 0x10000673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x78ded4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013b3, 8)` | Load value from memory address |
| 409 | `0x78ded4` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x78ded4` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x78ded4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000068b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x78ded4` | **CAST** | `(unique, 0x100013b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 413 | `0x78ded8` | **PTRSUB** | `(unique, 0x10001216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x78ded8` | **PTRSUB** | `(unique, 0x1000121e, 8)` | `(unique, 0x10001216, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x78ded8` | **PTRSUB** | `(unique, 0x10001226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x78ded8` | **PTRSUB** | `(unique, 0x1000122e, 8)` | `(unique, 0x10001226, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x78ded8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000121e, 8)` | Load value from memory address |
| 418 | `0x78ded8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000122e, 8)` | Load value from memory address |
| 419 | `0x78dee0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 420 | `0x78dee8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x100013bb, 4)` | Floating-point subtraction |
| 421 | `0x78dee8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x100013c7, 4)` | Floating-point subtraction |
| 422 | `0x78dee8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 423 | `0x78dee8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10001236, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x78dee8` | **INT_RIGHT** | `(unique, 0x10001236, 8)` | `(unique, 0x100013bf, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 425 | `0x78dee8` | **CAST** | `(unique, 0x100013bb, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 426 | `0x78dee8` | **CAST** | `(unique, 0x100013bf, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 427 | `0x78dee8` | **CAST** | `(unique, 0x100013c7, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 428 | `0x78deec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 429 | `0x78deec` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 430 | `0x78def0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 431 | `0x78def0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 432 | `0x78def8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 433 | `0x78defc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 434 | `0x78df04` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43160000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 435 | `0x78df04` | **CBRANCH** | `` | `(ram, 0x78dfe0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 436 | `0x78df08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013cb, 8), (const, 0x0, 8)` | Store value to memory address |
| 437 | `0x78df08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001256, 8), (const, 0x0, 4)` | Store value to memory address |
| 438 | `0x78df08` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x78df08` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x78df08` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x78df08` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x78df08` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x78df08` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x78df08` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x78df08` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x78df08` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x78df08` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x78df08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x78df08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x78df08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x78df08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x78df08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x78df08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x78df08` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x78df08` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x78df08` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x78df08` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x100006db, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x78df08` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x100006fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x78df08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000071b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x78df08` | **PTRSUB** | `(unique, 0x1000123e, 8)` | `(unique, 0x100006cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x78df08` | **PTRSUB** | `(unique, 0x10001246, 8)` | `(unique, 0x1000123e, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x78df08` | **PTRSUB** | `(unique, 0x1000124e, 8)` | `(unique, 0x10001246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x78df08` | **PTRSUB** | `(unique, 0x10001256, 8)` | `(unique, 0x1000124e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x78df08` | **PTRSUB** | `(unique, 0x1000125e, 8)` | `(unique, 0x100006cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x78df08` | **PTRSUB** | `(unique, 0x10001266, 8)` | `(unique, 0x1000125e, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x78df08` | **PTRSUB** | `(unique, 0x1000126e, 8)` | `(unique, 0x10001266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x78df08` | **PTRSUB** | `(unique, 0x10001276, 8)` | `(unique, 0x1000126e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x78df08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001276, 8), (const, 0x0, 4)` | Store value to memory address |
| 469 | `0x78df08` | **CAST** | `(unique, 0x100013cb, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 470 | `0x78df0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001296, 8), (const, 0x0, 4)` | Store value to memory address |
| 471 | `0x78df0c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x78df0c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x78df0c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x78df0c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x78df0c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x78df0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x78df0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x78df0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x78df0c` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x78df0c` | **PTRSUB** | `(unique, 0x1000127e, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x78df0c` | **PTRSUB** | `(unique, 0x10001286, 8)` | `(unique, 0x1000127e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x78df0c` | **PTRSUB** | `(unique, 0x1000128e, 8)` | `(unique, 0x10001286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x78df0c` | **PTRSUB** | `(unique, 0x10001296, 8)` | `(unique, 0x1000128e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x78df0c` | **PTRSUB** | `(unique, 0x1000129e, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x78df0c` | **PTRSUB** | `(unique, 0x100012a6, 8)` | `(unique, 0x1000129e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x78df0c` | **PTRSUB** | `(unique, 0x100012ae, 8)` | `(unique, 0x100012a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x78df0c` | **PTRSUB** | `(unique, 0x100012b6, 8)` | `(unique, 0x100012ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x78df0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012b6, 8), (const, 0x0, 4)` | Store value to memory address |
| 489 | `0x78df14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 490 | `0x78df14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x78df18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x78df18` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x78df18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000783, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x78df28` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10001401, 1), (const, 0xfb, 1)` | Bitwise AND |
| 495 | `0x78df28` | **CAST** | `(unique, 0x10001401, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 496 | `0x78df2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001402, 1)` | Store value to memory address |
| 497 | `0x78df2c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x78df2c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x78df2c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x78df2c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x78df2c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x78df2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x78df2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x78df2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x78df2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x78df2c` | **CAST** | `(unique, 0x10001402, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 507 | `0x78df30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc61c3ff6, 4)` | Store value to memory address |
| 508 | `0x78df30` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x78df30` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x78df30` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x78df30` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x78df30` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x78df30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x78df30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x78df30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x78df30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7e8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x78df34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 518 | `0x78df34` | **CBRANCH** | `` | `(ram, 0x78df4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 519 | `0x78df38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100011d1, 8)` | Load value from memory address |
| 520 | `0x78df38` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x78df38` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x78df38` | **PTRSUB** | `(unique, 0x10001191, 8)` | `(unique, 0x1000112d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x78df38` | **PTRSUB** | `(unique, 0x100011b9, 8)` | `(unique, 0x10001191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x78df38` | **PTRSUB** | `(unique, 0x100011d1, 8)` | `(unique, 0x100011b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x78df3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 526 | `0x78df3c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10001403, 4)` | Zero-extend integer to a larger bit-width |
| 527 | `0x78df3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x78df3c` | **CAST** | `(unique, 0x10001403, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 529 | `0x78df44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 530 | `0x78df44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x78df48` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 532 | `0x78df48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x78df48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x78df48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x78df48` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x78df48` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x78df48` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x78df48` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x78df48` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x78df48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x78df48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x78df48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x78df4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 544 | `0x78df4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x78df4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x78df4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x78df4c` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x78df4c` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x78df4c` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x78df4c` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x78df4c` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x78df4c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x78df4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x78df4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x78df4c` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x78df4c` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x100007bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x78df4c` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x100007cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x78df4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007db, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x78df50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1ae, 2)` | Integer equality comparison (==) |
| 560 | `0x78df54` | **CBRANCH** | `` | `(ram, 0x78df60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 561 | `0x78df5c` | **CALL** | `` | `(ram, 0x330200, 8), (unique, 0x10001407, 8)` | Direct function call |
| 562 | `0x78df5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x78df5c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x78df5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x78df5c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x78df5c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x78df5c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x78df5c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x78df5c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x78df5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x78df5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x78df5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x78df5c` | **PTRSUB** | `(unique, 0x10001407, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 574 | `0x78df60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x78df60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x78df60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x78df60` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x78df60` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x78df60` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x78df60` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x78df60` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x78df60` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x78df60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x78df60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x78df64` | **CALL** | `` | `(ram, 0x32db20, 8), (unique, 0x1000140f, 8)` | Direct function call |
| 586 | `0x78df64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x78df64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x78df64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x78df64` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x78df64` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x78df64` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x78df64` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x78df64` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x78df64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x78df64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x78df64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x78df64` | **PTRSUB** | `(unique, 0x1000140f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 598 | `0x78df68` | **BRANCH** | `` | `(ram, 0x78dfe0, 1)` | Unconditional jump to target address |
| 599 | `0x78df6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 600 | `0x78df6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x78df7c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x100013e5, 1), (const, 0xfb, 1)` | Bitwise AND |
| 602 | `0x78df7c` | **CAST** | `(unique, 0x100013e5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 603 | `0x78df84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100013e6, 1)` | Store value to memory address |
| 604 | `0x78df84` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x78df84` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x78df84` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x78df84` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x78df84` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x78df84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x78df84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x78df84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x78df84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x78df84` | **CAST** | `(unique, 0x100013e6, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 614 | `0x78df88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc61c3ff6, 4)` | Store value to memory address |
| 615 | `0x78df88` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x78df88` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x78df88` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x78df88` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x78df88` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x78df88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x78df88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x78df88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x78df88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7e8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x78df8c` | **CALL** | `` | `(ram, 0x32f420, 8), (unique, 0x100013e7, 8)` | Direct function call |
| 625 | `0x78df8c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x78df8c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x78df8c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x78df8c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x78df8c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x78df8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x78df8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x78df8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x78df8c` | **PTRSUB** | `(unique, 0x100013e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 634 | `0x78df94` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x100013ef, 8)` | Direct function call |
| 635 | `0x78df94` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x78df94` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x78df94` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x78df94` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x78df94` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x78df94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x78df94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x78df94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x78df94` | **CAST** | `(unique, 0x100013ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 644 | `0x78df98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 645 | `0x78df98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x78df9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 647 | `0x78df9c` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x78df9c` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x10000813, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x78df9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000823, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x78dfa0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100013f7, 1), (const, 0x3, 1)` | Bitwise OR |
| 651 | `0x78dfa0` | **CAST** | `(unique, 0x100013f7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 652 | `0x78dfa4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100013f8, 4), (const, 0x100, 4)` | Bitwise OR |
| 653 | `0x78dfa4` | **CAST** | `(unique, 0x100013f8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 654 | `0x78dfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100013fc, 1)` | Store value to memory address |
| 655 | `0x78dfa8` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x78dfa8` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x78dfa8` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x78dfa8` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x78dfa8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x78dfa8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x78dfa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x78dfa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x78dfa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x78dfa8` | **CAST** | `(unique, 0x100013fc, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 665 | `0x78dfac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100013fd, 4)` | Store value to memory address |
| 666 | `0x78dfac` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x78dfac` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x78dfac` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x78dfac` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x78dfac` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x78dfac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x78dfac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x78dfac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x78dfac` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x78dfac` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x10000843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x78dfac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000853, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x78dfac` | **CAST** | `(unique, 0x100013fd, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 678 | `0x78dfb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 679 | `0x78dfb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x78dfc4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x100013d3, 1), (const, 0xfb, 1)` | Bitwise AND |
| 681 | `0x78dfc4` | **CAST** | `(unique, 0x100013d3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 682 | `0x78dfcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100013d4, 1)` | Store value to memory address |
| 683 | `0x78dfcc` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x78dfcc` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x78dfcc` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x78dfcc` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x78dfcc` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x78dfcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x78dfcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x78dfcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x78dfcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x78dfcc` | **CAST** | `(unique, 0x100013d4, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 693 | `0x78dfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc61c3ff6, 4)` | Store value to memory address |
| 694 | `0x78dfd0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x78dfd0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x78dfd0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x78dfd0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x78dfd0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x78dfd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x78dfd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x78dfd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x78dfd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7e8, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x78dfd4` | **CALL** | `` | `(ram, 0x32f420, 8), (unique, 0x100013d5, 8)` | Direct function call |
| 704 | `0x78dfd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x78dfd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x78dfd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x78dfd4` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x78dfd4` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x78dfd4` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x78dfd4` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x78dfd4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x78dfd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x78dfd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x78dfd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x78dfd4` | **PTRSUB** | `(unique, 0x100013d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 716 | `0x78dfdc` | **CALL** | `` | `(ram, 0x331120, 8), (unique, 0x100013dd, 8)` | Direct function call |
| 717 | `0x78dfdc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x78dfdc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x78dfdc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x78dfdc` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x78dfdc` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x78dfdc` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x78dfdc` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x78dfdc` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x78dfdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x78dfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x78dfdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x78dfdc` | **PTRSUB** | `(unique, 0x100013dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 729 | `0x78dfe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 730 | `0x78dfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x78dfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x78dfe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x78dfe0` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x78dfe0` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x78dfe0` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x78dfe0` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x78dfe0` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x78dfe0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x78dfe0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x78dfe0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x78dfe0` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x78dfe0` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x10000883, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x78dfe0` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x10000893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x78dfe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008a3, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x78dfe4` | **INT_ZEXT** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000233, 1)` | Zero-extend integer to a larger bit-width |
| 746 | `0x78dfe4` | **INT_RIGHT** | `(unique, 0x10000233, 1)` | `(unique, 0x10001417, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 747 | `0x78dfe4` | **CAST** | `(unique, 0x10001417, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 748 | `0x78dfec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000233, 1), (const, 0x9, 1)` | Unsigned integer less-than (<) |
| 749 | `0x78dfec` | **CBRANCH** | `` | `(ram, 0x78e158, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 750 | `0x78dff4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x1000016c, 8)` | Left bit shift |
| 751 | `0x78dffc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x109, 4)` | Bitwise AND |
| 752 | `0x78e000` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 753 | `0x78e000` | **CBRANCH** | `` | `(ram, 0x78e158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 754 | `0x78e008` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 755 | `0x78e008` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x78e008` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x100008bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x78e008` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x100008cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x78e008` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008db, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x78e010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 760 | `0x78e018` | **CBRANCH** | `` | `(ram, 0x78e058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 761 | `0x78e018` | **COPY** | `(unique, 0x1000136e, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 762 | `0x78e024` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 763 | `0x78e024` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x78e024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f3, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x78e02c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 766 | `0x78e030` | **CBRANCH** | `` | `(ram, 0x78e078, 1), (unique, 0x10000275, 1)` | Conditional branch based on boolean condition |
| 767 | `0x78e030` | **FLOAT_LESS** | `(unique, 0x10000275, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 768 | `0x78e030` | **COPY** | `(unique, 0x10001362, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 769 | `0x78e034` | **CBRANCH** | `` | `(ram, 0x78e098, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 770 | `0x78e034` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000136e, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x78e034` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x78e034` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001362, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x78e050` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc28, 4)` | Floating-point subtraction |
| 774 | `0x78e054` | **BRANCH** | `` | `(ram, 0x78e094, 1)` | Unconditional jump to target address |
| 775 | `0x78e058` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 776 | `0x78e058` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x78e058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090b, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x78e05c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 779 | `0x78e060` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 780 | `0x78e064` | **CBRANCH** | `` | `(ram, 0x78e070, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 781 | `0x78e06c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dc34, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 782 | `0x78e070` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000136e, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x78e074` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 784 | `0x78e074` | **CBRANCH** | `` | `(ram, 0x78e034, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 785 | `0x78e078` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000136e, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x78e078` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x78e090` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc2c, 4)` | Floating-point subtraction |
| 788 | `0x78e094` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 789 | `0x78e094` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0x98dc2c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 790 | `0x78e094` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x78e094` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x78e094` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x78e098` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 794 | `0x78e098` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x78e098` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x78e098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x78e0a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 798 | `0x78e0a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 799 | `0x78e0a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 800 | `0x78e0a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 801 | `0x78e0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 802 | `0x78e0ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x78e0ac` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x78e0ac` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x78e0ac` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x78e0ac` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x78e0ac` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x78e0ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x78e0ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x78e0ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x78e0ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x78e0b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 813 | `0x78e0b0` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x78e0b0` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x78e0b0` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x78e0b0` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x78e0b0` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x78e0b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x78e0b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x78e0b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x78e0b0` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x78e0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000933, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x78e0b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 824 | `0x78e0b4` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x78e0b4` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x1000094b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x78e0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000095b, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x78e0b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 828 | `0x78e0b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x78e0bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 830 | `0x78e0cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 831 | `0x78e0cc` | **CBRANCH** | `` | `(ram, 0x78e1c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 832 | `0x78e0d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001418, 1), (const, 0xf8, 1)` | Bitwise AND |
| 833 | `0x78e0d0` | **CAST** | `(unique, 0x10001418, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 834 | `0x78e0d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 835 | `0x78e0d8` | **CBRANCH** | `` | `(ram, 0x78e1c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 836 | `0x78e0e0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 837 | `0x78e0e0` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x78e0e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000097b, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x78e0e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437a0000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 840 | `0x78e0ec` | **CBRANCH** | `` | `(ram, 0x78e1c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 841 | `0x78e0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x78e0f8` | **CALL** | `` | `(ram, 0x326660, 8), (unique, 0x10001419, 8), (unique, 0x23700, 8)` | Direct function call |
| 843 | `0x78e0f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x78e0f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x78e0f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x78e0f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5000, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x78e0f8` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x78e0f8` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x78e0f8` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x78e0f8` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x78e0f8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x78e0f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x78e0f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x78e0f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x78e0f8` | **PTRSUB** | `(unique, 0x10001419, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 856 | `0x78e104` | **CALL** | `(unique, 0x10001421, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 857 | `0x78e104` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x78e104` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x78e104` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x78e104` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x78e104` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x78e104` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x78e104` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x78e104` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x78e104` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x78e104` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x78e104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x78e104` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x78e104` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001421, 8)` | Type cast without changing bit representation |
| 870 | `0x78e108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 871 | `0x78e10c` | **CBRANCH** | `` | `(ram, 0x78e174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 872 | `0x78e120` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42700000, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than |
| 873 | `0x78e120` | **CBRANCH** | `` | `(ram, 0x78e148, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 874 | `0x78e124` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 875 | `0x78e124` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x78e124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000099b, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x78e128` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 878 | `0x78e128` | **CBRANCH** | `` | `(ram, 0x78e148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 879 | `0x78e144` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x44, 2), (const, ...` | Direct function call |
| 880 | `0x78e144` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x78e144` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x78e144` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x78e144` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x78e144` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x78e144` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x78e144` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x78e144` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x78e144` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x78e144` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x78e144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x78e144` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x78e148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 893 | `0x78e148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x78e148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x78e148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x78e148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x78e148` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x78e148` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x78e148` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x78e148` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x78e148` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x78e148` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x78e148` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x78e148` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x78e148` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x78e148` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0x100009b3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x78e148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x78e14c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 909 | `0x78e150` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41400000, 4)` | Direct copy/assignment of a value |
| 910 | `0x78e154` | **BRANCH** | `` | `(ram, 0x78e180, 1)` | Unconditional jump to target address |
| 911 | `0x78e158` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 912 | `0x78e158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x78e160` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 914 | `0x78e160` | **CBRANCH** | `` | `(ram, 0x78e0b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 915 | `0x78e16c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 916 | `0x78e170` | **BRANCH** | `` | `(ram, 0x78e0ac, 1)` | Unconditional jump to target address |
| 917 | `0x78e174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 918 | `0x78e174` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x78e174` | **PTRSUB** | `(unique, 0x100009f3, 8)` | `(unique, 0x100009e3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x78e174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009f3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x78e178` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 922 | `0x78e17c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 923 | `0x78e180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000238, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 924 | `0x78e180` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x78e180` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x78e180` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x78e180` | **INT_AND** | `(unique, 0x10000238, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 928 | `0x78e180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x78e180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x78e180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x78e180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x78e180` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x78e180` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x78e180` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x78e180` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x78e180` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x78e180` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x78e180` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x78e180` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x78e184` | **CBRANCH** | `` | `(ram, 0x78e188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 941 | `0x78e184` | **COPY** | `(unique, 0x10001366, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 942 | `0x78e184` | **COPY** | `(unique, 0x1000136a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 943 | `0x78e188` | **MULTIEQUAL** | `(unique, 0x100001c0, 4)` | `(unique, 0x10001366, 4), (unique, 0x1000136a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x78e18c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 945 | `0x78e18c` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x78e18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a0b, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x78e198` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc1c80000, 4)` | Floating-point addition |
| 948 | `0x78e19c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x100001c0, 4)` | Floating-point division |
| 949 | `0x78e1a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 950 | `0x78e1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 951 | `0x78e1a4` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x78e1a4` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x78e1a4` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x78e1a4` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x78e1a4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x78e1a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x78e1a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x78e1a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x78e1a4` | **PTRSUB** | `(unique, 0x10000a23, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x78e1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a23, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x78e1a8` | **CBRANCH** | `` | `(ram, 0x78e1c4, 1), (unique, 0x10000259, 1)` | Conditional branch based on boolean condition |
| 962 | `0x78e1a8` | **FLOAT_LESS** | `(unique, 0x10000259, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 963 | `0x78e1b0` | **CBRANCH** | `` | `(ram, 0x78e1c4, 1), (unique, 0x1000025b, 1)` | Conditional branch based on boolean condition |
| 964 | `0x78e1b0` | **FLOAT_LESSEQUAL** | `(unique, 0x1000025b, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 965 | `0x78e1b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 966 | `0x78e1b4` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x78e1b4` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x10000a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x78e1b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4b, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x78e1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 970 | `0x78e1bc` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x78e1bc` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x78e1bc` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x78e1bc` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x78e1bc` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x78e1bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x78e1bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x78e1bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x78e1bc` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x78e1bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a63, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x78e1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 981 | `0x78e1c0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x78e1c0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x78e1c0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x78e1c0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x78e1c0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x78e1c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x78e1c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x78e1c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x78e1c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7f8, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x78e1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x78e1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x78e1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x78e1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x78e1c4` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x78e1c4` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x78e1c4` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x78e1c4` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x78e1c4` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x78e1c4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x78e1c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x78e1c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x78e1c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1003 | `0x78e1c8` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x78e1c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a83, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x78e1d4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x43e60000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1006 | `0x78e1d4` | **CBRANCH** | `` | `(ram, 0x78e1e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x78e1d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1008 | `0x78e1d8` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x78e1d8` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000a9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x78e1d8` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x10000aab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x78e1d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000abb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x78e1dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001429, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1013 | `0x78e1dc` | **CAST** | `(unique, 0x10001429, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1014 | `0x78e1e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 1015 | `0x78e1e4` | **CBRANCH** | `` | `(ram, 0x78e200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x78e1e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1017 | `0x78e1e8` | **PTRSUB** | `(unique, 0x10000ad3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x78e1e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad3, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x78e1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1020 | `0x78e1ec` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x78e1ec` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x78e1ec` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x78e1ec` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x78e1ec` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x78e1ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x78e1ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x78e1ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x78e1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7f4, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x78e1f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1030 | `0x78e1f0` | **CBRANCH** | `` | `(ram, 0x78e38c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x78e1f4` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1032 | `0x78e1f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x78e1f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x78e1f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x78e1f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x78e1f4` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x78e1f4` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x78e1f4` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x78e1f4` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x78e1f4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x78e1f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x78e1f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x78e1f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x78e1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1045 | `0x78e1f8` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x78e1f8` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x78e1f8` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x78e1f8` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x78e1f8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x78e1f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x78e1f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x78e1f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x78e1f8` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x78e1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af3, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x78e1fc` | **BRANCH** | `` | `(ram, 0x78e38c, 1)` | Unconditional jump to target address |
| 1056 | `0x78e204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1057 | `0x78e204` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x78e204` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000b0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x78e204` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(unique, 0x10000b1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x78e204` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(unique, 0x10000b2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x78e204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b3b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x78e20c` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x78e20c` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(unique, 0x10000b53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x78e20c` | **PTRSUB** | `(unique, 0x10000b73, 8)` | `(unique, 0x10000b63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x78e20c` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(unique, 0x10000b73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x78e20c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x78e210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1068 | `0x78e218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x78e21c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x78e21c` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x78e21c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ba3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x78e220` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1073 | `0x78e220` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001326, 8), (unique, 0x1000132e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x78e220` | **COPY** | `(unique, 0x10001326, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1075 | `0x78e220` | **COPY** | `(unique, 0x1000132e, 8)` | `(unique, 0x1000142a, 8)` | Direct copy/assignment of a value |
| 1076 | `0x78e220` | **CAST** | `(unique, 0x1000142a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1077 | `0x78e224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x78e228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1079 | `0x78e22c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x78e22c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001316, 8), (unique, 0x1000131e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x78e22c` | **COPY** | `(unique, 0x10001316, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1082 | `0x78e22c` | **COPY** | `(unique, 0x1000131e, 8)` | `(unique, 0x10001432, 8)` | Direct copy/assignment of a value |
| 1083 | `0x78e22c` | **CAST** | `(unique, 0x10001432, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1084 | `0x78e230` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001199, 8)` | Load value from memory address |
| 1085 | `0x78e230` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x78e230` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(unique, 0x10000bc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x78e230` | **PTRSUB** | `(unique, 0x10001199, 8)` | `(unique, 0x10001135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x78e234` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100011c1, 8)` | Load value from memory address |
| 1089 | `0x78e234` | **PTRSUB** | `(unique, 0x1000113d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x78e234` | **PTRSUB** | `(unique, 0x100011a1, 8)` | `(unique, 0x1000113d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x78e234` | **PTRSUB** | `(unique, 0x100011c1, 8)` | `(unique, 0x100011a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x78e240` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1093 | `0x78e244` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 1094 | `0x78e248` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x43480000, 4)` | Floating-point less-than |
| 1095 | `0x78e24c` | **CBRANCH** | `` | `(ram, 0x78e38c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x78e250` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1097 | `0x78e250` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x78e250` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000bcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x78e250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bdb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x78e254` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1101 | `0x78e254` | **PTRSUB** | `(unique, 0x10001145, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x78e254` | **PTRSUB** | `(unique, 0x10001155, 8)` | `(unique, 0x10001145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x78e254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001155, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x78e258` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1105 | `0x78e25c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 1106 | `0x78e260` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x43480000, 4)` | Floating-point less-than |
| 1107 | `0x78e264` | **CBRANCH** | `` | `(ram, 0x78e38c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x78e268` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1109 | `0x78e268` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x78e268` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(unique, 0x10000bfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x78e268` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(unique, 0x10000c0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x78e268` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c1b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x78e26c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1c5, 2)` | Integer equality comparison (==) |
| 1114 | `0x78e270` | **CBRANCH** | `` | `(ram, 0x78e298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x78e274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1c4, 2)` | Integer equality comparison (==) |
| 1116 | `0x78e278` | **CBRANCH** | `` | `(ram, 0x78e2a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x78e288` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fe66666, 4)` | Direct copy/assignment of a value |
| 1118 | `0x78e28c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc019999a, 4)` | Direct copy/assignment of a value |
| 1119 | `0x78e290` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 1120 | `0x78e294` | **BRANCH** | `` | `(ram, 0x78e2b8, 1)` | Unconditional jump to target address |
| 1121 | `0x78e298` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 1122 | `0x78e29c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1123 | `0x78e2a0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 1124 | `0x78e2a4` | **BRANCH** | `` | `(ram, 0x78e2b8, 1)` | Unconditional jump to target address |
| 1125 | `0x78e2ac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x400ccccd, 4)` | Direct copy/assignment of a value |
| 1126 | `0x78e2b0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 1127 | `0x78e2b4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 1128 | `0x78e2b8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x78e2b8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x78e2b8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x78e2c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 1132 | `0x78e2cc` | **CBRANCH** | `` | `(ram, 0x78e38c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x78e2d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1134 | `0x78e2d0` | **PTRSUB** | `(unique, 0x10000c33, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x78e2d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c33, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x78e2d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1137 | `0x78e2d4` | **CBRANCH** | `` | `(ram, 0x78e334, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1138 | `0x78e2d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1139 | `0x78e2d8` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x78e2d8` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(unique, 0x10000c4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x78e2d8` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0x10000c5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x78e2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c6b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x78e2dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1144 | `0x78e2dc` | **CBRANCH** | `` | `(ram, 0x78e334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x78e2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1146 | `0x78e2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x78e2f0` | **INT_ADD** | `(unique, 0x10001442, 8)` | `(unique, 0x1000143a, 8), (const, 0x20, 8)` | Integer addition |
| 1148 | `0x78e2f0` | **CAST** | `(unique, 0x1000143a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1149 | `0x78e2f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001442, 8)` | Type cast without changing bit representation |
| 1150 | `0x78e2f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x78e300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100002cb, 8), (unique, 0x100002c3, 8),...` | Direct function call |
| 1152 | `0x78e300` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5060, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x78e300` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5040, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x78e300` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5020, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x78e300` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x78e300` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x78e300` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x78e300` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x78e300` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x78e300` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x78e300` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x78e300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x78e300` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x78e300` | **COPY** | `(unique, 0x100002c3, 8)` | `(const, 0x8447d4, 8)` | Direct copy/assignment of a value |
| 1165 | `0x78e300` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x78e304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1167 | `0x78e304` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x78e304` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x78e304` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x78e304` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x78e304` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x78e304` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x78e304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x78e304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x78e304` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x78e304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c93, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x78e308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1178 | `0x78e308` | **CBRANCH** | `` | `(ram, 0x78e334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1179 | `0x78e30c` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 1180 | `0x78e30c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x78e30c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x78e30c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x78e30c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x78e30c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x78e30c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x78e30c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x78e30c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x78e30c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x78e30c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x78e30c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x78e30c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x78e318` | **CALL** | `` | `(ram, 0x326040, 8), (register, 0x8, 8), (unique, 0x1000144a, 8)` | Direct function call |
| 1193 | `0x78e318` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x78e318` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x78e318` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x78e318` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x78e318` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x78e318` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x78e318` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x78e318` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x78e318` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x78e318` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x78e318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x78e318` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x78e318` | **PTRSUB** | `(unique, 0x1000144a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1206 | `0x78e31c` | **CALL** | `(unique, 0x10001452, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 1207 | `0x78e31c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x78e31c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x78e31c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x78e31c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x78e31c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x78e31c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x78e31c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x78e31c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x78e31c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x78e31c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x78e31c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x78e31c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x78e31c` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10001452, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1220 | `0x78e328` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x1000145a, 8), (...` | Direct function call |
| 1221 | `0x78e328` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x78e328` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x78e328` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x78e328` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x78e328` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x78e328` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x78e328` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x78e328` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x78e328` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x78e328` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x78e328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x78e328` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x78e328` | **CAST** | `(unique, 0x1000145a, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1234 | `0x78e330` | **CALL** | `` | `(ram, 0x328180, 8), (register, 0x8, 8)` | Direct function call |
| 1235 | `0x78e330` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x78e330` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x78e330` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x78e330` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x78e330` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x78e330` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x78e330` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x78e330` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x78e330` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x78e330` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x78e330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x78e330` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x78e334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x78e334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x78e334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x78e334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x78e334` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x78e334` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x78e334` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x78e334` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x78e334` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x78e334` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x78e334` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x78e334` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x78e348` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1260 | `0x78e348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7f4, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x78e350` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1262 | `0x78e354` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1263 | `0x78e35c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1264 | `0x78e360` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10001462, 4)` | Zero-extend integer to a larger bit-width |
| 1265 | `0x78e360` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1266 | `0x78e360` | **CAST** | `(unique, 0x10001462, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1267 | `0x78e364` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1268 | `0x78e36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1269 | `0x78e36c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x78e36c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x78e36c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x78e36c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x78e36c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x78e36c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x78e36c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x78e36c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x78e36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7f4, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x78e370` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x459c4000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1279 | `0x78e370` | **CBRANCH** | `` | `(ram, 0x78e38c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1280 | `0x78e374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011d9, 8)` | Load value from memory address |
| 1281 | `0x78e374` | **PTRSUB** | `(unique, 0x10000cbb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x78e374` | **PTRSUB** | `(unique, 0x1000116d, 8)` | `(unique, 0x10000cbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x78e374` | **PTRSUB** | `(unique, 0x100011a9, 8)` | `(unique, 0x1000116d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x78e374` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(unique, 0x100011a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x78e374` | **PTRSUB** | `(unique, 0x100011d9, 8)` | `(unique, 0x100011c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x78e378` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1287 | `0x78e378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7f8, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x78e384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1289 | `0x78e384` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x78e388` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 1291 | `0x78e388` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x78e388` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x78e388` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x78e388` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x78e388` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x78e388` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x78e388` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x78e388` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x78e388` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x78e388` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x78e388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x78e388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x78e38c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1304 | `0x78e38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x78e38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x78e38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x78e38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x78e38c` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x78e38c` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x78e38c` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x78e38c` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x78e38c` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x78e38c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x78e38c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x78e38c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x78e38c` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x78e38c` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(unique, 0x10000ccb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x78e38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cdb, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x78e390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1320 | `0x78e390` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x78e390` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(unique, 0x10000cf3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x78e390` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(unique, 0x10000d03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x78e390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d13, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x78e398` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1325 | `0x78e398` | **CBRANCH** | `` | `(ram, 0x78e3b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1326 | `0x78e3a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1327 | `0x78e3a0` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x78e3a0` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000d2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x78e3a0` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000d3b, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x78e3a0` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000d4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x78e3a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x78e3ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 1333 | `0x78e3ac` | **CBRANCH** | `` | `(ram, 0x78e3b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1334 | `0x78e3b0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1335 | `0x78e3b4` | **BRANCH** | `` | `(ram, 0x78e3bc, 1)` | Unconditional jump to target address |
| 1336 | `0x78e3b8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1337 | `0x78e3bc` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x78e3c0` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(unique, 0x10001466, 8), (const, 0xc, 8)` | Unsigned (logical) right bit shift |
| 1339 | `0x78e3c0` | **INT_AND** | `(unique, 0x10000257, 1)` | `(unique, 0x10000243, 1), (const, 0x1, 1)` | Bitwise AND |
| 1340 | `0x78e3c0` | **CAST** | `(unique, 0x10001466, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1341 | `0x78e3c4` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x1000146e, 8)` | Direct function call |
| 1342 | `0x78e3c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x78e3c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x78e3c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x78e3c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x78e3c4` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x78e3c4` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x78e3c4` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x78e3c4` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x78e3c4` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x78e3c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x78e3c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x78e3c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x78e3c4` | **CAST** | `(unique, 0x1000146e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1355 | `0x78e3c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1356 | `0x78e3c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7e0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x78e3cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x838, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x78e3dc` | **CALL** | `` | `(ram, 0x3235e0, 8), (unique, 0x10001476, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1359 | `0x78e3dc` | **SUBPIECE** | `(unique, 0x10000243, 1)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1360 | `0x78e3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x78e3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x78e3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x78e3dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x78e3dc` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x78e3dc` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x78e3dc` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x78e3dc` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x78e3dc` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x78e3dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x78e3dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x78e3dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x78e3dc` | **PTRSUB** | `(unique, 0x10001476, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1373 | `0x78e3dc` | **CAST** | `(unique, 0x1000147e, 1)` | `(unique, 0x10000257, 1)` | Type cast without changing bit representation |
| 1374 | `0x78e3e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1375 | `0x78e3e0` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x78e3e0` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000d83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x78e3e0` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(unique, 0x10000d93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x78e3e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000da3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x78e3e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 1380 | `0x78e3e8` | **CBRANCH** | `` | `(ram, 0x78e43c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x78e3f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1382 | `0x78e3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x78e400` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (ram, 0x98dc28, 4)` | Floating-point less-than-or-equal |
| 1384 | `0x78e400` | **CBRANCH** | `` | `(ram, 0x78e42c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x78e404` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001175, 8)` | Load value from memory address |
| 1386 | `0x78e404` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1387 | `0x78e404` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x78e404` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x78e404` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x78e404` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(unique, 0x10000dc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x78e404` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(unique, 0x10000ddb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x78e404` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000deb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x78e404` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(unique, 0x10000dfb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x78e404` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(unique, 0x10000e13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x78e404` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e23, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x78e404` | **PTRSUB** | `(unique, 0x10001175, 8)` | `(unique, 0x10000dd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x78e408` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1398 | `0x78e408` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x78e408` | **PTRSUB** | `(unique, 0x10000e4b, 8)` | `(unique, 0x10000e3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x78e408` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(unique, 0x10000e4b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x78e408` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(unique, 0x10000e5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x78e408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e6b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x78e414` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1404 | `0x78e418` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1405 | `0x78e418` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1406 | `0x78e41c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1407 | `0x78e41c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1408 | `0x78e428` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 1409 | `0x78e428` | **CBRANCH** | `` | `(ram, 0x78e46c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x78e434` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1411 | `0x78e438` | **BRANCH** | `` | `(ram, 0x78e458, 1)` | Unconditional jump to target address |
| 1412 | `0x78e448` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7690a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1413 | `0x78e448` | **CBRANCH** | `` | `(ram, 0x78e46c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1414 | `0x78e454` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 1415 | `0x78e458` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x78e468` | **CALL** | `` | `(ram, 0x31c870, 8), (unique, 0x1000147f, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1417 | `0x78e468` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x78e468` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x78e468` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x78e468` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x78e468` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x78e468` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x78e468` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x78e468` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x78e468` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x78e468` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x78e468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x78e468` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x78e468` | **PTRSUB** | `(unique, 0x1000147f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1430 | `0x78e46c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1431 | `0x78e46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x78e46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x78e46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x78e46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x78e46c` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x78e46c` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x78e46c` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x78e46c` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x78e46c` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x78e46c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x78e46c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x78e46c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x78e46c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x764, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x78e470` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000024a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1445 | `0x78e470` | **CBRANCH** | `` | `(ram, 0x78e4ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1446 | `0x78e470` | **INT_RIGHT** | `(unique, 0x10000249, 1)` | `(unique, 0x10001487, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1447 | `0x78e470` | **INT_AND** | `(unique, 0x1000024a, 1)` | `(unique, 0x10000249, 1), (const, 0x1, 1)` | Bitwise AND |
| 1448 | `0x78e470` | **CAST** | `(unique, 0x10001487, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1449 | `0x78e474` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1450 | `0x78e474` | **PTRSUB** | `(unique, 0x10000e8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x78e474` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(unique, 0x10000e8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x78e474` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(unique, 0x10000e9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x78e474` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(unique, 0x10000eab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x78e474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ebb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x78e478` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1456 | `0x78e478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7e8, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x78e47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d6, 8), (const, 0x0, 4)` | Store value to memory address |
| 1458 | `0x78e47c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x78e47c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x78e47c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x78e47c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x78e47c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x78e47c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x78e47c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x78e47c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x78e47c` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x78e47c` | **PTRSUB** | `(unique, 0x100012be, 8)` | `(unique, 0x10000edb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x78e47c` | **PTRSUB** | `(unique, 0x100012c6, 8)` | `(unique, 0x100012be, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x78e47c` | **PTRSUB** | `(unique, 0x100012ce, 8)` | `(unique, 0x100012c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x78e47c` | **PTRSUB** | `(unique, 0x100012d6, 8)` | `(unique, 0x100012ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x78e47c` | **PTRSUB** | `(unique, 0x100012de, 8)` | `(unique, 0x10000edb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x78e47c` | **PTRSUB** | `(unique, 0x100012e6, 8)` | `(unique, 0x100012de, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x78e47c` | **PTRSUB** | `(unique, 0x100012ee, 8)` | `(unique, 0x100012e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x78e47c` | **PTRSUB** | `(unique, 0x100012f6, 8)` | `(unique, 0x100012ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x78e47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 1476 | `0x78e480` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1477 | `0x78e480` | **CBRANCH** | `` | `(ram, 0x78e494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1478 | `0x78e484` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1479 | `0x78e484` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1480 | `0x78e484` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x78e484` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x78e488` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1483 | `0x78e48c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1484 | `0x78e48c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x78e48c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x78e48c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x78e48c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x78e48c` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x78e48c` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x78e48c` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x78e48c` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x78e48c` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x78e48c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x78e48c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x78e48c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x78e490` | **BRANCH** | `` | `(ram, 0x78e498, 1)` | Unconditional jump to target address |
| 1497 | `0x78e494` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1498 | `0x78e494` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x78e494` | **PTRSUB** | `(unique, 0x10000f2b, 8)` | `(unique, 0x10000f1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x78e494` | **PTRSUB** | `(unique, 0x10000f3b, 8)` | `(unique, 0x10000f2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x78e494` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000f3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x78e494` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(unique, 0x10000f4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x78e494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f5b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x78e498` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x78e498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x78e498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x78e498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x78e498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x78e498` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x78e498` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x78e498` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x78e498` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x78e498` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x78e498` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x78e498` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x78e498` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x78e4a0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| 1518 | `0x78e4a4` | **CBRANCH** | `` | `(ram, 0x78e4b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1519 | `0x78e4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1520 | `0x78e4a8` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x78e4a8` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x78e4a8` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x78e4a8` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x78e4a8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x78e4a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x78e4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x78e4a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x78e4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7e8, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x78e4ac` | **BRANCH** | `` | `(ram, 0x78e4ec, 1)` | Unconditional jump to target address |
| 1530 | `0x78e4b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x78e4b4` | **PTRSUB** | `(unique, 0x10000f83, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x78e4b4` | **PTRSUB** | `(unique, 0x10000f93, 8)` | `(unique, 0x10000f83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x78e4b4` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(unique, 0x10000f93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x78e4b4` | **PTRSUB** | `(unique, 0x10000fb3, 8)` | `(unique, 0x10000fa3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x78e4b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fb3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x78e4b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1537 | `0x78e4bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1538 | `0x78e4bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001306, 8), (unique, 0x1000130e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x78e4bc` | **COPY** | `(unique, 0x10001306, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1540 | `0x78e4bc` | **COPY** | `(unique, 0x1000130e, 8)` | `(unique, 0x10001488, 8)` | Direct copy/assignment of a value |
| 1541 | `0x78e4bc` | **CAST** | `(unique, 0x10001488, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1542 | `0x78e4c0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100011b1, 8)` | Load value from memory address |
| 1543 | `0x78e4c0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1544 | `0x78e4c0` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x78e4c0` | **PTRSUB** | `(unique, 0x10000fd3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x78e4c0` | **PTRSUB** | `(unique, 0x10000fe3, 8)` | `(unique, 0x10000fd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x78e4c0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000fe3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x78e4c0` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(unique, 0x10000fcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x78e4c0` | **PTRSUB** | `(unique, 0x100011b1, 8)` | `(unique, 0x1000117d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x78e4c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1551 | `0x78e4c4` | **PTRSUB** | `(unique, 0x10000ffb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x78e4c4` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(unique, 0x10000ffb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x78e4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000100b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x78e4c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1555 | `0x78e4d0` | **CALL** | `` | `(ram, 0x32b610, 8), (register, 0x40a0, 8), (register, 0x5000, 4)` | Direct function call |
| 1556 | `0x78e4d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x78e4d0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x78e4d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x78e4d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x78e4d0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x78e4d0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x78e4d0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x78e4d0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x78e4d0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x78e4d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x78e4d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x78e4d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x78e4d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1569 | `0x78e4d4` | **PTRSUB** | `(unique, 0x10001023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x78e4d4` | **PTRSUB** | `(unique, 0x10001033, 8)` | `(unique, 0x10001023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x78e4d4` | **PTRSUB** | `(unique, 0x10001043, 8)` | `(unique, 0x10001033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x78e4d4` | **PTRSUB** | `(unique, 0x10001053, 8)` | `(unique, 0x10001043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x78e4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001053, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x78e4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 1575 | `0x78e4d8` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x78e4d8` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x78e4d8` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x78e4d8` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x78e4d8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x78e4d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x78e4d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x78e4d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x78e4d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x78e4dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1585 | `0x78e4dc` | **PTRSUB** | `(unique, 0x10001073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x78e4dc` | **PTRSUB** | `(unique, 0x10001083, 8)` | `(unique, 0x10001073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x78e4dc` | **PTRSUB** | `(unique, 0x10001093, 8)` | `(unique, 0x10001083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x78e4dc` | **PTRSUB** | `(unique, 0x100010a3, 8)` | `(unique, 0x10001093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x78e4dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1590 | `0x78e4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 1591 | `0x78e4e0` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x78e4e0` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x78e4e0` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x78e4e0` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x78e4e0` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x78e4e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x78e4e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x78e4e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x78e4e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x78e4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1601 | `0x78e4e4` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x78e4e4` | **PTRSUB** | `(unique, 0x100010d3, 8)` | `(unique, 0x100010c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x78e4e4` | **PTRSUB** | `(unique, 0x100010e3, 8)` | `(unique, 0x100010d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x78e4e4` | **PTRSUB** | `(unique, 0x100010f3, 8)` | `(unique, 0x100010e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x78e4e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x78e4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1607 | `0x78e4e8` | **INDIRECT** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x78e4e8` | **INDIRECT** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x78e4e8` | **INDIRECT** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x78e4e8` | **INDIRECT** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x78e4e8` | **INDIRECT** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x78e4e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x78e4e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x78e4e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x78e4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x78e4ec` | **MULTIEQUAL** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x78e4ec` | **MULTIEQUAL** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x78e4ec` | **MULTIEQUAL** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x78e4ec` | **MULTIEQUAL** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x78e4ec` | **MULTIEQUAL** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x78e4ec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x78e4ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x78e4ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x78e504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1625 | `0x78e504` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1626 | `0x78e504` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1627 | `0x78e504` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1628 | `0x78e504` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1629 | `0x78e504` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 1630 | `0x78e504` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1631 | `0x78e504` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1632 | `0x78e504` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1633 | `0x78e504` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1634 | `0x78e504` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1635 | `0x78e504` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1636 | `0x78e504` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1637 | `0x78e504` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 1638 | `0x78e504` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1639 | `0x78e504` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1640 | `0x78e504` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1641 | `0x78e504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1642 | `0x78e504` | **COPY** | `(ram, 0x98dc28, 4)` | `(ram, 0x98dc28, 4)` | Direct copy/assignment of a value |
| 1643 | `0x78e504` | **COPY** | `(ram, 0x98dc2c, 4)` | `(ram, 0x98dc2c, 4)` | Direct copy/assignment of a value |
| 1644 | `0x78e504` | **COPY** | `(ram, 0x98dc30, 4)` | `(ram, 0x98dc30, 4)` | Direct copy/assignment of a value |
| 1645 | `0x78e504` | **COPY** | `(ram, 0x98dc34, 4)` | `(ram, 0x98dc34, 4)` | Direct copy/assignment of a value |
| 1646 | `0x78e504` | **COPY** | `(ram, 0xa7690a, 1)` | `(ram, 0xa7690a, 1)` | Direct copy/assignment of a value |
| 1647 | `0x78e504` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1648 | `0x78e504` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1649 | `0x78e504` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1650 | `0x78e504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_OR | Bitwise OR |
| FLOAT_SQRT | Floating-point square root |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_ABS | Floating-point absolute value |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar28 | (register, 0x5000, 4) | ? | — | 6194 | 8382 | 2188 |
| fVar28 | (register, 0x5000, 4) | ? | — | 3980 | 6194 | 2214 |
| fVar28 | (register, 0x5000, 4) | ? | — | 6194 | 6195 | 1 |
| fVar28 | (register, 0x5020, 4) | ? | — | 498 | 6086 | 5588 |
| fVar28 | (register, 0x5020, 4) | ? | — | 6085 | 6086 | 1 |
| fVar28 | (register, 0x5020, 4) | ? | — | 6084 | 6095 | 11 |
| fVar28 | (register, 0x5020, 4) | ? | — | 444 | 7044 | 6600 |
| fVar28 | (register, 0x5020, 4) | ? | — | 1661 | 6116 | 4455 |
| fVar28 | (register, 0x5024, 4) | ? | — | 1857 | 1862 | 5 |
| fVar28 | (register, 0x5040, 4) | ? | — | 986 | 1004 | 18 |
| fVar27 | (unique, 0x100001c0, 4) | ? | — | 749 | 6214 | 5465 |
| fVar27 | (unique, 0x10001362, 4) | ? | — | 6090 | 8380 | 2290 |
| fVar27 | (unique, 0x10001366, 4) | ? | — | 6214 | 8381 | 2167 |
| fVar27 | (unique, 0x1000136a, 4) | ? | — | 6214 | 8382 | 2168 |
| fVar27 | (register, 0x5000, 4) | ? | — | 754 | 6485 | 5731 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1111 | 6421 | 5310 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1087 | 6421 | 5334 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1207 | 6421 | 5214 |
| fVar27 | (register, 0x5020, 4) | ? | — | 59 | 102 | 43 |
| fVar27 | (register, 0x5020, 4) | ? | — | 1856 | 1861 | 5 |
| fVar27 | (register, 0x5020, 4) | ? | — | 6197 | 8381 | 2184 |
| fVar27 | (register, 0x5020, 4) | ? | — | 4426 | 6197 | 1771 |
| fVar27 | (register, 0x5020, 4) | ? | — | 6197 | 6198 | 1 |
| fVar27 | (register, 0x5020, 4) | ? | — | 974 | 1002 | 28 |
| fVar27 | (register, 0x5040, 4) | ? | — | 161 | 209 | 48 |
| fVar27 | (register, 0x5040, 4) | ? | — | 512 | 6091 | 5579 |
| fVar27 | (register, 0x5040, 4) | ? | — | 6090 | 6091 | 1 |
| fVar27 | (register, 0x5040, 4) | ? | — | 4729 | 6090 | 1361 |
| fVar27 | (register, 0x5040, 4) | ? | — | 499 | 6091 | 5592 |
| fVar27 | (register, 0x5060, 4) | ? | — | 498 | 6110 | 5612 |
| fVar27 | (register, 0x5060, 4) | ? | — | 492 | 6110 | 5618 |
| fVar27 | (register, 0x5060, 4) | ? | — | 1655 | 6110 | 4455 |
| local_50 | (register, 0x5020, 4) | ? | — | 6293 | 6607 | 314 |
| local_50 | (register, 0x5020, 4) | ? | — | 1402 | 6293 | 4891 |
| local_50 | (register, 0x5020, 4) | ? | — | 1593 | 6293 | 4700 |
| local_50 | (register, 0x5020, 4) | ? | — | 6293 | 6294 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6574 | 6574 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6574 | 6575 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6575 | 6576 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6576 | 6614 | 38 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6577 | 6614 | 37 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6578 | 6614 | 36 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6579 | 6614 | 35 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6580 | 6614 | 34 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6580 | 6581 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6581 | 6617 | 36 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6582 | 6615 | 33 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6587 | 6617 | 30 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6588 | 6617 | 29 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6588 | 6616 | 28 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6589 | 6616 | 27 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6589 | 6615 | 26 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6583 | 6584 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6584 | 6615 | 31 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6590 | 6615 | 25 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6590 | 6591 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6591 | 6611 | 20 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6592 | 6610 | 18 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6610 | 6611 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6611 | 6613 | 2 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6600 | 6613 | 13 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6600 | 6606 | 6 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6593 | 6607 | 14 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6594 | 6595 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6595 | 6596 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6596 | 6597 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6597 | 6598 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6598 | 6607 | 9 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6599 | 6607 | 8 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6599 | 6606 | 7 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6601 | 6606 | 5 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6601 | 6602 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6602 | 6612 | 10 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6603 | 6612 | 9 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6604 | 6612 | 8 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6604 | 6609 | 5 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6605 | 6609 | 4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 6605 | 6605 | 0 |
| this | (register, 0x4000, 8) | ? | — | 626 | 8437 | 7811 |
| uVar30 | (register, 0x5060, 4) | ? | — | 8335 | 8399 | 64 |
| uVar29 | (register, 0x5040, 8) | ? | — | 1835 | 8400 | 6565 |
| uVar31 | (register, 0x5064, 4) | ? | — | 8336 | 8401 | 65 |
| local_44 | (register, 0x5000, 4) | ? | — | 540 | 6657 | 6117 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6634 | 6635 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 658 | 6655 | 5997 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6636 | 6654 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6654 | 6655 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 744 | 6657 | 5913 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6637 | 6657 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6644 | 6650 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6637 | 6651 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6638 | 6639 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6639 | 6640 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6640 | 6641 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6641 | 6642 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6642 | 6651 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6643 | 6651 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6643 | 6650 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6645 | 6650 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6645 | 6646 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6646 | 6656 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6647 | 6656 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6648 | 6656 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6648 | 6653 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6649 | 6653 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 6649 | 6649 | 0 |
| pCVar21 | (register, 0x4040, 8) | ? | — | 782 | 789 | 7 |
| uVar20 | (unique, 0x10001346, 8) | ? | — | 3553 | 8375 | 4822 |
| uVar20 | (unique, 0x1000134e, 8) | ? | — | 3553 | 8376 | 4823 |
| uVar20 | (register, 0x4040, 8) | ? | — | 98 | 7820 | 7722 |
| CVar23 | (register, 0x4040, 8) | ? | — | 856 | 8433 | 7577 |
| pRVar22 | (register, 0x4040, 8) | ? | — | 1452 | 8107 | 6655 |
| bBoatGrounded | (register, 0x40a0, 1) | ? | — | 926 | 7107 | 6181 |
| bBoatGrounded | (register, 0x40a0, 1) | ? | — | 7105 | 7107 | 2 |
| bBoatGrounded | (register, 0x40a0, 1) | ? | — | 7106 | 7107 | 1 |
| CVar24 | (register, 0x4050, 8) | ? | — | 1774 | 8395 | 6621 |
| fVar26 | (unique, 0x10001302, 4) | ? | — | 93 | 8366 | 8273 |
| fVar26 | (unique, 0x1000136e, 4) | ? | — | 6076 | 8383 | 2307 |
| fVar26 | (register, 0x5000, 4) | ? | — | 135 | 203 | 68 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1845 | 1866 | 21 |
| fVar26 | (register, 0x5000, 4) | ? | — | 525 | 6142 | 5617 |
| fVar26 | (register, 0x5000, 4) | ? | — | 523 | 6142 | 5619 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1741 | 6142 | 4401 |
| fVar26 | (register, 0x5000, 4) | ? | — | 517 | 6080 | 5563 |
| fVar26 | (register, 0x5000, 4) | ? | — | 6079 | 6080 | 1 |
| fVar26 | (register, 0x5000, 4) | ? | — | 6078 | 6079 | 1 |
| fVar26 | (register, 0x5000, 4) | ? | — | 6077 | 6080 | 3 |
| fVar26 | (register, 0x5000, 4) | ? | — | 6076 | 6078 | 2 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1691 | 6076 | 4385 |
| fVar26 | (register, 0x5000, 4) | ? | — | 792 | 6308 | 5516 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1557 | 1577 | 20 |
| fVar26 | (register, 0x5000, 4) | ? | — | 980 | 997 | 17 |
| fVar26 | (register, 0x5100, 4) | ? | — | 582 | 6483 | 5901 |
| fVar26 | (register, 0x5100, 4) | ? | — | 1059 | 6428 | 5369 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 1779 | 7905 | 6126 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 1232 | 8078 | 6846 |
| pCVar25 | (register, 0x40a0, 8) | ? | — | 1057 | 8202 | 7145 |
| this_00 | (register, 0x4000, 8) | ? | — | 253 | 257 | 4 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 214 | 7844 | 7630 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 626 | 8423 | 7797 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1821 | 8332 | 6511 |
| pFVar19 | (register, 0x4000, 8) | ? | — | 837 | 844 | 7 |
| pFVar19 | (register, 0x4000, 8) | ? | — | 1485 | 1491 | 6 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 661 | 679 | 18 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1972 | 7953 | 5981 |
| nType | (register, 0x4008, 4) | ? | — | 1047 | 6408 | 5361 |
| nType | (register, 0x4008, 4) | ? | — | 6407 | 6408 | 1 |
| nType | (register, 0x4008, 4) | ? | — | 6408 | 6409 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 1502 | 8430 | 6928 |
| CVar8 | (unique, 0x4a100, 1) | ? | — | 1762 | 8391 | 6629 |
| RVar7 | (unique, 0x48f00, 4) | ? | — | 1184 | 1205 | 21 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 6213 | 6448 | 235 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 681 | 6213 | 5532 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 1625 | 6213 | 4588 |
| bVar10 | (unique, 0x4ab00, 1) | ? | — | 271 | 8387 | 8116 |
| bVar10 | (unique, 0x10000233, 1) | ? | — | 391 | 6443 | 6052 |
| CVar9 | (unique, 0x4a100, 1) | ? | — | 389 | 8421 | 8032 |
| uVar12 | (unique, 0x100012fe, 4) | ? | — | 327 | 8365 | 8038 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 1373 | 1391 | 18 |
| uVar14 | (register, 0x4000, 4) | ? | — | 321 | 322 | 1 |
| eVar13 | (register, 0x4000, 4) | ? | — | 257 | 263 | 6 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2471 | 8261 | 5790 |
| pCVar2 | (unique, 0x10001316, 8) | ? | — | 2471 | 8369 | 5898 |
| pCVar2 | (unique, 0x1000131e, 8) | ? | — | 2471 | 8370 | 5899 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 98 | 8376 | 8278 |
| RVar4 | (unique, 0x47c00, 4) | ? | — | 1176 | 1197 | 21 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2474 | 7914 | 5440 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2473 | 8084 | 5611 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2469 | 8218 | 5749 |
| pCVar3 | (unique, 0x10001306, 8) | ? | — | 2469 | 8367 | 5898 |
| pCVar3 | (unique, 0x1000130e, 8) | ? | — | 2469 | 8368 | 5899 |
| pCVar3 | (unique, 0x10001326, 8) | ? | — | 2473 | 8371 | 5898 |
| pCVar3 | (unique, 0x1000132e, 8) | ? | — | 2473 | 8372 | 5899 |
| pCVar3 | (unique, 0x10001336, 8) | ? | — | 2474 | 8373 | 5899 |
| pCVar3 | (unique, 0x1000133e, 8) | ? | — | 2474 | 8374 | 5900 |
| CVar6 | (unique, 0x48f00, 4) | ? | — | 1765 | 8393 | 6628 |
| CVar6 | (unique, 0x48f00, 4) | ? | — | 1956 | 8412 | 6456 |
| RVar5 | (unique, 0x48000, 4) | ? | — | 1179 | 1201 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar28 | (register, 0x5000, 4) | 0x78e180 | COPY@0x78e184 |
| fVar28 | (register, 0x5020, 4) | 0x78e094 | FLOAT_MULT@0x78e094 |
| fVar28 | (register, 0x5020, 4) | 0x78e078 | MULTIEQUAL@0x78e094 |
| fVar28 | (register, 0x5020, 4) | 0x78e034 | FLOAT_LESS@0x78e02c, MULTIEQUAL@0x78e094 |
| fVar27 | (unique, 0x100001c0, 4) | 0x78e188 | FLOAT_DIV@0x78e19c |
| fVar27 | (register, 0x5000, 4) | 0x78e498 | FLOAT_SUB@0x78e4c8, STORE@0x78e4a8 |
| fVar27 | (register, 0x5020, 4) | 0x78e180 | COPY@0x78e184 |
| fVar27 | (register, 0x5040, 4) | 0x78e098 | FLOAT_SUB@0x78e0a0 |
| fVar27 | (register, 0x5040, 4) | 0x78e034 | MULTIEQUAL@0x78e098 |
| fVar27 | (register, 0x5060, 4) | 0x78e094 | FLOAT_MULT@0x78e094 |
| local_50 | (register, 0x5020, 4) | 0x78e2b8 | INDIRECT@0x78e300, MULTIEQUAL@0x78e334, MULTIEQUAL@0x78e334, MULTIEQUAL@0x78e38c |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x78de4c | INDIRECT@0x78de50 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x78df4c | INDIRECT@0x78df5c, MULTIEQUAL@0x78df60 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x78df60 | INDIRECT@0x78df64 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x78dfe0 | INDIRECT@0x78e0f8, MULTIEQUAL@0x78e1c4, MULTIEQUAL@0x78e1c4, MULTIEQUAL@0x78e1c4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x78e148 | MULTIEQUAL@0x78e180 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x78e180 | MULTIEQUAL@0x78e1c4, MULTIEQUAL@0x78e1c4, MULTIEQUAL@0x78e1c4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x78e1c4 | INDIRECT@0x78e1f4, MULTIEQUAL@0x78e38c, MULTIEQUAL@0x78e38c, MULTIEQUAL@0x78e38c |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x78e334 | INDIRECT@0x78e388, MULTIEQUAL@0x78e38c |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x78e38c | INDIRECT@0x78e3c4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x78e46c | INDIRECT@0x78e48c, MULTIEQUAL@0x78e498 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x78e498 | INDIRECT@0x78e4d0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x78e148 | MULTIEQUAL@0x78e180 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x78e180 | FLOAT_ADD@0x78e198, MULTIEQUAL@0x78e1c4, MULTIEQUAL@0x78e1c4, MULTIEQUAL@0x78e1c4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x78e1c4 | INDIRECT@0x78e1f4, INDIRECT@0x78e300, MULTIEQUAL@0x78e334, MULTIEQUAL@0x78e334, MULTIEQ... |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x78e334 | INDIRECT@0x78e388, MULTIEQUAL@0x78e38c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x78e38c | INDIRECT@0x78e3c4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x78e46c | INDIRECT@0x78e48c, MULTIEQUAL@0x78e498 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x78e498 | INDIRECT@0x78e4d0 |
| uVar20 | (register, 0x4040, 8) | 0x78dd20 | PTRADD@0x78dd24, PTRADD@0x78dd54, SUBPIECE@0x78dd58, INT_ADD@0x78dd38, PTRADD@0x78dd44 |
| bBoatGrounded | (register, 0x40a0, 1) | 0x78e3bc | CALL@0x78e3dc |
| fVar26 | (register, 0x5000, 4) | 0x78e0ac | STORE@0x78e0ac |
| fVar26 | (register, 0x5000, 4) | 0x78e098 | FLOAT_MULT@0x78e0a4 |
| fVar26 | (register, 0x5000, 4) | 0x78e094 | MULTIEQUAL@0x78e098 |
| fVar26 | (register, 0x5000, 4) | 0x78e078 | MULTIEQUAL@0x78e094 |
| fVar26 | (register, 0x5000, 4) | 0x78e034 | MULTIEQUAL@0x78e094, MULTIEQUAL@0x78e098 |
| fVar26 | (register, 0x5000, 4) | 0x78e070 | MULTIEQUAL@0x78e034, MULTIEQUAL@0x78e078 |
| nType | (register, 0x4008, 4) | 0x78e458 | CALL@0x78e468 |
| bVar10 | (unique, 0x4a100, 1) | 0x78e180 | INT_AND@0x78e180 |
| pCVar2 | (unique, 0x3b500, 8) | 0x78e22c | PTRSUB@0x78e234, PTRSUB@0x78e254 |
| pCVar3 | (unique, 0x3b500, 8) | 0x78dec4 | PTRSUB@0x78decc, PTRSUB@0x78ded4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x78e220 | PTRSUB@0x78e230, PTRSUB@0x78e250 |
| pCVar3 | (unique, 0x3b500, 8) | 0x78e4bc | PTRSUB@0x78e4c0, PTRSUB@0x78e4c0, PTRSUB@0x78e4c4 |

### SSA Def-Use Graph

Nodes: 178 | Edges: 577

## Decompiler AST

Nodes: 3404 | Edges: 3403

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78dce8 | — |
| block_1 | BlockNode | B1 | 0x78dd20 | — |
| block_2 | BlockNode | B2 | 0x78dd30 | — |
| block_3 | BlockNode | B3 | 0x78dd50 | — |
| block_4 | BlockNode | B4 | 0x78dd58 | — |
| block_5 | BlockNode | B5 | 0x78dd38 | — |
| block_6 | BlockNode | B6 | 0x78dd5c | — |
| block_7 | BlockNode | B7 | 0x78dd6c | — |
| block_8 | BlockNode | B8 | 0x78dda0 | — |
| block_9 | BlockNode | B9 | 0x78ddb4 | — |
| block_10 | BlockNode | B10 | 0x78ddd0 | — |
| block_11 | BlockNode | B11 | 0x78dddc | — |
| block_12 | BlockNode | B12 | 0x78ddec | — |
| block_13 | BlockNode | B13 | 0x78ddf8 | — |
| block_14 | BlockNode | B14 | 0x78de04 | — |
| block_15 | BlockNode | B15 | 0x78de1c | — |
| block_16 | BlockNode | B16 | 0x78de34 | — |
| block_17 | BlockNode | B17 | 0x78de4c | — |
| block_18 | BlockNode | B18 | 0x78de80 | — |
| block_19 | BlockNode | B19 | 0x78dec4 | — |
| block_20 | BlockNode | B20 | 0x78dec4 | — |
| block_21 | BlockNode | B21 | 0x78df08 | — |
| block_22 | BlockNode | B22 | 0x78dfb4 | — |
| block_23 | BlockNode | B23 | 0x78df6c | — |
| block_24 | BlockNode | B24 | 0x78df14 | — |
| block_25 | BlockNode | B25 | 0x78df38 | — |
| block_26 | BlockNode | B26 | 0x78df4c | — |
| block_27 | BlockNode | B27 | 0x78df58 | — |
| block_28 | BlockNode | B28 | 0x78df60 | — |
| block_29 | BlockNode | B29 | 0x78dfe0 | — |
| block_30 | BlockNode | B30 | 0x78dff0 | — |
| block_31 | BlockNode | B31 | 0x78e158 | — |
| block_32 | BlockNode | B32 | 0x78e164 | — |
| block_33 | BlockNode | B33 | 0x78e004 | — |
| block_34 | BlockNode | B34 | 0x78e058 | — |
| block_35 | BlockNode | B35 | 0x78e068 | — |
| block_36 | BlockNode | B36 | 0x78e070 | — |
| block_37 | BlockNode | B37 | 0x78e01c | — |
| block_38 | BlockNode | B38 | 0x78e034 | — |
| block_39 | BlockNode | B39 | 0x78e038 | — |
| block_40 | BlockNode | B40 | 0x78e078 | — |
| block_41 | BlockNode | B41 | 0x78e094 | — |
| block_42 | BlockNode | B42 | 0x78e098 | — |
| block_43 | BlockNode | B43 | 0x78e0ac | — |
| block_44 | BlockNode | B44 | 0x78e0b0 | — |
| block_45 | BlockNode | B45 | 0x78e0d0 | — |
| block_46 | BlockNode | B46 | 0x78e0dc | — |
| block_47 | BlockNode | B47 | 0x78e0f0 | — |
| block_48 | BlockNode | B48 | 0x78e174 | — |
| block_49 | BlockNode | B49 | 0x78e110 | — |
| block_50 | BlockNode | B50 | 0x78e124 | — |
| block_51 | BlockNode | B51 | 0x78e12c | — |
| block_52 | BlockNode | B52 | 0x78e148 | — |
| block_53 | BlockNode | B53 | 0x78e180 | — |
| block_54 | BlockNode | B54 | 0x78e184 | — |
| block_55 | BlockNode | B55 | 0x78e188 | — |
| block_56 | BlockNode | B56 | 0x78e1ac | — |
| block_57 | BlockNode | B57 | 0x78e1b4 | — |
| block_58 | BlockNode | B58 | 0x78e1c4 | — |
| block_59 | BlockNode | B59 | 0x78e1d8 | — |
| block_60 | BlockNode | B60 | 0x78e1e8 | — |
| block_61 | BlockNode | B61 | 0x78e1f4 | — |
| block_62 | BlockNode | B62 | 0x78e200 | — |
| block_63 | BlockNode | B63 | 0x78e220 | — |
| block_64 | BlockNode | B64 | 0x78e220 | — |
| block_65 | BlockNode | B65 | 0x78e22c | — |
| block_66 | BlockNode | B66 | 0x78e22c | — |
| block_67 | BlockNode | B67 | 0x78e250 | — |
| block_68 | BlockNode | B68 | 0x78e268 | — |
| block_69 | BlockNode | B69 | 0x78e298 | — |
| block_70 | BlockNode | B70 | 0x78e274 | — |
| block_71 | BlockNode | B71 | 0x78e2a8 | — |
| block_72 | BlockNode | B72 | 0x78e27c | — |
| block_73 | BlockNode | B73 | 0x78e2b8 | — |
| block_74 | BlockNode | B74 | 0x78e2d0 | — |
| block_75 | BlockNode | B75 | 0x78e2d8 | — |
| block_76 | BlockNode | B76 | 0x78e2e0 | — |
| block_77 | BlockNode | B77 | 0x78e30c | — |
| block_78 | BlockNode | B78 | 0x78e334 | — |
| block_79 | BlockNode | B79 | 0x78e374 | — |
| block_80 | BlockNode | B80 | 0x78e38c | — |
| block_81 | BlockNode | B81 | 0x78e39c | — |
| block_82 | BlockNode | B82 | 0x78e3b8 | — |
| block_83 | BlockNode | B83 | 0x78e3b0 | — |
| block_84 | BlockNode | B84 | 0x78e3bc | — |
| block_85 | BlockNode | B85 | 0x78e43c | — |
| block_86 | BlockNode | B86 | 0x78e44c | — |
| block_87 | BlockNode | B87 | 0x78e3ec | — |
| block_88 | BlockNode | B88 | 0x78e404 | — |
| block_89 | BlockNode | B89 | 0x78e42c | — |
| block_90 | BlockNode | B90 | 0x78e458 | — |
| block_91 | BlockNode | B91 | 0x78e46c | — |
| block_92 | BlockNode | B92 | 0x78e474 | — |
| block_93 | BlockNode | B93 | 0x78e494 | — |
| block_94 | BlockNode | B94 | 0x78e484 | — |
| block_95 | BlockNode | B95 | 0x78e498 | — |
| block_96 | BlockNode | B96 | 0x78e4b0 | — |
| block_97 | BlockNode | B97 | 0x78e4bc | — |
| block_98 | BlockNode | B98 | 0x78e4bc | — |
| block_99 | BlockNode | B99 | 0x78e4a8 | — |
| block_100 | BlockNode | B100 | 0x78e4ec | — |
| stmt_0 | StmtNode | assignment | 0x78dce8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78dce8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78dce8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78dd08 | 3 |
| expr_7 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78dd08 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f3, 8), (const, 0x198, 8) | — | — |
| stmt_10 | StmtNode | call | 0x78dd0c | 5 |
| expr_11 | ExprNode | None (ram, 0x31d310, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78dd0c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x78dd0c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x78dd0c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x78dd0c | 9 |
| expr_19 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x78dd0c | 10 |
| expr_21 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x78dd0c | 11 |
| expr_23 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x78dd0c | 12 |
| expr_25 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x78dd0c | 13 |
| expr_27 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x78dd0c | 14 |
| expr_29 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x78dd0c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x78dd0c | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x78dd0c | 17 |
| expr_35 | ExprNode | (unique, 0x10001302, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x78dd18 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78dd1c | 19 |
| expr_39 | ExprNode | (unique, 0x10001346, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78dd20 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x10001346, 8), (unique, 0x1000134e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78dd20 | 21 |
| expr_43 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x78dd20 | 22 |
| expr_45 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x78dd20 | 23 |
| expr_47 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x78dd20 | 24 |
| expr_49 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x78dd20 | 25 |
| expr_51 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (ram, 0xa7690a, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x78dd20 | 26 |
| expr_53 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x78dd20 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x78dd20 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_58 | StmtNode | load | 0x78dd24 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x78dd24 | 30 |
| expr_61 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78dd24 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000333, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x78dd2c | 32 |
| expr_65 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x78dd2c | 33 |
| expr_67 | ExprNode | None (ram, 0x78dd58, 1), (unique, 0x2b00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x78dd34 | 34 |
| expr_69 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (unique, 0x10001302, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x78dd34 | 35 |
| expr_71 | ExprNode | None (ram, 0x78dd50, 1), (unique, 0x2b00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x78dd38 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x78dd3c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x10001302, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78dd40 | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | store | 0x78dd44 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x78dd44 | 40 |
| expr_81 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0x76, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x78dd44 | 41 |
| expr_83 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x78dd44 | 42 |
| expr_85 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0x76, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x78dd44 | 43 |
| expr_87 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0x76, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x78dd44 | 44 |
| expr_89 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0x76, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x78dd44 | 45 |
| expr_91 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x76, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x78dd44 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x78dd44 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x76, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x78dd44 | 48 |
| expr_97 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x78dd44 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000353, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | branch | 0x78dd48 | 50 |
| expr_101 | ExprNode | None (ram, 0x78dd20, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x78dd48 | 51 |
| expr_103 | ExprNode | (unique, 0x1000134e, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | store | 0x78dd54 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x78dd54 | 53 |
| expr_107 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0x6dd, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x78dd54 | 54 |
| expr_109 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0x6dd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x78dd54 | 55 |
| expr_111 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0x6dd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x78dd54 | 56 |
| expr_113 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0x6dd, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x78dd54 | 57 |
| expr_115 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0x6dd, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x78dd54 | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6dd, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x78dd54 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6dd, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x78dd54 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6dd, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78dd54 | 61 |
| expr_123 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x78dd54 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | store | 0x78dd58 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x78dd58 | 64 |
| expr_129 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78dd58 | 65 |
| expr_131 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0x6e0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x78dd58 | 66 |
| expr_133 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x78dd58 | 67 |
| expr_135 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0x6e0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x78dd58 | 68 |
| expr_137 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x78dd58 | 69 |
| expr_139 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0x6e0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x78dd58 | 70 |
| expr_141 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x78dd58 | 71 |
| expr_143 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0x6e0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x78dd58 | 72 |
| expr_145 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x78dd58 | 73 |
| expr_147 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0x6e0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x78dd58 | 74 |
| expr_149 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (ram, 0xa7690a, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x78dd58 | 75 |
| expr_151 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6e0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x78dd58 | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78dd58 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x78dd58 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x78dd58 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6e0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x78dd58 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x78dd58 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78dd5c | 82 |
| expr_165 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x78dd5c | 83 |
| expr_167 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x78dd5c | 84 |
| expr_169 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x78dd5c | 85 |
| expr_171 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x78dd5c | 86 |
| expr_173 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (ram, 0xa7690a, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x78dd5c | 87 |
| expr_175 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x78dd5c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x78dd5c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_180 | StmtNode | call | 0x78dd60 | 90 |
| expr_181 | ExprNode | None (ram, 0x327a70, 8), (unique, 0x10001372, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x78dd60 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x78dd60 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x7c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x78dd60 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x78dd60 | 94 |
| expr_189 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0x7c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x78dd60 | 95 |
| expr_191 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0x7c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x78dd60 | 96 |
| expr_193 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0x7c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x78dd60 | 97 |
| expr_195 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0x7c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x78dd60 | 98 |
| expr_197 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0x7c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x78dd60 | 99 |
| expr_199 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x78dd60 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x78dd60 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x78dd60 | 102 |
| expr_205 | ExprNode | (unique, 0x10001372, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | load | 0x78dd64 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x78dd64 | 104 |
| expr_209 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x78dd64 | 105 |
| expr_211 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x78dd64 | 106 |
| expr_213 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003ab, 8), (const, 0x64, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78dd64 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003bb, 8), (const, 0x3, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x78dd68 | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000231, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x78dd68 | 109 |
| expr_219 | ExprNode | None (ram, 0x78ddb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x78dd68 | 110 |
| expr_221 | ExprNode | (unique, 0x10000230, 1) (unique, 0x1000137a, 1), (const, 0x5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x78dd68 | 111 |
| expr_223 | ExprNode | (unique, 0x10000231, 1) (unique, 0x10000230, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x78dd68 | 112 |
| expr_225 | ExprNode | (unique, 0x1000137a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | load | 0x78dd70 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x78dd70 | 114 |
| expr_229 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x78dd70 | 115 |
| expr_231 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x78dd70 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e3, 8), (const, 0xb0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x78dd88 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x78dd88 | 118 |
| expr_237 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x78dd88 | 119 |
| expr_239 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x78dd88 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040b, 8), (const, 0xc4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x78dd8c | 121 |
| expr_243 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x78dd90 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (const, 0x42c80000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x78dd94 | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42fa0000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x78dd9c | 124 |
| expr_249 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x78dd9c | 125 |
| expr_251 | ExprNode | None (ram, 0x78ddb4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x78dda8 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xba83126f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x78ddac | 127 |
| expr_255 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x78ddac | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_258 | StmtNode | store | 0x78ddb0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x78ddb0 | 130 |
| expr_261 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0xd3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x78ddb0 | 131 |
| expr_263 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0xd3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x78ddb0 | 132 |
| expr_265 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0xd3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x78ddb0 | 133 |
| expr_267 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0xd3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x78ddb0 | 134 |
| expr_269 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0xd3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x78ddb0 | 135 |
| expr_271 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x78ddb0 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x78ddb0 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x78ddb0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x78ddb0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x78ddb0 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000433, 8), (const, 0xc4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x78ddb4 | 141 |
| expr_283 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x78ddb4 | 142 |
| expr_285 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x78ddb4 | 143 |
| expr_287 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x78ddb4 | 144 |
| expr_289 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x78ddb4 | 145 |
| expr_291 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x78ddb4 | 146 |
| expr_293 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x78ddb4 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x78ddb4 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_298 | StmtNode | call | 0x78ddb8 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x78ddb8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x78ddb8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x78ddb8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x78ddb8 | 153 |
| expr_307 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0xd6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x78ddb8 | 154 |
| expr_309 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0xd6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x78ddb8 | 155 |
| expr_311 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0xd6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x78ddb8 | 156 |
| expr_313 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0xd6, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x78ddb8 | 157 |
| expr_315 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0xd6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x78ddb8 | 158 |
| expr_317 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x78ddb8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x78ddb8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd6, 4) | — | — |
| stmt_322 | StmtNode | load | 0x78ddbc | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x78ddbc | 162 |
| expr_325 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x78ddbc | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000044b, 8), (const, 0x540, 8) | — | — |
| stmt_328 | StmtNode | load | 0x78ddc0 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000463, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x78ddc0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000463, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | load | 0x78ddc4 | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x78ddc4 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x78ddcc | 168 |
| expr_337 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000137b, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x78ddcc | 169 |
| expr_339 | ExprNode | None (ram, 0x78de4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x78ddcc | 170 |
| expr_341 | ExprNode | (unique, 0x1000137b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | load | 0x78ddd0 | 171 |
| expr_343 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x78ddd0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x78ddd0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x1000046b, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x78ddd0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x1000047b, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x78ddd0 | 175 |
| expr_351 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000048b, 8), (const, 0x32, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x78ddd4 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1ae, 2) | — | — |
| stmt_354 | StmtNode | branch | 0x78ddd8 | 177 |
| expr_355 | ExprNode | None (ram, 0x78de4c, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | call | 0x78dde4 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_358 | StmtNode | assignment | 0x78dde4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xfd, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x78dde4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xfd, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x78dde4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x78dde4 | 182 |
| expr_365 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0xfd, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x78dde4 | 183 |
| expr_367 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0xfd, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x78dde4 | 184 |
| expr_369 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0xfd, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x78dde4 | 185 |
| expr_371 | ExprNode | (ram, 0x98dc34, 4) (ram, 0x98dc34, 4), (const, 0xfd, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x78dde4 | 186 |
| expr_373 | ExprNode | (ram, 0xa7690a, 1) (ram, 0xa7690a, 1), (const, 0xfd, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x78dde4 | 187 |
| expr_375 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xfd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x78dde4 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x78dde4 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x78dde8 | 190 |
| expr_381 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x78dde8 | 191 |
| expr_383 | ExprNode | None (ram, 0x78de4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_384 | StmtNode | call | 0x78ddec | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x78ddec | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x101, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x78ddec | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x101, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x78ddec | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x101, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x78ddec | 196 |
| expr_393 | ExprNode | (ram, 0x98dc28, 4) (ram, 0x98dc28, 4), (const, 0x101, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x78ddec | 197 |
| expr_395 | ExprNode | (ram, 0x98dc2c, 4) (ram, 0x98dc2c, 4), (const, 0x101, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x78ddec | 198 |
| expr_397 | ExprNode | (ram, 0x98dc30, 4) (ram, 0x98dc30, 4), (const, 0x101, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78dce8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x78dce8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x78dce8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x78dd08 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x78dd08 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f3, 8), (const, 0x198, 8) | inferred |
| 5 | 0x78dd0c | (ram, 0x31d310, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d310, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x78dd0c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x27, 4) | inferred |
| 7 | 0x78dd0c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x27, 4) | inferred |
| 8 | 0x78dd0c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x27, 4) | inferred |
| 9 | 0x78dd0c | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x27, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x27, 4) | inferred |
| 10 | 0x78dd0c | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x27, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x27, 4) | inferred |
| 11 | 0x78dd0c | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x27, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x27, 4) | inferred |
| 12 | 0x78dd0c | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x27, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x27, 4) | inferred |
| 13 | 0x78dd0c | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x27, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x27, 4) | inferred |
| 14 | 0x78dd0c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x27, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x27, 4) | inferred |
| 15 | 0x78dd0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 16 | 0x78dd0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27, 4) | inferred |
| 17 | 0x78dd0c | (unique, 0x10001302, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10001302, 4) | (ram, 0xcdc580, 4) | inferred |
| 18 | 0x78dd18 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x78dd1c | (unique, 0x10001346, 8) = copy((register, 0x4040, 8)) | (unique, 0x10001346, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x78dd20 | (register, 0x4040, 8) = phi((unique, 0x10001346, 8), (unique, 0x1000134e, 8)) | (register, 0x4040, 8) | (unique, 0x10001346, 8), (unique, 0x1000134e, 8) | inferred |
| 21 | 0x78dd20 | (ram, 0x98dc28, 4) = phi((ram, 0x98dc28, 4), (ram, 0x98dc28, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | inferred |
| 22 | 0x78dd20 | (ram, 0x98dc2c, 4) = phi((ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | inferred |
| 23 | 0x78dd20 | (ram, 0x98dc30, 4) = phi((ram, 0x98dc30, 4), (ram, 0x98dc30, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | inferred |
| 24 | 0x78dd20 | (ram, 0x98dc34, 4) = phi((ram, 0x98dc34, 4), (ram, 0x98dc34, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | inferred |
| 25 | 0x78dd20 | (ram, 0xa7690a, 1) = phi((ram, 0xa7690a, 1), (ram, 0xa7690a, 1)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (ram, 0xa7690a, 1) | inferred |
| 26 | 0x78dd20 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 27 | 0x78dd20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 28 | 0x78dd20 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 29 | 0x78dd24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x78dd24 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 31 | 0x78dd24 | (unique, 0xc000, 8) = ptradd((unique, 0x10000333, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000333, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 32 | 0x78dd2c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 33 | 0x78dd2c | if ((unique, 0x2b00, 1)) goto (ram, 0x78dd58, 1) |  | (ram, 0x78dd58, 1), (unique, 0x2b00, 1) | inferred |
| 34 | 0x78dd34 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x10001302, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (unique, 0x10001302, 4) | inferred |
| 35 | 0x78dd34 | if ((unique, 0x2b00, 1)) goto (ram, 0x78dd50, 1) |  | (ram, 0x78dd50, 1), (unique, 0x2b00, 1) | inferred |
| 36 | 0x78dd38 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 37 | 0x78dd3c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10001302, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10001302, 4) | inferred |
| 38 | 0x78dd40 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 39 | 0x78dd44 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 40 | 0x78dd44 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x76, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x76, 4) | inferred |
| 41 | 0x78dd44 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x76, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x76, 4) | inferred |
| 42 | 0x78dd44 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x76, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x76, 4) | inferred |
| 43 | 0x78dd44 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x76, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x76, 4) | inferred |
| 44 | 0x78dd44 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x76, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x76, 4) | inferred |
| 45 | 0x78dd44 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x76, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x76, 4) | inferred |
| 46 | 0x78dd44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 47 | 0x78dd44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x76, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x76, 4) | inferred |
| 48 | 0x78dd44 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 49 | 0x78dd44 | (unique, 0xc000, 8) = ptradd((unique, 0x10000353, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000353, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 50 | 0x78dd48 | if ((register, 0x105, 1)) goto (ram, 0x78dd20, 1) |  | (ram, 0x78dd20, 1), (register, 0x105, 1) | inferred |
| 51 | 0x78dd48 | (unique, 0x1000134e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000134e, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x78dd54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 53 | 0x78dd54 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x6dd, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x6dd, 4) | inferred |
| 54 | 0x78dd54 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x6dd, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x6dd, 4) | inferred |
| 55 | 0x78dd54 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x6dd, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x6dd, 4) | inferred |
| 56 | 0x78dd54 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x6dd, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x6dd, 4) | inferred |
| 57 | 0x78dd54 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x6dd, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x6dd, 4) | inferred |
| 58 | 0x78dd54 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6dd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6dd, 4) | inferred |
| 59 | 0x78dd54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6dd, 4) | inferred |
| 60 | 0x78dd54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6dd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6dd, 4) | inferred |
| 61 | 0x78dd54 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 62 | 0x78dd54 | (unique, 0xc000, 8) = ptradd((unique, 0x1000037b, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037b, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 63 | 0x78dd58 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 64 | 0x78dd58 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 65 | 0x78dd58 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x6e0, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x6e0, 4) | inferred |
| 66 | 0x78dd58 | (ram, 0x98dc28, 4) = phi((ram, 0x98dc28, 4), (ram, 0x98dc28, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | inferred |
| 67 | 0x78dd58 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x6e0, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x6e0, 4) | inferred |
| 68 | 0x78dd58 | (ram, 0x98dc2c, 4) = phi((ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | inferred |
| 69 | 0x78dd58 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x6e0, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x6e0, 4) | inferred |
| 70 | 0x78dd58 | (ram, 0x98dc30, 4) = phi((ram, 0x98dc30, 4), (ram, 0x98dc30, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | inferred |
| 71 | 0x78dd58 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x6e0, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x6e0, 4) | inferred |
| 72 | 0x78dd58 | (ram, 0x98dc34, 4) = phi((ram, 0x98dc34, 4), (ram, 0x98dc34, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | inferred |
| 73 | 0x78dd58 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x6e0, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x6e0, 4) | inferred |
| 74 | 0x78dd58 | (ram, 0xa7690a, 1) = phi((ram, 0xa7690a, 1), (ram, 0xa7690a, 1)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (ram, 0xa7690a, 1) | inferred |
| 75 | 0x78dd58 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6e0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6e0, 4) | inferred |
| 76 | 0x78dd58 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 77 | 0x78dd58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e0, 4) | inferred |
| 78 | 0x78dd58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 79 | 0x78dd58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6e0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6e0, 4) | inferred |
| 80 | 0x78dd58 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 81 | 0x78dd58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 82 | 0x78dd5c | (ram, 0x98dc28, 4) = phi((ram, 0x98dc28, 4), (ram, 0x98dc28, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | inferred |
| 83 | 0x78dd5c | (ram, 0x98dc2c, 4) = phi((ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | inferred |
| 84 | 0x78dd5c | (ram, 0x98dc30, 4) = phi((ram, 0x98dc30, 4), (ram, 0x98dc30, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | inferred |
| 85 | 0x78dd5c | (ram, 0x98dc34, 4) = phi((ram, 0x98dc34, 4), (ram, 0x98dc34, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | inferred |
| 86 | 0x78dd5c | (ram, 0xa7690a, 1) = phi((ram, 0xa7690a, 1), (ram, 0xa7690a, 1)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (ram, 0xa7690a, 1) | inferred |
| 87 | 0x78dd5c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 88 | 0x78dd5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 89 | 0x78dd5c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 90 | 0x78dd60 | (ram, 0x327a70, 8)((unique, 0x10001372, 8)) |  | (ram, 0x327a70, 8), (unique, 0x10001372, 8) | inferred |
| 91 | 0x78dd60 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7c, 4) | inferred |
| 92 | 0x78dd60 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x7c, 4) | inferred |
| 93 | 0x78dd60 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4) | inferred |
| 94 | 0x78dd60 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x7c, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x7c, 4) | inferred |
| 95 | 0x78dd60 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x7c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x7c, 4) | inferred |
| 96 | 0x78dd60 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x7c, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x7c, 4) | inferred |
| 97 | 0x78dd60 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x7c, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x7c, 4) | inferred |
| 98 | 0x78dd60 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x7c, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x7c, 4) | inferred |
| 99 | 0x78dd60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7c, 4) | inferred |
| 100 | 0x78dd60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 101 | 0x78dd60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7c, 4) | inferred |
| 102 | 0x78dd60 | (unique, 0x10001372, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001372, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 103 | 0x78dd64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x78dd64 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x78dd64 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 106 | 0x78dd64 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x64, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100003ab, 8), (const, 0x64, 8) | inferred |
| 107 | 0x78dd64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bb, 8), (const, 0x3, 8) | inferred |
| 108 | 0x78dd68 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000231, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000231, 1), (const, 0x0, 1) | inferred |
| 109 | 0x78dd68 | if ((unique, 0x30c00, 1)) goto (ram, 0x78ddb4, 1) |  | (ram, 0x78ddb4, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x78dd68 | (unique, 0x10000230, 1) = int_right((unique, 0x1000137a, 1), (const, 0x5, 4)) | (unique, 0x10000230, 1) | (unique, 0x1000137a, 1), (const, 0x5, 4) | inferred |
| 111 | 0x78dd68 | (unique, 0x10000231, 1) = int_and((unique, 0x10000230, 1), (const, 0x1, 1)) | (unique, 0x10000231, 1) | (unique, 0x10000230, 1), (const, 0x1, 1) | inferred |
| 112 | 0x78dd68 | (unique, 0x1000137a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000137a, 1) | (unique, 0x4a100, 1) | inferred |
| 113 | 0x78dd70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x78dd70 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x78dd70 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 116 | 0x78dd70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e3, 8), (const, 0xb0, 8) | inferred |
| 117 | 0x78dd88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x78dd88 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x78dd88 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 120 | 0x78dd88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040b, 8), (const, 0xc4, 8) | inferred |
| 121 | 0x78dd8c | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3c03126f, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x3c03126f, 4) | inferred |
| 122 | 0x78dd90 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (const, 0x42c80000, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (const, 0x42c80000, 4) | inferred |
| 123 | 0x78dd94 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42fa0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42fa0000, 4) | inferred |
| 124 | 0x78dd9c | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 125 | 0x78dd9c | if ((unique, 0x2b00, 1)) goto (ram, 0x78ddb4, 1) |  | (ram, 0x78ddb4, 1), (unique, 0x2b00, 1) | inferred |
| 126 | 0x78dda8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xba83126f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xba83126f, 4) | inferred |
| 127 | 0x78ddac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3c03126f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3c03126f, 4) | inferred |
| 128 | 0x78ddac | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 129 | 0x78ddb0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 130 | 0x78ddb0 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0xd3, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0xd3, 4) | inferred |
| 131 | 0x78ddb0 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0xd3, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0xd3, 4) | inferred |
| 132 | 0x78ddb0 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0xd3, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0xd3, 4) | inferred |
| 133 | 0x78ddb0 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0xd3, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0xd3, 4) | inferred |
| 134 | 0x78ddb0 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xd3, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xd3, 4) | inferred |
| 135 | 0x78ddb0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd3, 4) | inferred |
| 136 | 0x78ddb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 137 | 0x78ddb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd3, 4) | inferred |
| 138 | 0x78ddb0 | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x78ddb0 | (unique, 0x10000433, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 140 | 0x78ddb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000433, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000433, 8), (const, 0xc4, 8) | inferred |
| 141 | 0x78ddb4 | (ram, 0x98dc28, 4) = phi((ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4) | inferred |
| 142 | 0x78ddb4 | (ram, 0x98dc2c, 4) = phi((ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4) | inferred |
| 143 | 0x78ddb4 | (ram, 0x98dc30, 4) = phi((ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4) | inferred |
| 144 | 0x78ddb4 | (ram, 0x98dc34, 4) = phi((ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4) | inferred |
| 145 | 0x78ddb4 | (ram, 0xa7690a, 1) = phi((ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1) | inferred |
| 146 | 0x78ddb4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 147 | 0x78ddb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 148 | 0x78ddb4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 149 | 0x78ddb8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 150 | 0x78ddb8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd6, 4) | inferred |
| 151 | 0x78ddb8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd6, 4) | inferred |
| 152 | 0x78ddb8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd6, 4) | inferred |
| 153 | 0x78ddb8 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0xd6, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0xd6, 4) | inferred |
| 154 | 0x78ddb8 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0xd6, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0xd6, 4) | inferred |
| 155 | 0x78ddb8 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0xd6, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0xd6, 4) | inferred |
| 156 | 0x78ddb8 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0xd6, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0xd6, 4) | inferred |
| 157 | 0x78ddb8 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xd6, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xd6, 4) | inferred |
| 158 | 0x78ddb8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd6, 4) | inferred |
| 159 | 0x78ddb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 160 | 0x78ddb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd6, 4) | inferred |
| 161 | 0x78ddbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x78ddbc | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x78ddbc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044b, 8), (const, 0x540, 8) | inferred |
| 164 | 0x78ddc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000463, 8) | exact |
| 165 | 0x78ddc0 | (unique, 0x10000463, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x78ddc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x78ddc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 168 | 0x78ddcc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000137b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000137b, 4) | inferred |
| 169 | 0x78ddcc | if ((unique, 0x2400, 1)) goto (ram, 0x78de4c, 1) |  | (ram, 0x78de4c, 1), (unique, 0x2400, 1) | inferred |
| 170 | 0x78ddcc | (unique, 0x1000137b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000137b, 4) | (unique, 0x48f00, 4) | inferred |
| 171 | 0x78ddd0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 172 | 0x78ddd0 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x78ddd0 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 174 | 0x78ddd0 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 175 | 0x78ddd0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000048b, 8), (const, 0x32, 8) | inferred |
| 176 | 0x78ddd4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1ae, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1ae, 2) | inferred |
| 177 | 0x78ddd8 | if ((register, 0x108, 1)) goto (ram, 0x78de4c, 1) |  | (ram, 0x78de4c, 1), (register, 0x108, 1) | inferred |
| 178 | 0x78dde4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 179 | 0x78dde4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfd, 4) | inferred |
| 180 | 0x78dde4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xfd, 4) | inferred |
| 181 | 0x78dde4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4) | inferred |
| 182 | 0x78dde4 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0xfd, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0xfd, 4) | inferred |
| 183 | 0x78dde4 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0xfd, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0xfd, 4) | inferred |
| 184 | 0x78dde4 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0xfd, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0xfd, 4) | inferred |
| 185 | 0x78dde4 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0xfd, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0xfd, 4) | inferred |
| 186 | 0x78dde4 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0xfd, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0xfd, 4) | inferred |
| 187 | 0x78dde4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xfd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xfd, 4) | inferred |
| 188 | 0x78dde4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 189 | 0x78dde4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfd, 4) | inferred |
| 190 | 0x78dde8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x78dde8 | if ((unique, 0x31600, 1)) goto (ram, 0x78de4c, 1) |  | (ram, 0x78de4c, 1), (unique, 0x31600, 1) | inferred |
| 192 | 0x78ddec | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x78ddec | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x101, 4) | inferred |
| 194 | 0x78ddec | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x101, 4) | inferred |
| 195 | 0x78ddec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x101, 4) | inferred |
| 196 | 0x78ddec | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x101, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x101, 4) | inferred |
| 197 | 0x78ddec | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x101, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x101, 4) | inferred |
| 198 | 0x78ddec | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x101, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x101, 4) | inferred |
| 199 | 0x78ddec | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x101, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x101, 4) | inferred |
| 200 | 0x78ddec | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x101, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x101, 4) | inferred |
| 201 | 0x78ddec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x101, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x101, 4) | inferred |
| 202 | 0x78ddec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 203 | 0x78ddec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x101, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x101, 4) | inferred |
| 204 | 0x78ddec | (unique, 0x100012fe, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100012fe, 4) | (ram, 0xcdc558, 4) | inferred |
| 205 | 0x78ddf0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 206 | 0x78ddf4 | if ((register, 0x108, 1)) goto (ram, 0x78de4c, 1) |  | (ram, 0x78de4c, 1), (register, 0x108, 1) | inferred |
| 207 | 0x78ddf8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x78ddf8 | (unique, 0x100004a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x78ddf8 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x4c0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100004a3, 8), (const, 0x4c0, 8) | inferred |
| 210 | 0x78ddf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b3, 8), (const, 0x2a, 8) | inferred |
| 211 | 0x78de00 | (unique, 0x1d00, 1) = int_less((unique, 0x4ab00, 1), (const, 0x16, 1)) | (unique, 0x1d00, 1) | (unique, 0x4ab00, 1), (const, 0x16, 1) | inferred |
| 212 | 0x78de00 | if ((unique, 0x1d00, 1)) goto (ram, 0x78de4c, 1) |  | (ram, 0x78de4c, 1), (unique, 0x1d00, 1) | inferred |
| 213 | 0x78de08 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 214 | 0x78de08 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 215 | 0x78de08 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 216 | 0x78de08 | (register, 0x4040, 4) = int_sext((unique, 0x1000137f, 1)) | (register, 0x4040, 4) | (unique, 0x1000137f, 1) | inferred |
| 217 | 0x78de08 | (unique, 0x1000137f, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000137f, 1) | (unique, 0x4ab00, 1) | inferred |
| 218 | 0x78de14 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x20003c, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x20003c, 4) | inferred |
| 219 | 0x78de18 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 220 | 0x78de18 | if ((unique, 0x31500, 1)) goto (ram, 0x78de4c, 1) |  | (ram, 0x78de4c, 1), (unique, 0x31500, 1) | inferred |
| 221 | 0x78de28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x78de28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7ec, 8) | inferred |
| 223 | 0x78de30 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 224 | 0x78de30 | if ((unique, 0x2000, 1)) goto (ram, 0x78de4c, 1) |  | (ram, 0x78de4c, 1), (unique, 0x2000, 1) | inferred |
| 225 | 0x78de34 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 226 | 0x78de34 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x141, 4) | inferred |
| 227 | 0x78de34 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x141, 4) | inferred |
| 228 | 0x78de34 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x141, 4) | inferred |
| 229 | 0x78de34 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x141, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x141, 4) | inferred |
| 230 | 0x78de34 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x141, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x141, 4) | inferred |
| 231 | 0x78de34 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x141, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x141, 4) | inferred |
| 232 | 0x78de34 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x141, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x141, 4) | inferred |
| 233 | 0x78de34 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x141, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x141, 4) | inferred |
| 234 | 0x78de34 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x141, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x141, 4) | inferred |
| 235 | 0x78de34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 236 | 0x78de34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x141, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x141, 4) | inferred |
| 237 | 0x78de38 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xfff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xfff, 4) | inferred |
| 238 | 0x78de3c | (unique, 0x23d00, 4) = (unique, 0x100012fe, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x100012fe, 4), (unique, 0x24300, 4) | exact |
| 239 | 0x78de44 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (const, 0x1194, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (const, 0x1194, 4) | exact |
| 240 | 0x78de48 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 241 | 0x78de48 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x154, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x154, 4) | inferred |
| 242 | 0x78de48 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x154, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x154, 4) | inferred |
| 243 | 0x78de48 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x154, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x154, 4) | inferred |
| 244 | 0x78de48 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x154, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x154, 4) | inferred |
| 245 | 0x78de48 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x154, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x154, 4) | inferred |
| 246 | 0x78de48 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x154, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x154, 4) | inferred |
| 247 | 0x78de48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x154, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x154, 4) | inferred |
| 248 | 0x78de48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x154, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x154, 4) | inferred |
| 249 | 0x78de48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7ec, 8) | inferred |
| 250 | 0x78de4c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 251 | 0x78de4c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 252 | 0x78de4c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 253 | 0x78de4c | (ram, 0x98dc28, 4) = phi((ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0x98dc28, 4), (ram, 0... | inferred |
| 254 | 0x78de4c | (ram, 0x98dc2c, 4) = phi((ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0x98dc2c, 4), (ram, 0... | inferred |
| 255 | 0x78de4c | (ram, 0x98dc30, 4) = phi((ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0x98dc30, 4), (ram, 0... | inferred |
| 256 | 0x78de4c | (ram, 0x98dc34, 4) = phi((ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0x98dc34, 4), (ram, 0... | inferred |
| 257 | 0x78de4c | (ram, 0xa7690a, 1) = phi((ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0xa7690a, 1), (ram, 0... | inferred |
| 258 | 0x78de4c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 259 | 0x78de4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 260 | 0x78de4c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 261 | 0x78de50 | (ram, 0x32f060, 8)((unique, 0x10001380, 8)) |  | (ram, 0x32f060, 8), (unique, 0x10001380, 8) | inferred |
| 262 | 0x78de50 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x157, 4) | inferred |
| 263 | 0x78de50 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x157, 4) | inferred |
| 264 | 0x78de50 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x157, 4) | inferred |
| 265 | 0x78de50 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x157, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x157, 4) | inferred |
| 266 | 0x78de50 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x157, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x157, 4) | inferred |
| 267 | 0x78de50 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x157, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x157, 4) | inferred |
| 268 | 0x78de50 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x157, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x157, 4) | inferred |
| 269 | 0x78de50 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x157, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x157, 4) | inferred |
| 270 | 0x78de50 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x157, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x157, 4) | inferred |
| 271 | 0x78de50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x157, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x157, 4) | inferred |
| 272 | 0x78de50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x157, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x157, 4) | inferred |
| 273 | 0x78de50 | (unique, 0x10001380, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001380, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 274 | 0x78de58 | (ram, 0x31bce0, 8)((unique, 0x10001388, 8)) |  | (ram, 0x31bce0, 8), (unique, 0x10001388, 8) | inferred |
| 275 | 0x78de58 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x15a, 4) | inferred |
| 276 | 0x78de58 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x15a, 4) | inferred |
| 277 | 0x78de58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x15a, 4) | inferred |
| 278 | 0x78de58 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x15a, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x15a, 4) | inferred |
| 279 | 0x78de58 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x15a, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x15a, 4) | inferred |
| 280 | 0x78de58 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x15a, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x15a, 4) | inferred |
| 281 | 0x78de58 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x15a, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x15a, 4) | inferred |
| 282 | 0x78de58 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x15a, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x15a, 4) | inferred |
| 283 | 0x78de58 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15a, 4) | inferred |
| 284 | 0x78de58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15a, 4) | inferred |
| 285 | 0x78de58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15a, 4) | inferred |
| 286 | 0x78de58 | (unique, 0x10001388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001388, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 287 | 0x78de5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 288 | 0x78de5c | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x78de5c | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 290 | 0x78de5c | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 291 | 0x78de5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fb, 8), (const, 0x5a, 8) | inferred |
| 292 | 0x78de60 | (unique, 0x10000232, 1) = int_right((unique, 0x10001390, 1), (const, 0x3, 4)) | (unique, 0x10000232, 1) | (unique, 0x10001390, 1), (const, 0x3, 4) | inferred |
| 293 | 0x78de60 | (unique, 0x10001390, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001390, 1) | (unique, 0x4a100, 1) | inferred |
| 294 | 0x78de7c | goto *((unique, 0x10000232, 1)) |  | (unique, 0x10000232, 1) | inferred |
| 295 | 0x78de80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 296 | 0x78de80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x764, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x764, 8) | inferred |
| 297 | 0x78de84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x78de84 | (unique, 0x1000051b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x78de84 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x1000051b, 8), (const, 0x0, 8) | inferred |
| 300 | 0x78de84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052b, 8), (const, 0x64, 8) | inferred |
| 301 | 0x78de8c | *((unique, 0x100011fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100011fe, 8), (const, 0x0, 4) | exact |
| 302 | 0x78de8c | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x6ea, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x6ea, 4) | inferred |
| 303 | 0x78de8c | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x6ea, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x6ea, 4) | inferred |
| 304 | 0x78de8c | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x6ea, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x6ea, 4) | inferred |
| 305 | 0x78de8c | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x6ea, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x6ea, 4) | inferred |
| 306 | 0x78de8c | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x6ea, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x6ea, 4) | inferred |
| 307 | 0x78de8c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6ea, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6ea, 4) | inferred |
| 308 | 0x78de8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6ea, 4) | inferred |
| 309 | 0x78de8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6ea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6ea, 4) | inferred |
| 310 | 0x78de8c | (unique, 0x100011f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100011f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x78de8c | (unique, 0x100011fe, 8) = ptrsub((unique, 0x100011f6, 8), (const, 0x608, 8)) | (unique, 0x100011fe, 8) | (unique, 0x100011f6, 8), (const, 0x608, 8) | inferred |
| 312 | 0x78de8c | (unique, 0x10001206, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001206, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x78de8c | (unique, 0x1000120e, 8) = ptrsub((unique, 0x10001206, 8), (const, 0x60c, 8)) | (unique, 0x1000120e, 8) | (unique, 0x10001206, 8), (const, 0x60c, 8) | inferred |
| 314 | 0x78de8c | *((unique, 0x1000120e, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000120e, 8), (const, 0x3f000000, 4) | exact |
| 315 | 0x78de90 | (unique, 0x59b00, 1) = int_or((unique, 0x10001391, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x10001391, 1), (const, 0x3, 1) | inferred |
| 316 | 0x78de90 | (unique, 0x10001391, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001391, 1) | (unique, 0x4a100, 1) | inferred |
| 317 | 0x78de94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x78de94 | (unique, 0x1000055b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x78de94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055b, 8), (const, 0x568, 8) | inferred |
| 320 | 0x78de98 | *((unique, 0xbc00, 8)) = (unique, 0x10001392, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001392, 1) | exact |
| 321 | 0x78de98 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x6f1, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x6f1, 4) | inferred |
| 322 | 0x78de98 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x6f1, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x6f1, 4) | inferred |
| 323 | 0x78de98 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x6f1, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x6f1, 4) | inferred |
| 324 | 0x78de98 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x6f1, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x6f1, 4) | inferred |
| 325 | 0x78de98 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x6f1, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x6f1, 4) | inferred |
| 326 | 0x78de98 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6f1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6f1, 4) | inferred |
| 327 | 0x78de98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f1, 4) | inferred |
| 328 | 0x78de98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f1, 4) | inferred |
| 329 | 0x78de98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x764, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x764, 8) | inferred |
| 330 | 0x78de98 | (unique, 0x10001392, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10001392, 1) | (unique, 0x59b00, 1) | inferred |
| 331 | 0x78de9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x78de9c | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x78de9c | (unique, 0x1000058b, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x1000057b, 8), (const, 0x0, 8) | inferred |
| 334 | 0x78de9c | (unique, 0x1000059b, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 335 | 0x78de9c | (unique, 0x100005ab, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x1000059b, 8), (const, 0x0, 8) | inferred |
| 336 | 0x78de9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ab, 8), (const, 0x18, 8) | inferred |
| 337 | 0x78dea0 | (unique, 0x59b00, 4) = int_or((unique, 0x10001393, 4), (const, 0x100, 4)) | (unique, 0x59b00, 4) | (unique, 0x10001393, 4), (const, 0x100, 4) | inferred |
| 338 | 0x78dea0 | (unique, 0x10001393, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001393, 4) | (unique, 0x48f00, 4) | inferred |
| 339 | 0x78dea4 | *((unique, 0xc000, 8)) = (unique, 0x10001397, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001397, 4) | exact |
| 340 | 0x78dea4 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x6f7, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x6f7, 4) | inferred |
| 341 | 0x78dea4 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x6f7, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x6f7, 4) | inferred |
| 342 | 0x78dea4 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x6f7, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x6f7, 4) | inferred |
| 343 | 0x78dea4 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x6f7, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x6f7, 4) | inferred |
| 344 | 0x78dea4 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x6f7, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x6f7, 4) | inferred |
| 345 | 0x78dea4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6f7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6f7, 4) | inferred |
| 346 | 0x78dea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f7, 4) | inferred |
| 347 | 0x78dea4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f7, 4) | inferred |
| 348 | 0x78dea4 | (unique, 0x100005c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x78dea4 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005c3, 8), (const, 0x0, 8) | inferred |
| 350 | 0x78dea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d3, 8), (const, 0x64, 8) | inferred |
| 351 | 0x78dea4 | (unique, 0x10001397, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10001397, 4) | (unique, 0x59b00, 4) | inferred |
| 352 | 0x78dea8 | (unique, 0x100005eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x78dea8 | (unique, 0x100005fb, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (unique, 0x100005eb, 8), (const, 0x0, 8) | inferred |
| 354 | 0x78dea8 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x100005fb, 8), (const, 0x0, 8) | inferred |
| 355 | 0x78dea8 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x1000060b, 8), (const, 0x0, 8) | inferred |
| 356 | 0x78dea8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000061b, 8), (const, 0x8, 8) | inferred |
| 357 | 0x78deac | (register, 0x4050, 8) = int_and((unique, 0x1000139b, 8), (const, 0xffffffffffffffdf, 8)) | (register, 0x4050, 8) | (unique, 0x1000139b, 8), (const, 0xffffffffffffffdf, 8) | inferred |
| 358 | 0x78deac | (unique, 0x1000139b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000139b, 8) | (register, 0x4050, 8) | inferred |
| 359 | 0x78deb0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 360 | 0x78deb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 361 | 0x78debc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 362 | 0x78debc | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x715, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x715, 4) | inferred |
| 363 | 0x78debc | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x715, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x715, 4) | inferred |
| 364 | 0x78debc | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x715, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x715, 4) | inferred |
| 365 | 0x78debc | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x715, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x715, 4) | inferred |
| 366 | 0x78debc | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x715, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x715, 4) | inferred |
| 367 | 0x78debc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x715, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x715, 4) | inferred |
| 368 | 0x78debc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x715, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x715, 4) | inferred |
| 369 | 0x78debc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x715, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x715, 4) | inferred |
| 370 | 0x78debc | (unique, 0x1000063b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x78debc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063b, 8), (const, 0x600, 8) | inferred |
| 372 | 0x78dec0 | *((unique, 0xc200, 8)) = (unique, 0x100013a3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100013a3, 8) | exact |
| 373 | 0x78dec0 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x717, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x717, 4) | inferred |
| 374 | 0x78dec0 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x717, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x717, 4) | inferred |
| 375 | 0x78dec0 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x717, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x717, 4) | inferred |
| 376 | 0x78dec0 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x717, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x717, 4) | inferred |
| 377 | 0x78dec0 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x717, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x717, 4) | inferred |
| 378 | 0x78dec0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x717, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x717, 4) | inferred |
| 379 | 0x78dec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x717, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x717, 4) | inferred |
| 380 | 0x78dec0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x717, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x717, 4) | inferred |
| 381 | 0x78dec0 | (unique, 0x10000653, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 382 | 0x78dec0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000653, 8), (const, 0x568, 8) | inferred |
| 383 | 0x78dec0 | (unique, 0x100013a3, 8) = cast((register, 0x4050, 8)) | (unique, 0x100013a3, 8) | (register, 0x4050, 8) | inferred |
| 384 | 0x78dec4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 385 | 0x78dec4 | (unique, 0x3b500, 8) = phi((unique, 0x10001336, 8), (unique, 0x1000133e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001336, 8), (unique, 0x1000133e, 8) | inferred |
| 386 | 0x78dec4 | (unique, 0x10001336, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001336, 8) | (unique, 0x23700, 8) | inferred |
| 387 | 0x78dec4 | (unique, 0x1000133e, 8) = copy((unique, 0x100013ab, 8)) | (unique, 0x1000133e, 8) | (unique, 0x100013ab, 8) | inferred |
| 388 | 0x78dec4 | (unique, 0x100013ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013ab, 8) | (unique, 0x23700, 8) | inferred |
| 389 | 0x78dec8 | (register, 0x4000, 8) = (ram, 0x32b560, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32b560, 8), (const, 0x0, 4) | inferred |
| 390 | 0x78dec8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x71d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x71d, 4) | inferred |
| 391 | 0x78dec8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x71d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x71d, 4) | inferred |
| 392 | 0x78dec8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x71d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x71d, 4) | inferred |
| 393 | 0x78dec8 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x71d, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x71d, 4) | inferred |
| 394 | 0x78dec8 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x71d, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x71d, 4) | inferred |
| 395 | 0x78dec8 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x71d, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x71d, 4) | inferred |
| 396 | 0x78dec8 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x71d, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x71d, 4) | inferred |
| 397 | 0x78dec8 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x71d, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x71d, 4) | inferred |
| 398 | 0x78dec8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x71d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x71d, 4) | inferred |
| 399 | 0x78dec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71d, 4) | inferred |
| 400 | 0x78dec8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x71d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x71d, 4) | inferred |
| 401 | 0x78decc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001189, 8) | exact |
| 402 | 0x78decc | (unique, 0x1000066b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 403 | 0x78decc | (unique, 0x1000111d, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x0, 8)) | (unique, 0x1000111d, 8) | (unique, 0x1000066b, 8), (const, 0x0, 8) | inferred |
| 404 | 0x78decc | (unique, 0x10001189, 8) = ptrsub((unique, 0x1000111d, 8), (const, 0x0, 8)) | (unique, 0x10001189, 8) | (unique, 0x1000111d, 8), (const, 0x0, 8) | inferred |
| 405 | 0x78ded0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001125, 8) | exact |
| 406 | 0x78ded0 | (unique, 0x10000673, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x78ded0 | (unique, 0x10001125, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x0, 8)) | (unique, 0x10001125, 8) | (unique, 0x10000673, 8), (const, 0x0, 8) | inferred |
| 408 | 0x78ded4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100013b3, 8) | exact |
| 409 | 0x78ded4 | (unique, 0x1000067b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 410 | 0x78ded4 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (unique, 0x1000067b, 8), (const, 0x0, 8) | inferred |
| 411 | 0x78ded4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000068b, 8), (const, 0x4, 8) | inferred |
| 412 | 0x78ded4 | (unique, 0x100013b3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100013b3, 8) | (unique, 0xcb00, 8) | inferred |
| 413 | 0x78ded8 | (unique, 0x10001216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 414 | 0x78ded8 | (unique, 0x1000121e, 8) = ptrsub((unique, 0x10001216, 8), (const, 0x4, 8)) | (unique, 0x1000121e, 8) | (unique, 0x10001216, 8), (const, 0x4, 8) | inferred |
| 415 | 0x78ded8 | (unique, 0x10001226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x78ded8 | (unique, 0x1000122e, 8) = ptrsub((unique, 0x10001226, 8), (const, 0x8, 8)) | (unique, 0x1000122e, 8) | (unique, 0x10001226, 8), (const, 0x8, 8) | inferred |
| 417 | 0x78ded8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000121e, 8) | exact |
| 418 | 0x78ded8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000122e, 8) | exact |
| 419 | 0x78dee0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 420 | 0x78dee8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x100013bb, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x100013bb, 4) | inferred |
| 421 | 0x78dee8 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (unique, 0x100013c7, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (unique, 0x100013c7, 4) | inferred |
| 422 | 0x78dee8 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 423 | 0x78dee8 | (register, 0x5044, 4) = subpiece((unique, 0x10001236, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10001236, 8), (const, 0x0, 4) | inferred |
| 424 | 0x78dee8 | (unique, 0x10001236, 8) = int_right((unique, 0x100013bf, 8), (const, 0x20, 4)) | (unique, 0x10001236, 8) | (unique, 0x100013bf, 8), (const, 0x20, 4) | inferred |
| 425 | 0x78dee8 | (unique, 0x100013bb, 4) = cast((register, 0x5060, 4)) | (unique, 0x100013bb, 4) | (register, 0x5060, 4) | inferred |
| 426 | 0x78dee8 | (unique, 0x100013bf, 8) = cast((register, 0x5040, 8)) | (unique, 0x100013bf, 8) | (register, 0x5040, 8) | inferred |
| 427 | 0x78dee8 | (unique, 0x100013c7, 4) = cast((register, 0x5064, 4)) | (unique, 0x100013c7, 4) | (register, 0x5064, 4) | inferred |
| 428 | 0x78deec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 429 | 0x78deec | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 430 | 0x78def0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 431 | 0x78def0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 432 | 0x78def8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 433 | 0x78defc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 434 | 0x78df04 | (unique, 0x2b00, 1) = float_less((const, 0x43160000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43160000, 4), (register, 0x5000, 4) | inferred |
| 435 | 0x78df04 | if ((unique, 0x2b00, 1)) goto (ram, 0x78dfe0, 1) |  | (ram, 0x78dfe0, 1), (unique, 0x2b00, 1) | inferred |
| 436 | 0x78df08 | *((unique, 0x100013cb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100013cb, 8), (const, 0x0, 8) | exact |
| 437 | 0x78df08 | *((unique, 0x10001256, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001256, 8), (const, 0x0, 4) | exact |
| 438 | 0x78df08 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x76f, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x76f, 4) | inferred |
| 439 | 0x78df08 | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x771, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x771, 4) | inferred |
| 440 | 0x78df08 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x76f, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x76f, 4) | inferred |
| 441 | 0x78df08 | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x771, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x771, 4) | inferred |
| 442 | 0x78df08 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x76f, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x76f, 4) | inferred |
| 443 | 0x78df08 | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x771, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x771, 4) | inferred |
| 444 | 0x78df08 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x76f, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x76f, 4) | inferred |
| 445 | 0x78df08 | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x771, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x771, 4) | inferred |
| 446 | 0x78df08 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x76f, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x76f, 4) | inferred |
| 447 | 0x78df08 | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x771, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x771, 4) | inferred |
| 448 | 0x78df08 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x76f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x76f, 4) | inferred |
| 449 | 0x78df08 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x771, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x771, 4) | inferred |
| 450 | 0x78df08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76f, 4) | inferred |
| 451 | 0x78df08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x771, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x771, 4) | inferred |
| 452 | 0x78df08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x76f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x76f, 4) | inferred |
| 453 | 0x78df08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x771, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x771, 4) | inferred |
| 454 | 0x78df08 | (unique, 0x100006bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 455 | 0x78df08 | (unique, 0x100006cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 456 | 0x78df08 | (unique, 0x100006db, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (unique, 0x100006bb, 8), (const, 0x0, 8) | inferred |
| 457 | 0x78df08 | (unique, 0x100006fb, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x68, 8)) | (unique, 0x100006fb, 8) | (unique, 0x100006db, 8), (const, 0x68, 8) | inferred |
| 458 | 0x78df08 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x100006fb, 8), (const, 0x0, 8) | inferred |
| 459 | 0x78df08 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000071b, 8), (const, 0x8, 8) | inferred |
| 460 | 0x78df08 | (unique, 0x1000123e, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x0, 8)) | (unique, 0x1000123e, 8) | (unique, 0x100006cb, 8), (const, 0x0, 8) | inferred |
| 461 | 0x78df08 | (unique, 0x10001246, 8) = ptrsub((unique, 0x1000123e, 8), (const, 0x74, 8)) | (unique, 0x10001246, 8) | (unique, 0x1000123e, 8), (const, 0x74, 8) | inferred |
| 462 | 0x78df08 | (unique, 0x1000124e, 8) = ptrsub((unique, 0x10001246, 8), (const, 0x0, 8)) | (unique, 0x1000124e, 8) | (unique, 0x10001246, 8), (const, 0x0, 8) | inferred |
| 463 | 0x78df08 | (unique, 0x10001256, 8) = ptrsub((unique, 0x1000124e, 8), (const, 0x4, 8)) | (unique, 0x10001256, 8) | (unique, 0x1000124e, 8), (const, 0x4, 8) | inferred |
| 464 | 0x78df08 | (unique, 0x1000125e, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x0, 8)) | (unique, 0x1000125e, 8) | (unique, 0x100006cb, 8), (const, 0x0, 8) | inferred |
| 465 | 0x78df08 | (unique, 0x10001266, 8) = ptrsub((unique, 0x1000125e, 8), (const, 0x74, 8)) | (unique, 0x10001266, 8) | (unique, 0x1000125e, 8), (const, 0x74, 8) | inferred |
| 466 | 0x78df08 | (unique, 0x1000126e, 8) = ptrsub((unique, 0x10001266, 8), (const, 0x0, 8)) | (unique, 0x1000126e, 8) | (unique, 0x10001266, 8), (const, 0x0, 8) | inferred |
| 467 | 0x78df08 | (unique, 0x10001276, 8) = ptrsub((unique, 0x1000126e, 8), (const, 0x8, 8)) | (unique, 0x10001276, 8) | (unique, 0x1000126e, 8), (const, 0x8, 8) | inferred |
| 468 | 0x78df08 | *((unique, 0x10001276, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001276, 8), (const, 0x0, 4) | exact |
| 469 | 0x78df08 | (unique, 0x100013cb, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100013cb, 8) | (unique, 0xef00, 8) | inferred |
| 470 | 0x78df0c | *((unique, 0x10001296, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001296, 8), (const, 0x0, 4) | exact |
| 471 | 0x78df0c | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x774, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x774, 4) | inferred |
| 472 | 0x78df0c | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x774, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x774, 4) | inferred |
| 473 | 0x78df0c | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x774, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x774, 4) | inferred |
| 474 | 0x78df0c | (ram, 0x98dc34, 4) = indirect((ram, 0x98dc34, 4), (const, 0x774, 4)) | (ram, 0x98dc34, 4) | (ram, 0x98dc34, 4), (const, 0x774, 4) | inferred |
| 475 | 0x78df0c | (ram, 0xa7690a, 1) = indirect((ram, 0xa7690a, 1), (const, 0x774, 4)) | (ram, 0xa7690a, 1) | (ram, 0xa7690a, 1), (const, 0x774, 4) | inferred |
| 476 | 0x78df0c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x774, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x774, 4) | inferred |
| 477 | 0x78df0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x774, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x774, 4) | inferred |
| 478 | 0x78df0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x774, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x774, 4) | inferred |
| 479 | 0x78df0c | (unique, 0x1000074b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000074b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 480 | 0x78df0c | (unique, 0x1000127e, 8) = ptrsub((unique, 0x1000074b, 8), (const, 0x0, 8)) | (unique, 0x1000127e, 8) | (unique, 0x1000074b, 8), (const, 0x0, 8) | inferred |
| 481 | 0x78df0c | (unique, 0x10001286, 8) = ptrsub((unique, 0x1000127e, 8), (const, 0x68, 8)) | (unique, 0x10001286, 8) | (unique, 0x1000127e, 8), (const, 0x68, 8) | inferred |
| 482 | 0x78df0c | (unique, 0x1000128e, 8) = ptrsub((unique, 0x10001286, 8), (const, 0x0, 8)) | (unique, 0x1000128e, 8) | (unique, 0x10001286, 8), (const, 0x0, 8) | inferred |
| 483 | 0x78df0c | (unique, 0x10001296, 8) = ptrsub((unique, 0x1000128e, 8), (const, 0x0, 8)) | (unique, 0x10001296, 8) | (unique, 0x1000128e, 8), (const, 0x0, 8) | inferred |
| 484 | 0x78df0c | (unique, 0x1000129e, 8) = ptrsub((unique, 0x1000074b, 8), (const, 0x0, 8)) | (unique, 0x1000129e, 8) | (unique, 0x1000074b, 8), (const, 0x0, 8) | inferred |
| 485 | 0x78df0c | (unique, 0x100012a6, 8) = ptrsub((unique, 0x1000129e, 8), (const, 0x68, 8)) | (unique, 0x100012a6, 8) | (unique, 0x1000129e, 8), (const, 0x68, 8) | inferred |
| 486 | 0x78df0c | (unique, 0x100012ae, 8) = ptrsub((unique, 0x100012a6, 8), (const, 0x0, 8)) | (unique, 0x100012ae, 8) | (unique, 0x100012a6, 8), (const, 0x0, 8) | inferred |
| 487 | 0x78df0c | (unique, 0x100012b6, 8) = ptrsub((unique, 0x100012ae, 8), (const, 0x4, 8)) | (unique, 0x100012b6, 8) | (unique, 0x100012ae, 8), (const, 0x4, 8) | inferred |
| 488 | 0x78df0c | *((unique, 0x100012b6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100012b6, 8), (const, 0x0, 4) | exact |
| 489 | 0x78df14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 490 | 0x78df14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x764, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x764, 8) | inferred |
| 491 | 0x78df18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x78df18 | (unique, 0x10000783, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x78df18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000783, 8), (const, 0x5a0, 8) | inferred |
| 494 | 0x78df28 | (unique, 0x24900, 1) = int_and((unique, 0x10001401, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x10001401, 1), (const, 0xfb, 1) | inferred |
| 495 | 0x78df28 | (unique, 0x10001401, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001401, 1) | (unique, 0x4a100, 1) | inferred |
| 496 | 0x78df2c | *((unique, 0xbc00, 8)) = (unique, 0x10001402, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001402, 1) | exact |
| 497 | 0x78df2c | (ram, 0x98dc28, 4) = indirect((ram, 0x98dc28, 4), (const, 0x7be, 4)) | (ram, 0x98dc28, 4) | (ram, 0x98dc28, 4), (const, 0x7be, 4) | inferred |
| 498 | 0x78df2c | (ram, 0x98dc2c, 4) = indirect((ram, 0x98dc2c, 4), (const, 0x7be, 4)) | (ram, 0x98dc2c, 4) | (ram, 0x98dc2c, 4), (const, 0x7be, 4) | inferred |
| 499 | 0x78df2c | (ram, 0x98dc30, 4) = indirect((ram, 0x98dc30, 4), (const, 0x7be, 4)) | (ram, 0x98dc30, 4) | (ram, 0x98dc30, 4), (const, 0x7be, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 101 | **Edges:** 159

```mermaid
flowchart TD
    BB0["Block 0\n0x78dce8\n0x78dd1c"]
    BB1["Block 1\n0x78dd20\n0x78dd2c"]
    BB2["Block 2\n0x78dd30\n0x78dd34"]
    BB3["Block 3\n0x78dd50\n0x78dd54"]
    BB4["Block 4\n0x78dd58\n0x78dd58"]
    BB5["Block 5\n0x78dd38\n0x78dd48"]
    BB6["Block 6\n0x78dd5c\n0x78dd68"]
    BB7["Block 7\n0x78dd6c\n0x78dd9c"]
    BB8["Block 8\n0x78dda0\n0x78ddb0"]
    BB9["Block 9\n0x78ddb4\n0x78ddcc"]
    BB10["Block 10\n0x78ddd0\n0x78ddd8"]
    BB11["Block 11\n0x78dddc\n0x78dde8"]
    BB12["Block 12\n0x78ddec\n0x78ddf4"]
    BB13["Block 13\n0x78ddf8\n0x78de00"]
    BB14["Block 14\n0x78de04\n0x78de18"]
    BB15["Block 15\n0x78de1c\n0x78de30"]
    BB16["Block 16\n0x78de34\n0x78de48"]
    BB17["Block 17\n0x78de4c\n0x78de7c"]
    BB18["Block 18\n0x78de80\n0x78dec4"]
    BB19["Block 19\n0x78dec4\n0x78dec4"]
    BB20["Block 20\n0x78dec4\n0x78df04"]
    BB21["Block 21\n0x78df08\n0x78e504"]
    BB22["Block 22\n0x78dfb4\n0x78dfdc"]
    BB23["Block 23\n0x78df6c\n0x78e504"]
    BB24["Block 24\n0x78df14\n0x78df34"]
    BB25["Block 25\n0x78df38\n0x78df48"]
    BB26["Block 26\n0x78df4c\n0x78df54"]
    BB27["Block 27\n0x78df58\n0x78df5c"]
    BB28["Block 28\n0x78df60\n0x78df68"]
    BB29["Block 29\n0x78dfe0\n0x78dfec"]
    BB30["Block 30\n0x78dff0\n0x78e000"]
    BB31["Block 31\n0x78e158\n0x78e160"]
    BB32["Block 32\n0x78e164\n0x78e170"]
    BB33["Block 33\n0x78e004\n0x78e018"]
    BB34["Block 34\n0x78e058\n0x78e064"]
    BB35["Block 35\n0x78e068\n0x78e06c"]
    BB36["Block 36\n0x78e070\n0x78e074"]
    BB37["Block 37\n0x78e01c\n0x78e030"]
    BB38["Block 38\n0x78e034\n0x78e034"]
    BB39["Block 39\n0x78e038\n0x78e054"]
    BB40["Block 40\n0x78e078\n0x78e090"]
    BB41["Block 41\n0x78e094\n0x78e094"]
    BB42["Block 42\n0x78e098\n0x78e0a8"]
    BB43["Block 43\n0x78e0ac\n0x78e0ac"]
    BB44["Block 44\n0x78e0b0\n0x78e0cc"]
    BB45["Block 45\n0x78e0d0\n0x78e0d8"]
    BB46["Block 46\n0x78e0dc\n0x78e0ec"]
    BB47["Block 47\n0x78e0f0\n0x78e10c"]
    BB48["Block 48\n0x78e174\n0x78e17c"]
    BB49["Block 49\n0x78e110\n0x78e120"]
    BB50["Block 50\n0x78e124\n0x78e128"]
    BB51["Block 51\n0x78e12c\n0x78e144"]
    BB52["Block 52\n0x78e148\n0x78e154"]
    BB53["Block 53\n0x78e180\n0x78e184"]
    BB54["Block 54\n0x78e184\n0x78e184"]
    BB55["Block 55\n0x78e188\n0x78e1a8"]
    BB56["Block 56\n0x78e1ac\n0x78e1b0"]
    BB57["Block 57\n0x78e1b4\n0x78e1c0"]
    BB58["Block 58\n0x78e1c4\n0x78e1d4"]
    BB59["Block 59\n0x78e1d8\n0x78e1e4"]
    BB60["Block 60\n0x78e1e8\n0x78e1f0"]
    BB61["Block 61\n0x78e1f4\n0x78e1fc"]
    BB62["Block 62\n0x78e200\n0x78e220"]
    BB63["Block 63\n0x78e220\n0x78e220"]
    BB64["Block 64\n0x78e220\n0x78e22c"]
    BB65["Block 65\n0x78e22c\n0x78e22c"]
    BB66["Block 66\n0x78e22c\n0x78e24c"]
    BB67["Block 67\n0x78e250\n0x78e264"]
    BB68["Block 68\n0x78e268\n0x78e270"]
    BB69["Block 69\n0x78e298\n0x78e2a4"]
    BB70["Block 70\n0x78e274\n0x78e278"]
    BB71["Block 71\n0x78e2a8\n0x78e2b4"]
    BB72["Block 72\n0x78e27c\n0x78e294"]
    BB73["Block 73\n0x78e2b8\n0x78e2cc"]
    BB74["Block 74\n0x78e2d0\n0x78e2d4"]
    BB75["Block 75\n0x78e2d8\n0x78e2dc"]
    BB76["Block 76\n0x78e2e0\n0x78e308"]
    BB77["Block 77\n0x78e30c\n0x78e330"]
    BB78["Block 78\n0x78e334\n0x78e370"]
    BB79["Block 79\n0x78e374\n0x78e388"]
    BB80["Block 80\n0x78e38c\n0x78e398"]
    BB81["Block 81\n0x78e39c\n0x78e3ac"]
    BB82["Block 82\n0x78e3b8\n0x78e3b8"]
    BB83["Block 83\n0x78e3b0\n0x78e3b4"]
    BB84["Block 84\n0x78e3bc\n0x78e3e8"]
    BB85["Block 85\n0x78e43c\n0x78e448"]
    BB86["Block 86\n0x78e44c\n0x78e454"]
    BB87["Block 87\n0x78e3ec\n0x78e400"]
    BB88["Block 88\n0x78e404\n0x78e428"]
    BB89["Block 89\n0x78e42c\n0x78e438"]
    BB90["Block 90\n0x78e458\n0x78e468"]
    BB91["Block 91\n0x78e46c\n0x78e470"]
    BB92["Block 92\n0x78e474\n0x78e480"]
    BB93["Block 93\n0x78e494\n0x78e494"]
    BB94["Block 94\n0x78e484\n0x78e490"]
    BB95["Block 95\n0x78e498\n0x78e4a4"]
    BB96["Block 96\n0x78e4b0\n0x78e4bc"]
    BB97["Block 97\n0x78e4bc\n0x78e4bc"]
    BB98["Block 98\n0x78e4bc\n0x78e4e8"]
    BB99["Block 99\n0x78e4a8\n0x78e4ac"]
    BB100["Block 100\n0x78e4ec\n0x78e504"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"switch case"| BB24
    BB17 -->|"switch case"| BB29
    BB17 -->|"switch case"| BB23
    BB17 -->|"switch case"| BB22
    BB17 -->|"switch case"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB44
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB43
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB58
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB58
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB58
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB53
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB80
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB80
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB80
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB80
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB73
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB80
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB78
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB78
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB87
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB91
    BB86 -->|"fallthrough"| BB90
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB91
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB100
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB99
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB100
    BB99 -->|"fallthrough"| BB100
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78dce8 | 0x78dd1c | 0 | 1 |
| 1 | 0x78dd20 | 0x78dd2c | 2 | 2 |
| 2 | 0x78dd30 | 0x78dd34 | 1 | 2 |
| 3 | 0x78dd50 | 0x78dd54 | 1 | 1 |
| 4 | 0x78dd58 | 0x78dd58 | 2 | 1 |
| 5 | 0x78dd38 | 0x78dd48 | 1 | 2 |
| 6 | 0x78dd5c | 0x78dd68 | 2 | 2 |
| 7 | 0x78dd6c | 0x78dd9c | 1 | 2 |
| 8 | 0x78dda0 | 0x78ddb0 | 1 | 1 |
| 9 | 0x78ddb4 | 0x78ddcc | 3 | 2 |
| 10 | 0x78ddd0 | 0x78ddd8 | 1 | 2 |
| 11 | 0x78dddc | 0x78dde8 | 1 | 2 |
| 12 | 0x78ddec | 0x78ddf4 | 1 | 2 |
| 13 | 0x78ddf8 | 0x78de00 | 1 | 2 |
| 14 | 0x78de04 | 0x78de18 | 1 | 2 |
| 15 | 0x78de1c | 0x78de30 | 1 | 2 |
| 16 | 0x78de34 | 0x78de48 | 1 | 1 |
| 17 | 0x78de4c | 0x78de7c | 8 | 5 |
| 18 | 0x78de80 | 0x78dec4 | 1 | 2 |
| 19 | 0x78dec4 | 0x78dec4 | 1 | 1 |
| 20 | 0x78dec4 | 0x78df04 | 2 | 2 |
| 21 | 0x78df08 | 0x78e504 | 1 | 0 |
| 22 | 0x78dfb4 | 0x78dfdc | 1 | 1 |
| 23 | 0x78df6c | 0x78e504 | 1 | 0 |
| 24 | 0x78df14 | 0x78df34 | 1 | 2 |
| 25 | 0x78df38 | 0x78df48 | 1 | 1 |
| 26 | 0x78df4c | 0x78df54 | 2 | 2 |
| 27 | 0x78df58 | 0x78df5c | 1 | 1 |
| 28 | 0x78df60 | 0x78df68 | 2 | 1 |
| 29 | 0x78dfe0 | 0x78dfec | 4 | 2 |
| 30 | 0x78dff0 | 0x78e000 | 1 | 2 |
| 31 | 0x78e158 | 0x78e160 | 2 | 2 |
| 32 | 0x78e164 | 0x78e170 | 1 | 1 |
| 33 | 0x78e004 | 0x78e018 | 1 | 2 |
| 34 | 0x78e058 | 0x78e064 | 1 | 2 |
| 35 | 0x78e068 | 0x78e06c | 1 | 1 |
| 36 | 0x78e070 | 0x78e074 | 2 | 2 |
| 37 | 0x78e01c | 0x78e030 | 1 | 2 |
| 38 | 0x78e034 | 0x78e034 | 2 | 2 |
| 39 | 0x78e038 | 0x78e054 | 1 | 1 |
| 40 | 0x78e078 | 0x78e090 | 2 | 1 |
| 41 | 0x78e094 | 0x78e094 | 2 | 1 |
| 42 | 0x78e098 | 0x78e0a8 | 2 | 1 |
| 43 | 0x78e0ac | 0x78e0ac | 2 | 1 |
| 44 | 0x78e0b0 | 0x78e0cc | 2 | 2 |
| 45 | 0x78e0d0 | 0x78e0d8 | 1 | 2 |
| 46 | 0x78e0dc | 0x78e0ec | 1 | 2 |
| 47 | 0x78e0f0 | 0x78e10c | 1 | 2 |
| 48 | 0x78e174 | 0x78e17c | 1 | 1 |
| 49 | 0x78e110 | 0x78e120 | 1 | 2 |
| 50 | 0x78e124 | 0x78e128 | 1 | 2 |
| 51 | 0x78e12c | 0x78e144 | 1 | 1 |
| 52 | 0x78e148 | 0x78e154 | 3 | 1 |
| 53 | 0x78e180 | 0x78e184 | 2 | 2 |
| 54 | 0x78e184 | 0x78e184 | 1 | 1 |
| 55 | 0x78e188 | 0x78e1a8 | 2 | 2 |
| 56 | 0x78e1ac | 0x78e1b0 | 1 | 2 |
| 57 | 0x78e1b4 | 0x78e1c0 | 1 | 1 |
| 58 | 0x78e1c4 | 0x78e1d4 | 6 | 2 |
| 59 | 0x78e1d8 | 0x78e1e4 | 1 | 2 |
| 60 | 0x78e1e8 | 0x78e1f0 | 2 | 2 |
| 61 | 0x78e1f4 | 0x78e1fc | 1 | 1 |
| 62 | 0x78e200 | 0x78e220 | 1 | 2 |
| 63 | 0x78e220 | 0x78e220 | 1 | 1 |
| 64 | 0x78e220 | 0x78e22c | 2 | 2 |
| 65 | 0x78e22c | 0x78e22c | 1 | 1 |
| 66 | 0x78e22c | 0x78e24c | 2 | 2 |
| 67 | 0x78e250 | 0x78e264 | 1 | 2 |
| 68 | 0x78e268 | 0x78e270 | 1 | 2 |
| 69 | 0x78e298 | 0x78e2a4 | 1 | 1 |
| 70 | 0x78e274 | 0x78e278 | 1 | 2 |
| 71 | 0x78e2a8 | 0x78e2b4 | 1 | 1 |
| 72 | 0x78e27c | 0x78e294 | 1 | 1 |
| 73 | 0x78e2b8 | 0x78e2cc | 3 | 2 |
| 74 | 0x78e2d0 | 0x78e2d4 | 1 | 2 |
| 75 | 0x78e2d8 | 0x78e2dc | 1 | 2 |
| 76 | 0x78e2e0 | 0x78e308 | 1 | 2 |
| 77 | 0x78e30c | 0x78e330 | 1 | 1 |
| 78 | 0x78e334 | 0x78e370 | 4 | 2 |
| 79 | 0x78e374 | 0x78e388 | 1 | 1 |
| 80 | 0x78e38c | 0x78e398 | 7 | 2 |
| 81 | 0x78e39c | 0x78e3ac | 1 | 2 |
| 82 | 0x78e3b8 | 0x78e3b8 | 2 | 1 |
| 83 | 0x78e3b0 | 0x78e3b4 | 1 | 1 |
| 84 | 0x78e3bc | 0x78e3e8 | 2 | 2 |
| 85 | 0x78e43c | 0x78e448 | 1 | 2 |
| 86 | 0x78e44c | 0x78e454 | 1 | 1 |
| 87 | 0x78e3ec | 0x78e400 | 1 | 2 |
| 88 | 0x78e404 | 0x78e428 | 1 | 2 |
| 89 | 0x78e42c | 0x78e438 | 2 | 1 |
| 90 | 0x78e458 | 0x78e468 | 2 | 1 |
| 91 | 0x78e46c | 0x78e470 | 3 | 2 |
| 92 | 0x78e474 | 0x78e480 | 1 | 2 |
| 93 | 0x78e494 | 0x78e494 | 1 | 1 |
| 94 | 0x78e484 | 0x78e490 | 1 | 1 |
| 95 | 0x78e498 | 0x78e4a4 | 2 | 2 |
| 96 | 0x78e4b0 | 0x78e4bc | 1 | 2 |
| 97 | 0x78e4bc | 0x78e4bc | 1 | 1 |
| 98 | 0x78e4bc | 0x78e4e8 | 2 | 1 |
| 99 | 0x78e4a8 | 0x78e4ac | 1 | 1 |
| 100 | 0x78e4ec | 0x78e504 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 94 | **Edges:** 150

```mermaid
flowchart TD
    BB0["Block 0\n0x78dce8\n0x78dd1f"]
    BB1["Block 1\n0x78dd20\n0x78dd2f"]
    BB2["Block 2\n0x78dd30\n0x78dd37"]
    BB3["Block 3\n0x78dd38\n0x78dd4b"]
    BB4["Block 4\n0x78dd4c\n0x78dd4f"]
    BB5["Block 5\n0x78dd50\n0x78dd57"]
    BB6["Block 6\n0x78dd58\n0x78dd5b"]
    BB7["Block 7\n0x78dd5c\n0x78dd6b"]
    BB8["Block 8\n0x78dd6c\n0x78dd9f"]
    BB9["Block 9\n0x78dda0\n0x78ddb3"]
    BB10["Block 10\n0x78ddb4\n0x78ddcf"]
    BB11["Block 11\n0x78ddd0\n0x78dddb"]
    BB12["Block 12\n0x78dddc\n0x78ddeb"]
    BB13["Block 13\n0x78ddec\n0x78ddf7"]
    BB14["Block 14\n0x78ddf8\n0x78de03"]
    BB15["Block 15\n0x78de04\n0x78de1b"]
    BB16["Block 16\n0x78de1c\n0x78de33"]
    BB17["Block 17\n0x78de34\n0x78de4b"]
    BB18["Block 18\n0x78de4c\n0x78de6b"]
    BB19["Block 19\n0x78de6c\n0x78de7b"]
    BB20["Block 20\n0x78de7c\n0x78de7f"]
    BB21["Block 21\n0x78de80\n0x78df07"]
    BB22["Block 22\n0x78df08\n0x78df13"]
    BB23["Block 23\n0x78df14\n0x78df37"]
    BB24["Block 24\n0x78df38\n0x78df4b"]
    BB25["Block 25\n0x78df4c\n0x78df57"]
    BB26["Block 26\n0x78df58\n0x78df5f"]
    BB27["Block 27\n0x78df60\n0x78df6b"]
    BB28["Block 28\n0x78df6c\n0x78dfb3"]
    BB29["Block 29\n0x78dfb4\n0x78dfdf"]
    BB30["Block 30\n0x78dfe0\n0x78dfef"]
    BB31["Block 31\n0x78dff0\n0x78e003"]
    BB32["Block 32\n0x78e004\n0x78e01b"]
    BB33["Block 33\n0x78e01c\n0x78e033"]
    BB34["Block 34\n0x78e034\n0x78e037"]
    BB35["Block 35\n0x78e038\n0x78e057"]
    BB36["Block 36\n0x78e058\n0x78e067"]
    BB37["Block 37\n0x78e068\n0x78e06f"]
    BB38["Block 38\n0x78e070\n0x78e077"]
    BB39["Block 39\n0x78e078\n0x78e093"]
    BB40["Block 40\n0x78e094\n0x78e097"]
    BB41["Block 41\n0x78e098\n0x78e0ab"]
    BB42["Block 42\n0x78e0ac\n0x78e0af"]
    BB43["Block 43\n0x78e0b0\n0x78e0cf"]
    BB44["Block 44\n0x78e0d0\n0x78e0db"]
    BB45["Block 45\n0x78e0dc\n0x78e0ef"]
    BB46["Block 46\n0x78e0f0\n0x78e10f"]
    BB47["Block 47\n0x78e110\n0x78e123"]
    BB48["Block 48\n0x78e124\n0x78e12b"]
    BB49["Block 49\n0x78e12c\n0x78e147"]
    BB50["Block 50\n0x78e148\n0x78e157"]
    BB51["Block 51\n0x78e158\n0x78e163"]
    BB52["Block 52\n0x78e164\n0x78e173"]
    BB53["Block 53\n0x78e174\n0x78e17f"]
    BB54["Block 54\n0x78e180\n0x78e1ab"]
    BB55["Block 55\n0x78e1ac\n0x78e1b3"]
    BB56["Block 56\n0x78e1b4\n0x78e1c3"]
    BB57["Block 57\n0x78e1c4\n0x78e1d7"]
    BB58["Block 58\n0x78e1d8\n0x78e1e7"]
    BB59["Block 59\n0x78e1e8\n0x78e1f3"]
    BB60["Block 60\n0x78e1f4\n0x78e1ff"]
    BB61["Block 61\n0x78e200\n0x78e24f"]
    BB62["Block 62\n0x78e250\n0x78e267"]
    BB63["Block 63\n0x78e268\n0x78e273"]
    BB64["Block 64\n0x78e274\n0x78e27b"]
    BB65["Block 65\n0x78e27c\n0x78e297"]
    BB66["Block 66\n0x78e298\n0x78e2a7"]
    BB67["Block 67\n0x78e2a8\n0x78e2b7"]
    BB68["Block 68\n0x78e2b8\n0x78e2cf"]
    BB69["Block 69\n0x78e2d0\n0x78e2d7"]
    BB70["Block 70\n0x78e2d8\n0x78e2df"]
    BB71["Block 71\n0x78e2e0\n0x78e30b"]
    BB72["Block 72\n0x78e30c\n0x78e333"]
    BB73["Block 73\n0x78e334\n0x78e373"]
    BB74["Block 74\n0x78e374\n0x78e38b"]
    BB75["Block 75\n0x78e38c\n0x78e39b"]
    BB76["Block 76\n0x78e39c\n0x78e3af"]
    BB77["Block 77\n0x78e3b0\n0x78e3b7"]
    BB78["Block 78\n0x78e3b8\n0x78e3bb"]
    BB79["Block 79\n0x78e3bc\n0x78e3eb"]
    BB80["Block 80\n0x78e3ec\n0x78e403"]
    BB81["Block 81\n0x78e404\n0x78e42b"]
    BB82["Block 82\n0x78e42c\n0x78e43b"]
    BB83["Block 83\n0x78e43c\n0x78e44b"]
    BB84["Block 84\n0x78e44c\n0x78e457"]
    BB85["Block 85\n0x78e458\n0x78e46b"]
    BB86["Block 86\n0x78e46c\n0x78e473"]
    BB87["Block 87\n0x78e474\n0x78e483"]
    BB88["Block 88\n0x78e484\n0x78e493"]
    BB89["Block 89\n0x78e494\n0x78e497"]
    BB90["Block 90\n0x78e498\n0x78e4a7"]
    BB91["Block 91\n0x78e4a8\n0x78e4af"]
    BB92["Block 92\n0x78e4b0\n0x78e4eb"]
    BB93["Block 93\n0x78e4ec\n0x78e507"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"COMPUTED JUMP"| BB23
    BB20 -->|"COMPUTED JUMP"| BB30
    BB20 -->|"COMPUTED JUMP"| BB28
    BB20 -->|"COMPUTED JUMP"| BB29
    BB20 -->|"COMPUTED JUMP"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB93
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"UNCONDITIONAL JUMP"| BB93
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB51
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB51
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB34
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB57
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB57
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB57
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB53
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB54
    BB51 -->|"CONDITIONAL JUMP"| BB43
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB42
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB75
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB75
    BB61 -->|"CONDITIONAL JUMP"| BB75
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB75
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB68
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB75
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB79
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB86
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB85
    BB83 -->|"CONDITIONAL JUMP"| BB86
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB93
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB90
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB93
    BB92 -->|"FALL THROUGH"| BB93
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78dce8 | 0x78dd1f | 14 |
| 1 | 0x78dd20 | 0x78dd2f | 4 |
| 2 | 0x78dd30 | 0x78dd37 | 2 |
| 3 | 0x78dd38 | 0x78dd4b | 5 |
| 4 | 0x78dd4c | 0x78dd4f | 1 |
| 5 | 0x78dd50 | 0x78dd57 | 2 |
| 6 | 0x78dd58 | 0x78dd5b | 1 |
| 7 | 0x78dd5c | 0x78dd6b | 4 |
| 8 | 0x78dd6c | 0x78dd9f | 13 |
| 9 | 0x78dda0 | 0x78ddb3 | 5 |
| 10 | 0x78ddb4 | 0x78ddcf | 7 |
| 11 | 0x78ddd0 | 0x78dddb | 3 |
| 12 | 0x78dddc | 0x78ddeb | 4 |
| 13 | 0x78ddec | 0x78ddf7 | 3 |
| 14 | 0x78ddf8 | 0x78de03 | 3 |
| 15 | 0x78de04 | 0x78de1b | 6 |
| 16 | 0x78de1c | 0x78de33 | 6 |
| 17 | 0x78de34 | 0x78de4b | 6 |
| 18 | 0x78de4c | 0x78de6b | 8 |
| 19 | 0x78de6c | 0x78de7b | 4 |
| 20 | 0x78de7c | 0x78de7f | 1 |
| 21 | 0x78de80 | 0x78df07 | 34 |
| 22 | 0x78df08 | 0x78df13 | 3 |
| 23 | 0x78df14 | 0x78df37 | 9 |
| 24 | 0x78df38 | 0x78df4b | 5 |
| 25 | 0x78df4c | 0x78df57 | 3 |
| 26 | 0x78df58 | 0x78df5f | 2 |
| 27 | 0x78df60 | 0x78df6b | 3 |
| 28 | 0x78df6c | 0x78dfb3 | 18 |
| 29 | 0x78dfb4 | 0x78dfdf | 11 |
| 30 | 0x78dfe0 | 0x78dfef | 4 |
| 31 | 0x78dff0 | 0x78e003 | 5 |
| 32 | 0x78e004 | 0x78e01b | 6 |
| 33 | 0x78e01c | 0x78e033 | 6 |
| 34 | 0x78e034 | 0x78e037 | 1 |
| 35 | 0x78e038 | 0x78e057 | 8 |
| 36 | 0x78e058 | 0x78e067 | 4 |
| 37 | 0x78e068 | 0x78e06f | 2 |
| 38 | 0x78e070 | 0x78e077 | 2 |
| 39 | 0x78e078 | 0x78e093 | 7 |
| 40 | 0x78e094 | 0x78e097 | 1 |
| 41 | 0x78e098 | 0x78e0ab | 5 |
| 42 | 0x78e0ac | 0x78e0af | 1 |
| 43 | 0x78e0b0 | 0x78e0cf | 8 |
| 44 | 0x78e0d0 | 0x78e0db | 3 |
| 45 | 0x78e0dc | 0x78e0ef | 5 |
| 46 | 0x78e0f0 | 0x78e10f | 8 |
| 47 | 0x78e110 | 0x78e123 | 5 |
| 48 | 0x78e124 | 0x78e12b | 2 |
| 49 | 0x78e12c | 0x78e147 | 7 |
| 50 | 0x78e148 | 0x78e157 | 4 |
| 51 | 0x78e158 | 0x78e163 | 3 |
| 52 | 0x78e164 | 0x78e173 | 4 |
| 53 | 0x78e174 | 0x78e17f | 3 |
| 54 | 0x78e180 | 0x78e1ab | 11 |
| 55 | 0x78e1ac | 0x78e1b3 | 2 |
| 56 | 0x78e1b4 | 0x78e1c3 | 4 |
| 57 | 0x78e1c4 | 0x78e1d7 | 5 |
| 58 | 0x78e1d8 | 0x78e1e7 | 4 |
| 59 | 0x78e1e8 | 0x78e1f3 | 3 |
| 60 | 0x78e1f4 | 0x78e1ff | 3 |
| 61 | 0x78e200 | 0x78e24f | 20 |
| 62 | 0x78e250 | 0x78e267 | 6 |
| 63 | 0x78e268 | 0x78e273 | 3 |
| 64 | 0x78e274 | 0x78e27b | 2 |
| 65 | 0x78e27c | 0x78e297 | 7 |
| 66 | 0x78e298 | 0x78e2a7 | 4 |
| 67 | 0x78e2a8 | 0x78e2b7 | 4 |
| 68 | 0x78e2b8 | 0x78e2cf | 6 |
| 69 | 0x78e2d0 | 0x78e2d7 | 2 |
| 70 | 0x78e2d8 | 0x78e2df | 2 |
| 71 | 0x78e2e0 | 0x78e30b | 11 |
| 72 | 0x78e30c | 0x78e333 | 10 |
| 73 | 0x78e334 | 0x78e373 | 16 |
| 74 | 0x78e374 | 0x78e38b | 6 |
| 75 | 0x78e38c | 0x78e39b | 4 |
| 76 | 0x78e39c | 0x78e3af | 5 |
| 77 | 0x78e3b0 | 0x78e3b7 | 2 |
| 78 | 0x78e3b8 | 0x78e3bb | 1 |
| 79 | 0x78e3bc | 0x78e3eb | 12 |
| 80 | 0x78e3ec | 0x78e403 | 6 |
| 81 | 0x78e404 | 0x78e42b | 10 |
| 82 | 0x78e42c | 0x78e43b | 4 |
| 83 | 0x78e43c | 0x78e44b | 4 |
| 84 | 0x78e44c | 0x78e457 | 3 |
| 85 | 0x78e458 | 0x78e46b | 5 |
| 86 | 0x78e46c | 0x78e473 | 2 |
| 87 | 0x78e474 | 0x78e483 | 4 |
| 88 | 0x78e484 | 0x78e493 | 4 |
| 89 | 0x78e494 | 0x78e497 | 1 |
| 90 | 0x78e498 | 0x78e4a7 | 4 |
| 91 | 0x78e4a8 | 0x78e4af | 2 |
| 92 | 0x78e4b0 | 0x78e4eb | 15 |
| 93 | 0x78e4ec | 0x78e507 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 9 | 17 |
| 17 | 18 |
| 20 | 21 |
| 17 | 22 |
| 17 | 23 |
| 17 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 33 | 37 |
| 33 | 38 |
| 38 | 39 |
| 33 | 40 |
| 33 | 41 |
| 33 | 42 |
| 29 | 43 |
| 29 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 47 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 44 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 59 | 62 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 68 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 74 | 78 |
| 78 | 79 |
| 80 | 81 |
| 80 | 82 |
| 81 | 83 |
| 80 | 84 |
| 84 | 85 |
| 85 | 86 |
| 84 | 87 |
| 87 | 88 |
| 87 | 89 |
| 84 | 90 |
| 84 | 91 |
| 91 | 92 |
| 92 | 93 |
| 92 | 94 |
| 92 | 95 |
| 95 | 96 |
| 95 | 99 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 17 | — | 5 | 0..4 | 24, 29, 23, 22, 18 | out_edges=5 |
| jump_table_candidate | 17 | 0x78de7c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d310, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x327a70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f060, 8) |
| call_arg | callee: (ram, 0x31bce0, 8) |
| global_write | addr: (unique, 0x100011fe, 8) |
| global_write | addr: (unique, 0x1000120e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b560, 8) |
| global_write | addr: (unique, 0x100013cb, 8) |
| global_write | addr: (unique, 0x10001256, 8) |
| global_write | addr: (unique, 0x10001276, 8) |
| global_write | addr: (unique, 0x10001296, 8) |
| global_write | addr: (unique, 0x100012b6, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x330200, 8) |
| call_arg | callee: (ram, 0x32db20, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    Service_callee["Service"]
    ProcessControl -->|"call"| Service_callee
    ProcessDelayedExplosion_callee["ProcessDelayedExplosion"]
    ProcessControl -->|"call"| ProcessDelayedExplosion_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControl -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessControl -->|"call"| FindPlayerVehicle_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    ProcessControl -->|"call"| GetVehicleAppearance_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    UpdateClumpAlpha_callee["UpdateClumpAlpha"]
    ProcessControl -->|"call"| UpdateClumpAlpha_callee
    ProcessCarAlarm_callee["ProcessCarAlarm"]
    ProcessControl -->|"call"| ProcessCarAlarm_callee
    FindPlayerCentreOfWorld_NoSniperShift_callee["FindPlayerCentreOfWorld_NoSniperShift"]
    ProcessControl -->|"call"| FindPlayerCentreOfWorld_NoSniperShift_callee
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
    DoFixedMachineGuns_callee["DoFixedMachineGuns"]
    ProcessControl -->|"call"| DoFixedMachineGuns_callee
    DoDriveByShootings_callee["DoDriveByShootings"]
    ProcessControl -->|"call"| DoDriveByShootings_callee
    UpdateCarAI_callee["UpdateCarAI"]
    ProcessControl -->|"call"| UpdateCarAI_callee
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    UpdateCarAI_callee["UpdateCarAI"]
    ProcessControl -->|"call"| UpdateCarAI_callee
    SteerAICarWithPhysics_callee["SteerAICarWithPhysics"]
    ProcessControl -->|"call"| SteerAICarWithPhysics_callee
    ReduceVehicleDamage_callee["ReduceVehicleDamage"]
    ProcessControl -->|"call"| ReduceVehicleDamage_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessControl -->|"call"| FindPlayerVehicle_callee
    Say_callee["Say"]
    ProcessControl -->|"call"| Say_callee
    Kill_callee["Kill"]
    ProcessControl -->|"call"| Kill_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ProcessControl -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    ProcessControl -->|"call"| Play_callee
    CEventVehicleOnFire_callee["CEventVehicleOnFire"]
    ProcessControl -->|"call"| CEventVehicleOnFire_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    ProcessControl -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    ProcessControl -->|"call"| Add_callee
    _CEventVehicleOnFire_callee["~CEventVehicleOnFire"]
    ProcessControl -->|"call"| _CEventVehicleOnFire_callee
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    ProcessBoatControl_callee["ProcessBoatControl"]
    ProcessControl -->|"call"| ProcessBoatControl_callee
    FlyingControl_callee["FlyingControl"]
    ProcessControl -->|"call"| FlyingControl_callee
    atan2f_callee["atan2f"]
    ProcessControl -->|"call"| atan2f_callee
    RotateZ_callee["RotateZ"]
    ProcessControl -->|"call"| RotateZ_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAEVehicleAudioEntity` | `0x31d310` | `0x78dd0c` | No | Yes | Service |
| `ProcessDelayedExplosion` | `CVehicle` | `0x327a70` | `0x78dd60` | No | Yes | ProcessDelayedExplosion |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x78ddb8` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x78dde4` | No | Yes | FindPlayerVehicle |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x78ddec` | No | Yes | GetVehicleAppearance |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x78de34` | No | Yes | rand |
| `UpdateClumpAlpha` | `CVehicle` | `0x32f060` | `0x78de50` | No | Yes | UpdateClumpAlpha |
| `ProcessCarAlarm` | `CVehicle` | `0x31bce0` | `0x78de58` | No | Yes | ProcessCarAlarm |
| `FindPlayerCentreOfWorld_NoSniperShift` | `—` | `0x32b560` | `0x78dec8` | No | Yes | FindPlayerCentreOfWorld_NoSniperShift |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x78df48` | Yes | No |  |
| `DoFixedMachineGuns` | `CVehicle` | `0x330200` | `0x78df5c` | No | Yes | DoFixedMachineGuns |
| `DoDriveByShootings` | `CVehicle` | `0x32db20` | `0x78df64` | No | Yes | DoDriveByShootings |
| `UpdateCarAI` | `CCarAI` | `0x32f420` | `0x78df8c` | No | Yes | UpdateCarAI |
| `ProcessControl` | `CPhysical` | `0x32e360` | `0x78df94` | No | Yes | ProcessControl |
| `UpdateCarAI` | `CCarAI` | `0x32f420` | `0x78dfd4` | No | Yes | UpdateCarAI |
| `SteerAICarWithPhysics` | `CCarCtrl` | `0x331120` | `0x78dfdc` | No | Yes | SteerAICarWithPhysics |
| `ReduceVehicleDamage` | `CVehicle` | `0x326660` | `0x78e0f8` | No | Yes | ReduceVehicleDamage |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x78e104` | No | Yes | FindPlayerVehicle |
| `Say` | `CPed` | `0x325d10` | `0x78e144` | No | Yes | Say |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x78e1f4` | No | Yes | Kill |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x78e300` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x78e30c` | No | Yes | Play |
| `CEventVehicleOnFire` | `CEventVehicleOnFire` | `0x326040` | `0x78e318` | No | Yes | CEventVehicleOnFire |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x78e31c` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x78e328` | No | Yes | Add |
| `~CEventVehicleOnFire` | `CEventVehicleOnFire` | `0x328180` | `0x78e330` | No | Yes | ~CEventVehicleOnFire |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x78e388` | Yes | No |  |
| `ProcessControl` | `CPhysical` | `0x32e360` | `0x78e3c4` | No | Yes | ProcessControl |
| `ProcessBoatControl` | `CVehicle` | `0x3235e0` | `0x78e3dc` | No | Yes | ProcessBoatControl |
| `FlyingControl` | `CVehicle` | `0x31c870` | `0x78e468` | No | Yes | FlyingControl |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x78e48c` | No | Yes | atan2f |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x78e4d0` | No | Yes | RotateZ |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ef0` | — | — | INDIRECTION | No | Yes |
| `0x9043c8` | — | — | DATA | No | Yes |
| `0x93c2f8` | — | — | DATA | No | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
