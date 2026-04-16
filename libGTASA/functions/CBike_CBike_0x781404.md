# Function: `CBike`

> **Qualified Name:** `CBike::CBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781404` |
| **Signature** | `void CBike(CBike * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 206 |
| **Body Range** | `0x781404` .. `0x78173b` |

## Function Metadata

**Comment:**

Bike.cpp:136
DWARF DIE: 10ee838
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CBike(CBike * this, int nModelIndex, UInt8 CreatedBy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x781404
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void CBike(CBike * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CVehicle @ 0x324060 | CVehicle
 * CALLEE: CRideAnimData @ 0x31d090 | CRideAnimData
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetFlyingPointer @ 0x32de80 | cHandlingDataMgr
 * CALLEE: ChooseVehicleColour @ 0x31b590 | CVehicleModelInfo
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Initialise @ 0x31baf0 | CAEVehicleAudioEntity
 * TYPE: tFlyingHandlingData * | tFlyingHandlingData
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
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
 * TYPE: byte | byte
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: undefined1 * | undefined1
 * TYPE: CBike * | CBike
 * TYPE: ulong | ulong
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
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
 * TYPE: CColLine * | CColLine
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: _func_int * * | _func_int
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:136
   DWARF DIE: 10ee838
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CBike(CBike * this, int nModelIndex, UInt8 CreatedBy) */

void __thiscall CBike::CBike(CBike *this,int nModelIndex,UInt8 CreatedBy)

{
  undefined1 *puVar1;
  AssocGroupId AVar2;
  byte plane;
  CEntityInfo CVar3;
  RwReal RVar4;
  RwReal RVar5;
  uint uVar6;
  tFlyingHandlingData *ptVar7;
  CMatrix *m;
  _func_int **pp_Var8;
  tHandlingData *ptVar9;
  CColLine *pCVar10;
  CVehicleFlags CVar11;
  CVehicleModelInfo *this_00;
  CCollisionData *pCVar12;
  ulong uVar13;
  float fVar14;
  
  CVehicle::CVehicle(&this->super_CVehicle,CreatedBy);
                    /* Begin: inline void CMatrix(CMatrix * this) */
  (this->m_LeanMatrix).m_pRwMat = (RwMatrix *)0x0;
  (this->m_LeanMatrix).m_owner = 0;
  (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CBike_0093be40;
  CRideAnimData::CRideAnimData(&this->RideAnimData);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = (CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[nModelIndex];
                    /* Begin: inline VehicleType GetVehicleClass(CVehicleModelInfo * this) */
  plane = (byte)this_00->m_handlingId;
  uVar13 = (ulong)plane;
  if (this_00->m_vehicleType == VEHICLE_TYPE_BIKE) {
    uVar6 = (*(this_00->super_CClumpModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo[0xf])
                      (this_00);
    AVar2 = ANIM_BIKE_PED;
    if (*(AssocGroupId *)
         (CAnimManager::ms_aAnimBlocks[0].m_name + ((long)((ulong)uVar6 << 0x20) >> 0x1b) + 0x1c) -
        ANIM_BIKE_PED < 5) {
      AVar2 = *(AssocGroupId *)
               (CAnimManager::ms_aAnimBlocks[0].m_name +
               ((long)((ulong)uVar6 << 0x20) >> 0x1b) + 0x1c);
    }
    (this->RideAnimData).m_animGroup = AVar2;
  }
  (this->super_CVehicle).m_baseVehicleType = 9;
  (this->super_CVehicle).m_vehicleType = 9;
  pp_Var8 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable;
  this->m_BlowUpTimer = 0.0;
  this->nBrakesOn = 0;
  this->m_nBikeFlags = (CBikeFlags)0x0;
  (*pp_Var8[6])(this,(ulong)(uint)nModelIndex);
                    /* Begin: inline tHandlingData * GetPointer(cHandlingDataMgr * this, uint8
                       vehicle) */
                    /* Begin: inline tBikeHandlingData * GetBikePointer(cHandlingDataMgr * this,
                       uint8 bike) */
  (this->super_CVehicle).pHandling =
       (tHandlingData *)&mod_HandlingManager.m_aHandlingData[uVar13].nVehicleID;
  this->pBikeHandling =
       (tBikeHandlingData *)
       ((long)(&mod_HandlingManager.m_aHandlingData[0xa3].Transmission + 1) +
       (uVar13 * 0x10 + 3) * 4);
  (this->super_CVehicle).hFlagsLocal = mod_HandlingManager.m_aHandlingData[uVar13].hFlags;
  ptVar7 = cHandlingDataMgr::GetFlyingPointer(&mod_HandlingManager,plane);
  (this->super_CVehicle).pFlyingHandling = ptVar7;
  this->fBrakeCount = 20.0;
  CVehicleModelInfo::ChooseVehicleColour
            (this_00,&(this->super_CVehicle).m_colour1,&(this->super_CVehicle).m_colour2,
             &(this->super_CVehicle).m_colour3,&(this->super_CVehicle).m_colour4,1);
  this->m_fSwingArmLength = 0.0;
  this->m_fForkYOffset = 0.0;
  this->m_fForkZOffset = 0.0;
  fVar14 = tanf((this_00->m_steerAngle * 3.1415927) / 180.0);
  ptVar9 = (this->super_CVehicle).pHandling;
  this->m_fSteerAngleTan = fVar14;
  this->m_nFixLeftHand = '\0';
  this->m_nFixRightHand = '\0';
  (this->super_CVehicle).super_CPhysical.m_fMass = ptVar9->fMass;
  (this->super_CVehicle).super_CPhysical.m_fTurnMass = ptVar9->fTurnMass;
  RVar4 = (ptVar9->CentreOfMass).super_RwV3d.x;
  RVar5 = (ptVar9->CentreOfMass).super_RwV3d.y;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z = 0.1;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x = RVar4;
  (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y = RVar5;
  fVar14 = ptVar9->fDragCoeff;
  if (0.01 < fVar14) {
    fVar14 = (fVar14 * 0.5) / 1000.0;
  }
  (this->super_CVehicle).super_CPhysical.m_fAirResistance = fVar14;
  (this->super_CVehicle).super_CPhysical.m_fElasticity = 0.05;
  fVar14 = ptVar9->fBuoyancyConstant;
  (this->super_CVehicle).m_fSteerAngle = 0.0;
  (this->super_CVehicle).m_fGasPedal = 0.0;
  (this->super_CVehicle).m_fBrakePedal = 0.0;
  (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant = fVar14;
  this->pEntityThatSetUsOnFire = (CEntity *)0x0;
  (this->super_CVehicle).pBombOwner = (CEntity *)0x0;
  this->m_fGasPedalAudioRevs = 0.0;
  this->m_fTyreTemp = 1.0;
  this->m_fBrakingSlide = 0.0;
                    /* Begin: lexical_block_1_7 - Disjoint
                       Unresolved local var: int32 i@[???] */
                    /* Begin: lexical_block_1_8 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->fPrevSpeed = 0.0;
  this->m_aWheelState[0] = WS_ROLLING;
  this->m_aWheelState[1] = WS_ROLLING;
  this->m_nWheelStatus[0] = '\0';
  this->m_nWheelStatus[1] = '\0';
  this->m_aGroundPhysicalPtrs[0] = (CPhysical *)0x0;
  this->m_aGroundOffsets[0].super_RwV3d.x = 0.0;
  this->m_aGroundOffsets[0].super_RwV3d.y = 0.0;
  this->m_aGroundOffsets[0].super_RwV3d.z = 0.0;
  this->m_aWheelAngularVelocity[1] = 0.0;
  *(undefined8 *)(this->m_aWheelPitchAngles + 1) = 0;
  this->bWheelBloody[0] = false;
  this->bWheelBloody[1] = false;
  this->bMoreSkidMarks[0] = false;
  this->bMoreSkidMarks[1] = false;
  this->m_aWheelPitchAngles[0] = 0.0;
  this->aWheelSkidmarkType[0] = SKIDMARKTYPE_DEFAULT;
  this->aWheelSkidmarkType[1] = SKIDMARKTYPE_DEFAULT;
  this->m_aWheelRatios[0] = 1.0;
  this->m_aWheelRatios[1] = 1.0;
  this->m_aRatioHistory[0] = 1.0;
  this->m_aRatioHistory[1] = 1.0;
  this->m_aWheelCounts[0] = 0.0;
  this->m_aWheelCounts[1] = 0.0;
  this->m_aGroundPhysicalPtrs[1] = (CPhysical *)0x0;
  this->m_aGroundPhysicalPtrs[2] = (CPhysical *)0x0;
  *(undefined8 *)&this->m_aGroundOffsets[1].super_RwV3d.z = 0;
  this->m_aGroundOffsets[1].super_RwV3d.x = 0.0;
  this->m_aGroundOffsets[1].super_RwV3d.y = 0.0;
  this->m_aWheelRatios[2] = 1.0;
  this->m_aWheelRatios[3] = 1.0;
  this->m_aRatioHistory[2] = 1.0;
  this->m_aRatioHistory[3] = 1.0;
  this->m_aWheelCounts[2] = 0.0;
  this->m_aWheelCounts[3] = 0.0;
  this->m_aGroundPhysicalPtrs[3] = (CPhysical *)0x0;
  this->m_aGroundOffsets[3].super_RwV3d.x = 0.0;
  this->m_aGroundOffsets[3].super_RwV3d.y = 0.0;
  this->m_aGroundOffsets[2].super_RwV3d.y = 0.0;
  this->m_aGroundOffsets[2].super_RwV3d.z = 0.0;
  this->m_aGroundOffsets[3].super_RwV3d.z = 0.0;
  this->nNoOfContactWheels = '\0';
  this->m_nDriveWheelsOnGround = '\0';
  this->m_nDriveWheelsOnGroundLastFrame = '\0';
  this->m_fHeightAboveRoad = 0.0;
  this->m_fExtraTractionMult = 1.0;
  pCVar12 = ((this_00->super_CClumpModelInfo).super_CBaseModelInfo.m_pColModel)->m_pColData;
  pCVar10 = (pCVar12->field_9).m_pLineArray;
  if (pCVar10 == (CColLine *)0x0) {
    (pCVar12->field_3).m_nNoOfLines = '\x04';
    pCVar10 = CMemoryMgr::Malloc(0x80);
    (pCVar12->field_9).m_pLineArray = pCVar10;
    pCVar10[1].m_vecStart.super_RwV3d.z = 99999.99;
    pCVar10 = (pCVar12->field_9).m_pLineArray;
  }
  (pCVar10->m_vecStart).super_RwV3d.z = 99999.99;
  (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x31])
            (this);
  (this->super_CVehicle).AutoPilot.Mission = '\0';
  (this->super_CVehicle).AutoPilot.TempAction = '\0';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  puVar1 = &(this->super_CVehicle).AutoPilot.field_0x4b;
  (this->super_CVehicle).AutoPilot.LastTimeNotStuck = CTimer::m_snTimeInMilliseconds;
  *(ushort *)puVar1 = *(ushort *)puVar1 & 0xfffb;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  CVar11 = (this->super_CVehicle).m_nVehicleFlags;
  m = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  (this->super_CVehicle).m_nNumPassengers = '\0';
  (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)((byte)CVar3 & 7 | 0x10);
  (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar11 & 0xfffffffffffff0ff);
  this->m_bLeanMatrix = false;
  CMatrix::operator=(&this->m_LeanMatrix,m);
  (this->m_vecOldSpeedForPlayback).super_RwV3d.x = 0.0;
  (this->m_vecOldSpeedForPlayback).super_RwV3d.y = 0.0;
  (this->m_vecOldSpeedForPlayback).super_RwV3d.z = 0.0;
  CAEVehicleAudioEntity::Initialise(&(this->super_CVehicle).m_VehicleAudioEntity,(CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781424` | **CALL** | `` | `(ram, 0x324060, 8), (unique, 0x10000e81, 8), (register, 0x4010, 1)` | Direct function call |
| 1 | `0x781424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x781424` | **PTRSUB** | `(unique, 0x10000e81, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x781430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x781438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x781438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x781438` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x781438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x781440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x781440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x781440` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x781440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x781444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a77, 8), (unique, 0x10000e89, 8)` | Store value to memory address |
| 13 | `0x781444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x781444` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0x93be40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x781444` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x781444` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x781444` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x10000a07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x781444` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000a37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x781444` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x10000a57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x781444` | **CAST** | `(unique, 0x10000e89, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 21 | `0x781448` | **CALL** | `` | `(ram, 0x31d090, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x781448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x781454` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x781454` | **LOAD** | `(unique, 0x10000e91, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x781454` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x781454` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a7, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x781454` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000e91, 8)` | Type cast without changing bit representation |
| 28 | `0x781458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x781458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x78145c` | **LOAD** | `(unique, 0x10000a9f, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x78145c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x78145c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x78145c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000a9f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x781460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 35 | `0x781464` | **CBRANCH** | `` | `(ram, 0x7814a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x781468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a3f, 8)` | Load value from memory address |
| 37 | `0x781468` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x781468` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x781468` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x10000a0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x781470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x781470` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x781474` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x781474` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x781474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x781480` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Left bit shift |
| 46 | `0x781484` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x10000e99, 8), (const, 0x1b, 4)` | Signed (arithmetic) right bit shift |
| 47 | `0x781484` | **CAST** | `(unique, 0x10000e99, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 48 | `0x781488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ea1, 8)` | Load value from memory address |
| 49 | `0x781488` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x781488` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(unique, 0x8c00, 8), (const, 0x1c, 8)` | Integer addition |
| 51 | `0x781488` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x781488` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000092f, 8), (unique, 0x10000157, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x781488` | **CAST** | `(unique, 0x10000ea1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 54 | `0x78148c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 55 | `0x781498` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 56 | `0x781498` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x781498` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000e79, 4), (unique, 0x10000e7d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x781498` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 59 | `0x781498` | **COPY** | `(unique, 0x10000e79, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 60 | `0x781498` | **COPY** | `(unique, 0x10000e7d, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 61 | `0x78149c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 62 | `0x78149c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x78149c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7814a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7814ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa9, 8), (const, 0x9, 4)` | Store value to memory address |
| 66 | `0x7814ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7814ac` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7814ac` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(unique, 0x10000aa1, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7814ac` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7814ac` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(unique, 0x10000ab1, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7814ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab9, 8), (const, 0x9, 4)` | Store value to memory address |
| 72 | `0x7814b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a7f, 8)` | Load value from memory address |
| 73 | `0x7814b0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7814b0` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7814b0` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x10000a17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7814b0` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x10000a47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7814b0` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(unique, 0x10000a67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7814b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x7814b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7814b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9ac, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7814b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x7814b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7814b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7814bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x7814bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7814bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7814c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x7814c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7814c8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000ea9, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x7814c8` | **CAST** | `(unique, 0x10000ea9, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 91 | `0x7814cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7814d0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x7814d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7814f0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7814f0` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x100000c7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7814f0` | **PTRADD** | `(unique, 0x10000957, 8)` | `(unique, 0x10000947, 8), (register, 0x40b8, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7814f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000957, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7814f4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7814f4` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x100000e7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7814f4` | **PTRADD** | `(unique, 0x10000987, 8)` | `(unique, 0x1000096f, 8), (const, 0xa3, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7814f4` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000987, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7814f4` | **PTRADD** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000098f, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7814f4` | **INT_MULT** | `(unique, 0x100009bf, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer multiplication |
| 104 | `0x7814f4` | **INT_ADD** | `(unique, 0x100009c7, 8)` | `(unique, 0x100009bf, 8), (const, 0x3, 8)` | Integer addition |
| 105 | `0x7814f4` | **INT_ADD** | `(unique, 0x10000ebd, 8)` | `(unique, 0x10000eb5, 8), (unique, 0x10000ead, 8)` | Integer addition |
| 106 | `0x7814f4` | **INT_MULT** | `(unique, 0x10000ead, 8)` | `(unique, 0x100009c7, 8), (const, 0x4, 8)` | Integer multiplication |
| 107 | `0x7814f4` | **CAST** | `(unique, 0x10000eb5, 8)` | `(unique, 0x100009a7, 8)` | Type cast without changing bit representation |
| 108 | `0x7814f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000ebd, 8)` | Type cast without changing bit representation |
| 109 | `0x7814f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ec5, 8)` | Store value to memory address |
| 110 | `0x7814f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7814f8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7814f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7814f8` | **CAST** | `(unique, 0x10000ec5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x7814fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 115 | `0x7814fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7814fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x781500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x781500` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x781500` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x100000d7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x781500` | **PTRADD** | `(unique, 0x100009ef, 8)` | `(unique, 0x100009df, 8), (register, 0x40b8, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x781500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ef, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x781504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 123 | `0x781504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x781504` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x781504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x781508` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de80, 8), (unique, 0x100000bf, 8), (unique, 0x4a100, 1)` | Direct function call |
| 127 | `0x781508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x781508` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x78150c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 130 | `0x78150c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x78150c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x78150c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x781514` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x781514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020f, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x781518` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x781518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000227, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x78151c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x78151c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023f, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x781520` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x781520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000257, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x78152c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41a00000, 4)` | Store value to memory address |
| 142 | `0x78152c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x78152c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x930, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x781530` | **CALL** | `` | `(ram, 0x31b590, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 145 | `0x781530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x781534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac1, 8), (const, 0x0, 4)` | Store value to memory address |
| 147 | `0x781534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x781534` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x781534` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(register, 0x4000, 8), (const, 0x98c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x781534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac9, 8), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x781538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x781538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x781538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x781540` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x781540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x781550` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 157 | `0x781554` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 158 | `0x781558` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 159 | `0x781558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x78155c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x78155c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x78155c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028f, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x781560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 164 | `0x781560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x781560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x994, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x781564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad1, 8), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x781564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x781564` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(register, 0x4000, 8), (const, 0x9a4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x781564` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(register, 0x4000, 8), (const, 0x9a5, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x781564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad9, 8), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x78156c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x78156c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x781574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 174 | `0x781574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x781574` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x781574` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x781574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cf, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x781578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x781578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x78157c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 181 | `0x78157c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x78157c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x78157c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x78157c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ff, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x781580` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x781580` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0x10000ae1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x781580` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000ae9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x781580` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x781580` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000af9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x781580` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(unique, 0x10000b01, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x781580` | **LOAD** | `(unique, 0x10000b11, 4)` | `(const, 0x1b1, 4), (unique, 0x10000af1, 8)` | Load value from memory address |
| 192 | `0x781580` | **LOAD** | `(unique, 0x10000b15, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b09, 8)` | Load value from memory address |
| 193 | `0x781584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 194 | `0x781584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x781584` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x781584` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x781584` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x10000337, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x781584` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x781584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000357, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x781588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b31, 8), (unique, 0x10000b11, 4)` | Store value to memory address |
| 201 | `0x781588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x781588` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x781588` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x781588` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(unique, 0x10000b19, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x781588` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000b21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x781588` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(unique, 0x10000b29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x781588` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x781588` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(unique, 0x10000b39, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x781588` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(unique, 0x10000b41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x781588` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(unique, 0x10000b49, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x781588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b51, 8), (unique, 0x10000b15, 4)` | Store value to memory address |
| 212 | `0x781590` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x781590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x78159c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 215 | `0x78159c` | **CBRANCH** | `` | `(ram, 0x7815b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7815ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 217 | `0x7815b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 218 | `0x7815b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7815bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 220 | `0x7815bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7815bc` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7815bc` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7815bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b7, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7815c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 225 | `0x7815c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7815c0` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7815c0` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7815c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003df, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7815c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x7815c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7815cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x7815cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7815cc` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7815cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000407, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7815d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b61, 8), (const, 0x0, 4)` | Store value to memory address |
| 236 | `0x7815d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7815d0` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7815d0` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000b59, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7815d0` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7815d0` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(unique, 0x10000b69, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7815d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b71, 8), (const, 0x0, 4)` | Store value to memory address |
| 242 | `0x7815d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 243 | `0x7815d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7815d4` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7815d4` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7815d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000447, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7815dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 248 | `0x7815dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7815dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7815e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 251 | `0x7815e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7815e0` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7815e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000467, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7815e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 255 | `0x7815e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7815e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0c, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7815e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b79, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 258 | `0x7815e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7815e8` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(register, 0x4000, 8), (const, 0x99c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7815e8` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(register, 0x4000, 8), (const, 0x9a0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7815e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b81, 8), (const, 0x0, 4)` | Store value to memory address |
| 262 | `0x7815f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x7815f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7815f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9a8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7815f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b91, 8), (const, 0x0, 4)` | Store value to memory address |
| 266 | `0x7815f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7815f8` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7815f8` | **PTRADD** | `(unique, 0x10000b91, 8)` | `(unique, 0x10000b89, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7815f8` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7815f8` | **PTRADD** | `(unique, 0x10000ba1, 8)` | `(unique, 0x10000b99, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7815f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba1, 8), (const, 0x0, 4)` | Store value to memory address |
| 272 | `0x7815fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb1, 8), (const, 0x0, 1)` | Store value to memory address |
| 273 | `0x7815fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7815fc` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(register, 0x4000, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7815fc` | **PTRADD** | `(unique, 0x10000bb1, 8)` | `(unique, 0x10000ba9, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x7815fc` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(register, 0x4000, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7815fc` | **PTRADD** | `(unique, 0x10000bc1, 8)` | `(unique, 0x10000bb9, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x7815fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc1, 8), (const, 0x0, 1)` | Store value to memory address |
| 279 | `0x781600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 280 | `0x781600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x781600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x781604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a27, 8), (const, 0x0, 4)` | Store value to memory address |
| 283 | `0x781604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x781604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9d0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x781604` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x781604` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x781608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be1, 8), (const, 0x0, 4)` | Store value to memory address |
| 288 | `0x781608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x781608` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(register, 0x4000, 8), (const, 0x9d0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x781608` | **PTRADD** | `(unique, 0x10000bd1, 8)` | `(unique, 0x10000bc9, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x781608` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(unique, 0x10000bd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x781608` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(unique, 0x10000bd9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x781608` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(register, 0x4000, 8), (const, 0x9d0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x781608` | **PTRADD** | `(unique, 0x10000bf1, 8)` | `(unique, 0x10000be9, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x781608` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(unique, 0x10000bf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x781608` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(unique, 0x10000bf9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x781608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c01, 8), (const, 0x0, 4)` | Store value to memory address |
| 298 | `0x78160c` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x78160c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004e7, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x781614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 301 | `0x781614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x781614` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x781614` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004ff, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x781618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ecd, 8), (const, 0x0, 8)` | Store value to memory address |
| 305 | `0x781618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x781618` | **CAST** | `(unique, 0x10000ecd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 307 | `0x781620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c11, 8), (const, 0x0, 1)` | Store value to memory address |
| 308 | `0x781620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c61, 8), (const, 0x0, 4)` | Store value to memory address |
| 309 | `0x781620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x781620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x781620` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(register, 0x4000, 8), (const, 0x93c, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x781620` | **PTRADD** | `(unique, 0x10000c11, 8)` | `(unique, 0x10000c09, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x781620` | **PTRSUB** | `(unique, 0x10000c19, 8)` | `(register, 0x4000, 8), (const, 0x93c, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x781620` | **PTRADD** | `(unique, 0x10000c21, 8)` | `(unique, 0x10000c19, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x781620` | **PTRSUB** | `(unique, 0x10000c29, 8)` | `(register, 0x4000, 8), (const, 0x93e, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x781620` | **PTRADD** | `(unique, 0x10000c31, 8)` | `(unique, 0x10000c29, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x781620` | **PTRSUB** | `(unique, 0x10000c39, 8)` | `(register, 0x4000, 8), (const, 0x93e, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x781620` | **PTRADD** | `(unique, 0x10000c41, 8)` | `(unique, 0x10000c39, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x781620` | **PTRSUB** | `(unique, 0x10000c49, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x781620` | **PTRADD** | `(unique, 0x10000c51, 8)` | `(unique, 0x10000c49, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x781620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c21, 8), (const, 0x0, 1)` | Store value to memory address |
| 322 | `0x781620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c31, 8), (const, 0x0, 1)` | Store value to memory address |
| 323 | `0x781620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c41, 8), (const, 0x0, 1)` | Store value to memory address |
| 324 | `0x781620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c51, 8), (const, 0x0, 4)` | Store value to memory address |
| 325 | `0x781620` | **PTRSUB** | `(unique, 0x10000c59, 8)` | `(register, 0x4000, 8), (const, 0x934, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x781620` | **PTRADD** | `(unique, 0x10000c61, 8)` | `(unique, 0x10000c59, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x781620` | **PTRSUB** | `(unique, 0x10000c69, 8)` | `(register, 0x4000, 8), (const, 0x934, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x781620` | **PTRADD** | `(unique, 0x10000c71, 8)` | `(unique, 0x10000c69, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x781620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c71, 8), (const, 0x0, 4)` | Store value to memory address |
| 330 | `0x781628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c81, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 331 | `0x781628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x781628` | **PTRSUB** | `(unique, 0x10000c79, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x781628` | **PTRADD** | `(unique, 0x10000c81, 8)` | `(unique, 0x10000c79, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x781628` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x781628` | **PTRADD** | `(unique, 0x10000c91, 8)` | `(unique, 0x10000c89, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x781628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c91, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 337 | `0x78162c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 338 | `0x78162c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x78162c` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x78162c` | **PTRADD** | `(unique, 0x10000ca1, 8)` | `(unique, 0x10000c99, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x78162c` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x78162c` | **PTRADD** | `(unique, 0x10000cb1, 8)` | `(unique, 0x10000ca9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x78162c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 344 | `0x781630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc1, 8), (const, 0x0, 4)` | Store value to memory address |
| 345 | `0x781630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x781630` | **PTRSUB** | `(unique, 0x10000cb9, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x781630` | **PTRADD** | `(unique, 0x10000cc1, 8)` | `(unique, 0x10000cb9, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x781630` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x781630` | **PTRADD** | `(unique, 0x10000cd1, 8)` | `(unique, 0x10000cc9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x781630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd1, 8), (const, 0x0, 4)` | Store value to memory address |
| 351 | `0x781634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 352 | `0x781634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x781634` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x781634` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000054f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x781638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 356 | `0x781638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x781638` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x781638` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000567, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x78163c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed5, 8), (const, 0x0, 8)` | Store value to memory address |
| 360 | `0x78163c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf1, 8), (const, 0x0, 4)` | Store value to memory address |
| 361 | `0x78163c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x78163c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x78163c` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8), (const, 0x9d0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x78163c` | **PTRADD** | `(unique, 0x10000597, 8)` | `(unique, 0x10000587, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x78163c` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x78163c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000059f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x78163c` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(register, 0x4000, 8), (const, 0x9d0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x78163c` | **PTRADD** | `(unique, 0x10000ce1, 8)` | `(unique, 0x10000cd9, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x78163c` | **PTRSUB** | `(unique, 0x10000ce9, 8)` | `(unique, 0x10000ce1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x78163c` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(unique, 0x10000ce9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x78163c` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(register, 0x4000, 8), (const, 0x9d0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x78163c` | **PTRADD** | `(unique, 0x10000d01, 8)` | `(unique, 0x10000cf9, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x78163c` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(unique, 0x10000d01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x78163c` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(unique, 0x10000d09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x78163c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d11, 8), (const, 0x0, 4)` | Store value to memory address |
| 376 | `0x78163c` | **CAST** | `(unique, 0x10000ed5, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 377 | `0x781644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d21, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 378 | `0x781644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x781644` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x781644` | **PTRADD** | `(unique, 0x10000d21, 8)` | `(unique, 0x10000d19, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x781644` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x781644` | **PTRADD** | `(unique, 0x10000d31, 8)` | `(unique, 0x10000d29, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x781644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d31, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 384 | `0x781648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d41, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 385 | `0x781648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x781648` | **PTRSUB** | `(unique, 0x10000d39, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x781648` | **PTRADD** | `(unique, 0x10000d41, 8)` | `(unique, 0x10000d39, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x781648` | **PTRSUB** | `(unique, 0x10000d49, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x781648` | **PTRADD** | `(unique, 0x10000d51, 8)` | `(unique, 0x10000d49, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x781648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d51, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 391 | `0x781650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d61, 8), (const, 0x0, 4)` | Store value to memory address |
| 392 | `0x781650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x781650` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x781650` | **PTRADD** | `(unique, 0x10000d61, 8)` | `(unique, 0x10000d59, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x781650` | **PTRSUB** | `(unique, 0x10000d69, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x781650` | **PTRADD** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000d69, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x781650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d71, 8), (const, 0x0, 4)` | Store value to memory address |
| 398 | `0x781654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 399 | `0x781654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x781654` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x781654` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000062f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x781658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d91, 8), (const, 0x0, 4)` | Store value to memory address |
| 403 | `0x781658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd1, 8), (const, 0x0, 4)` | Store value to memory address |
| 404 | `0x781658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x781658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x781658` | **PTRSUB** | `(unique, 0x10000d79, 8)` | `(register, 0x4000, 8), (const, 0x9d0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x781658` | **PTRADD** | `(unique, 0x10000d81, 8)` | `(unique, 0x10000d79, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x781658` | **PTRSUB** | `(unique, 0x10000d89, 8)` | `(unique, 0x10000d81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x781658` | **PTRSUB** | `(unique, 0x10000d91, 8)` | `(unique, 0x10000d89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x781658` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(register, 0x4000, 8), (const, 0x9d0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x781658` | **PTRADD** | `(unique, 0x10000da1, 8)` | `(unique, 0x10000d99, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x781658` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(unique, 0x10000da1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x781658` | **PTRSUB** | `(unique, 0x10000db1, 8)` | `(unique, 0x10000da9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x781658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db1, 8), (const, 0x0, 4)` | Store value to memory address |
| 415 | `0x781658` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(register, 0x4000, 8), (const, 0x9d0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x781658` | **PTRADD** | `(unique, 0x10000dc1, 8)` | `(unique, 0x10000db9, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x781658` | **PTRSUB** | `(unique, 0x10000dc9, 8)` | `(unique, 0x10000dc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x781658` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(unique, 0x10000dc9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x781658` | **PTRSUB** | `(unique, 0x10000dd9, 8)` | `(register, 0x4000, 8), (const, 0x9d0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x781658` | **PTRADD** | `(unique, 0x10000de1, 8)` | `(unique, 0x10000dd9, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x781658` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(unique, 0x10000de1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x781658` | **PTRSUB** | `(unique, 0x10000df1, 8)` | `(unique, 0x10000de9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x781658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df1, 8), (const, 0x0, 4)` | Store value to memory address |
| 424 | `0x78165c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 425 | `0x78165c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x78165c` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(register, 0x4000, 8), (const, 0x9d0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x78165c` | **PTRADD** | `(unique, 0x10000677, 8)` | `(unique, 0x10000667, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x78165c` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x78165c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x781660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df9, 8), (const, 0x0, 1)` | Store value to memory address |
| 431 | `0x781660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x781660` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(register, 0x4000, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x781660` | **PTRSUB** | `(unique, 0x10000e01, 8)` | `(register, 0x4000, 8), (const, 0xa09, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x781660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e01, 8), (const, 0x0, 1)` | Store value to memory address |
| 435 | `0x781664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 436 | `0x781664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x781664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0a, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x781668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e09, 8), (const, 0x0, 4)` | Store value to memory address |
| 439 | `0x781668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x781668` | **PTRSUB** | `(unique, 0x10000e09, 8)` | `(register, 0x4000, 8), (const, 0x980, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x781668` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(register, 0x4000, 8), (const, 0x984, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x781668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e11, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 443 | `0x78166c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x78166c` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x78166c` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x78166c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006bf, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x781670` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x781670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x781674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000edd, 8)` | Load value from memory address |
| 450 | `0x781674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x781674` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 452 | `0x781678` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 453 | `0x781678` | **CBRANCH** | `` | `(ram, 0x7816a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 454 | `0x781684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee5, 8), (const, 0x4, 1)` | Store value to memory address |
| 455 | `0x781684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x781684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x781684` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x781688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x80, 8)` | Direct function call |
| 459 | `0x781688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x781694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eed, 8), (register, 0x4000, 8)` | Store value to memory address |
| 461 | `0x781694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x781694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x781694` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 464 | `0x781698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x47c34fff, 4)` | Store value to memory address |
| 465 | `0x781698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x781698` | **PTRADD** | `(unique, 0x100006f7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x781698` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x781698` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x781698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000070f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x78169c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ef5, 8)` | Load value from memory address |
| 471 | `0x78169c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x78169c` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x7816a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7816a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7816a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x47c34fff, 4)` | Store value to memory address |
| 476 | `0x7816a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7816a8` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7816a8` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7816a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7816ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a87, 8)` | Load value from memory address |
| 481 | `0x7816ac` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7816ac` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x7816ac` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7816ac` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x10000a4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7816ac` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x10000a6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7816b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x7816b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x7816b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 489 | `0x7816b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7816bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e29, 8), (const, 0x0, 1)` | Store value to memory address |
| 491 | `0x7816bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7816bc` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7816bc` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(unique, 0x10000e19, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7816bc` | **PTRSUB** | `(unique, 0x10000e29, 8)` | `(unique, 0x10000e21, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7816bc` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7816bc` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(unique, 0x10000e31, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7816bc` | **PTRSUB** | `(unique, 0x10000e41, 8)` | `(unique, 0x10000e39, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7816bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e41, 8), (const, 0x0, 1)` | Store value to memory address |
| 499 | `0x7816c8` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x7816c8` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x10000787, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7816c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000797, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7816d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 503 | `0x7816d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7816d8` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7816d8` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x100007af, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7816d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bf, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7816dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000efd, 8)` | Load value from memory address |
| 508 | `0x7816dc` | **CAST** | `(unique, 0x10000efd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 509 | `0x7816e0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 510 | `0x7816e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f05, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 511 | `0x7816e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7816e4` | **CAST** | `(unique, 0x10000f05, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 513 | `0x7816e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 514 | `0x7816e8` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7816e8` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0x100007d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7816e8` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x100007e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7816e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007f7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7816ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x7816ec` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7816ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000080f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7816f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x7816f0` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x7816f0` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x10000827, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7816f0` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7816f0` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x10000847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7816f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000857, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7816f8` | **INT_AND** | `(unique, 0x10000092, 1)` | `(unique, 0x10000f0d, 1), (const, 0x7, 1)` | Bitwise AND |
| 528 | `0x7816f8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000092, 1), (const, 0x10, 1)` | Bitwise OR |
| 529 | `0x7816f8` | **CAST** | `(unique, 0x10000f0d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 530 | `0x7816fc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000f0e, 8), (const, 0xfffffffffffff0ff, 8)` | Bitwise AND |
| 531 | `0x7816fc` | **CAST** | `(unique, 0x10000f0e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 532 | `0x781700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 533 | `0x781700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x781700` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x781700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000086f, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x781704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000f16, 1)` | Store value to memory address |
| 537 | `0x781704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x781704` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x781704` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x10000887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x781704` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x10000897, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x781704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008a7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x781704` | **CAST** | `(unique, 0x10000f16, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 543 | `0x781708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f17, 8)` | Store value to memory address |
| 544 | `0x781708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x781708` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x781708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008bf, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x781708` | **CAST** | `(unique, 0x10000f17, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 548 | `0x78170c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 549 | `0x78170c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x78170c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x781710` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 552 | `0x781710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x781718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e59, 8), (const, 0x0, 4)` | Store value to memory address |
| 554 | `0x781718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x781718` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(register, 0x4000, 8), (const, 0x81c, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x781718` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(unique, 0x10000e49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x781718` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(unique, 0x10000e51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x781718` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(register, 0x4000, 8), (const, 0x81c, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x781718` | **PTRSUB** | `(unique, 0x10000e69, 8)` | `(unique, 0x10000e61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x781718` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(unique, 0x10000e69, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x781718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e71, 8), (const, 0x0, 4)` | Store value to memory address |
| 562 | `0x78171c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 563 | `0x78171c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x78171c` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(register, 0x4000, 8), (const, 0x81c, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x78171c` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x100008ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x78171c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x781720` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x781720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000917, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x781738` | **CALL** | `` | `(ram, 0x31baf0, 8), (unique, 0x23700, 8), (unique, 0x10000f1f, 8)` | Direct function call |
| 570 | `0x781738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 571 | `0x781738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x781738` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 573 | `0x781738` | **CAST** | `(unique, 0x10000f1f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ptVar7 | (register, 0x4000, 8) | ? | — | 214 | 216 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 94 | 857 | 763 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 32 | 32 | 0 |
| RVar5 | (unique, 0x10000b15, 4) | ? | — | 1853 | 1862 | 9 |
| RVar4 | (unique, 0x10000b11, 4) | ? | — | 317 | 1852 | 1535 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 64 | 1993 | 1929 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 588 | 2006 | 1418 |
| plane | (unique, 0x4a100, 1) | ? | — | 74 | 1834 | 1760 |
| AVar2 | (unique, 0x3b200, 4) | ? | — | 130 | 714 | 584 |
| AVar2 | (unique, 0x10000e79, 4) | ? | — | 714 | 1986 | 1272 |
| AVar2 | (unique, 0x10000e7d, 4) | ? | — | 714 | 1987 | 1273 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1739 | 2005 | 266 |
| this | (register, 0x4000, 8) | ? | — | 169 | 2010 | 1841 |
| uVar13 | (register, 0x40b8, 8) | ? | — | 74 | 1812 | 1738 |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 522 | 1723 | 1201 |
| this_00 | (register, 0x40a8, 8) | ? | — | 94 | 1990 | 1896 |
| CVar11 | (register, 0x4050, 8) | ? | — | 591 | 2007 | 1416 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 533 | 1717 | 1184 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 972 | 1724 | 752 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 524 | 972 | 448 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 543 | 972 | 429 |
| ptVar9 | (register, 0x4040, 8) | ? | — | 291 | 1849 | 1558 |
| pp_Var8 | (register, 0x4040, 8) | ? | — | 144 | 1832 | 1688 |
| m | (register, 0x4008, 8) | ? | — | 593 | 618 | 25 |
| fVar14 | (unique, 0x48f00, 4) | ? | — | 377 | 393 | 16 |
| fVar14 | (register, 0x5000, 4) | ? | — | 289 | 293 | 4 |
| fVar14 | (register, 0x5000, 4) | ? | — | 373 | 1293 | 920 |
| fVar14 | (register, 0x5000, 4) | ? | — | 320 | 1293 | 973 |
| fVar14 | (register, 0x5000, 4) | ? | — | 363 | 1293 | 930 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CreatedBy | typedef UInt8 uchar | 1 |
| nModelIndex | int | 1 |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar2 | (unique, 0x3b200, 4) | 0x781498 | STORE@0x78149c |
| pCVar10 | (register, 0x4040, 8) | 0x7816a0 | PTRSUB@0x7816a8 |
| fVar14 | (register, 0x5000, 4) | 0x7815b4 | STORE@0x7815bc |

### SSA Def-Use Graph

Nodes: 29 | Edges: 185

## Decompiler AST

Nodes: 1158 | Edges: 1157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x781404 | — |
| block_1 | BlockNode | B1 | 0x781468 | — |
| block_2 | BlockNode | B2 | 0x781498 | — |
| block_3 | BlockNode | B3 | 0x781498 | — |
| block_4 | BlockNode | B4 | 0x7814a0 | — |
| block_5 | BlockNode | B5 | 0x7815a0 | — |
| block_6 | BlockNode | B6 | 0x7815b4 | — |
| block_7 | BlockNode | B7 | 0x78167c | — |
| block_8 | BlockNode | B8 | 0x7816a0 | — |
| stmt_0 | StmtNode | call | 0x781424 | 0 |
| expr_1 | ExprNode | None (ram, 0x324060, 8), (unique, 0x10000e81, 8), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x781424 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x781424 | 2 |
| expr_5 | ExprNode | (unique, 0x10000e81, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x781430 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x830, 8) | — | — |
| stmt_8 | StmtNode | store | 0x781438 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x781438 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x781438 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x781438 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | store | 0x781440 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x781440 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x781440 | 10 |
| expr_21 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x781440 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | store | 0x781444 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a77, 8), (unique, 0x10000e89, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x781444 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x781444 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0x93be40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x781444 | 15 |
| expr_31 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x781444 | 16 |
| expr_33 | ExprNode | (unique, 0x10000a07, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x781444 | 17 |
| expr_35 | ExprNode | (unique, 0x10000a37, 8) (unique, 0x10000a07, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x781444 | 18 |
| expr_37 | ExprNode | (unique, 0x10000a57, 8) (unique, 0x10000a37, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x781444 | 19 |
| expr_39 | ExprNode | (unique, 0x10000a77, 8) (unique, 0x10000a57, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x781444 | 20 |
| expr_41 | ExprNode | (unique, 0x10000e89, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_42 | StmtNode | call | 0x781448 | 21 |
| expr_43 | ExprNode | None (ram, 0x31d090, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x781448 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x781454 | 23 |
| expr_47 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | load | 0x781454 | 24 |
| expr_49 | ExprNode | (unique, 0x10000e91, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x781454 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x781454 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a7, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_54 | StmtNode | assignment | 0x781454 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000e91, 8) | — | — |
| stmt_56 | StmtNode | load | 0x781458 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x781458 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x6c, 8) | — | — |
| stmt_60 | StmtNode | load | 0x78145c | 30 |
| expr_61 | ExprNode | (unique, 0x10000a9f, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78145c | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x78145c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x7a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x78145c | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000a9f, 2), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x781460 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x781464 | 35 |
| expr_71 | ExprNode | None (ram, 0x7814a0, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x781468 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000a3f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x781468 | 37 |
| expr_75 | ExprNode | (unique, 0x1000014f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x781468 | 38 |
| expr_77 | ExprNode | (unique, 0x10000a0f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x781468 | 39 |
| expr_79 | ExprNode | (unique, 0x10000a3f, 8) (unique, 0x10000a0f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x781470 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x781470 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x781474 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x781474 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x781474 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x781480 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x781484 | 46 |
| expr_93 | ExprNode | (unique, 0x8c00, 8) (unique, 0x10000e99, 8), (const, 0x1b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x781484 | 47 |
| expr_95 | ExprNode | (unique, 0x10000e99, 8) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | load | 0x781488 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000ea1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x781488 | 49 |
| expr_99 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x781488 | 50 |
| expr_101 | ExprNode | (unique, 0x10000157, 8) (unique, 0x8c00, 8), (const, 0x1c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x781488 | 51 |
| expr_103 | ExprNode | (unique, 0x1000092f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x781488 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000092f, 8), (unique, 0x10000157, 8), (const,... | — | — |
| stmt_106 | StmtNode | assignment | 0x781488 | 53 |
| expr_107 | ExprNode | (unique, 0x10000ea1, 8) (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78148c | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x781498 | 55 |
| expr_111 | ExprNode | (unique, 0x3600, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x781498 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x781498 | 57 |
| expr_115 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000e79, 4), (unique, 0x10000e7d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x781498 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x781498 | 59 |
| expr_119 | ExprNode | (unique, 0x10000e79, 4) (register, 0x4048, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x781498 | 60 |
| expr_121 | ExprNode | (unique, 0x10000e7d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | store | 0x78149c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (unique, 0x3b200, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x78149c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x78149c | 63 |
| expr_127 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7814a0 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | store | 0x7814ac | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000aa9, 8), (const, 0x9, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7814ac | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7814ac | 67 |
| expr_135 | ExprNode | (unique, 0x10000aa1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7814ac | 68 |
| expr_137 | ExprNode | (unique, 0x10000aa9, 8) (unique, 0x10000aa1, 8), (const, 0x734, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7814ac | 69 |
| expr_139 | ExprNode | (unique, 0x10000ab1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7814ac | 70 |
| expr_141 | ExprNode | (unique, 0x10000ab9, 8) (unique, 0x10000ab1, 8), (const, 0x738, 8) | — | — |
| stmt_142 | StmtNode | store | 0x7814ac | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ab9, 8), (const, 0x9, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7814b0 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000a7f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7814b0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7814b0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000a17, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7814b0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000a47, 8) (unique, 0x10000a17, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7814b0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000a67, 8) (unique, 0x10000a47, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7814b0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000a7f, 8) (unique, 0x10000a67, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x7814b4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7814b4 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7814b4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9ac, 8) | — | — |
| stmt_162 | StmtNode | store | 0x7814b8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7814b8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7814b8 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7814bc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7814bc | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7814bc | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7814c0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7814c0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7814c8 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 8) (unique, 0x10000ea9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7814c8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000ea9, 4) (register, 0x4008, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7814cc | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_184 | StmtNode | call | 0x7814d0 | 92 |
| expr_185 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7814d0 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7814f0 | 94 |
| expr_189 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7814f0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000947, 8) (unique, 0x100000c7, 8), (const, 0x14, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7814f0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000957, 8) (unique, 0x10000947, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x7814f0 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000957, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7814f4 | 98 |
| expr_197 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7814f4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000096f, 8) (unique, 0x100000e7, 8), (const, 0x14, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7814f4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000987, 8) (unique, 0x1000096f, 8), (const, 0xa3, 8), (const, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x7814f4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000098f, 8) (unique, 0x10000987, 8), (const, 0x2c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7814f4 | 102 |
| expr_205 | ExprNode | (unique, 0x100009a7, 8) (unique, 0x1000098f, 8), (const, 0x1, 8), (const, 0x6... | — | — |
| stmt_206 | StmtNode | assignment | 0x7814f4 | 103 |
| expr_207 | ExprNode | (unique, 0x100009bf, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7814f4 | 104 |
| expr_209 | ExprNode | (unique, 0x100009c7, 8) (unique, 0x100009bf, 8), (const, 0x3, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7814f4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000ebd, 8) (unique, 0x10000eb5, 8), (unique, 0x10000ead, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7814f4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000ead, 8) (unique, 0x100009c7, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7814f4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000eb5, 8) (unique, 0x100009a7, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7814f4 | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000ebd, 8) | — | — |
| stmt_218 | StmtNode | store | 0x7814f8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ec5, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7814f8 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7814f8 | 111 |
| expr_223 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7814f8 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8), (const, 0x4a8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7814f8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000ec5, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | store | 0x7814fc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7814fc | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7814fc | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x828, 8) | — | — |
| stmt_234 | StmtNode | load | 0x781500 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x781500 | 118 |
| expr_237 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x781500 | 119 |
| expr_239 | ExprNode | (unique, 0x100009df, 8) (unique, 0x100000d7, 8), (const, 0x14, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x781500 | 120 |
| expr_241 | ExprNode | (unique, 0x100009ef, 8) (unique, 0x100009df, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x781500 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009ef, 8), (const, 0xd0, 8) | — | — |
| stmt_244 | StmtNode | store | 0x781504 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x781504 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x781504 | 124 |
| expr_249 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x781504 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8), (const, 0x4b8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x781508 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x32de80, 8), (unique, 0x100000bf, 8), (unique, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x781508 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x781508 | 128 |
| expr_257 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_258 | StmtNode | store | 0x78150c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x78150c | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x78150c | 131 |
| expr_263 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x78150c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x4b0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x781514 | 133 |
| expr_267 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x781514 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020f, 8), (const, 0x574, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x781518 | 135 |
| expr_271 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x781518 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000227, 8), (const, 0x575, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x78151c | 137 |
| expr_275 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x78151c | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023f, 8), (const, 0x576, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x781520 | 139 |
| expr_279 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x781520 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000257, 8), (const, 0x577, 8) | — | — |
| stmt_282 | StmtNode | store | 0x78152c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41a00000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x78152c | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x78152c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x930, 8) | — | — |
| stmt_288 | StmtNode | call | 0x781530 | 144 |
| expr_289 | ExprNode | None (ram, 0x31b590, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_290 | StmtNode | assignment | 0x781530 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_292 | StmtNode | store | 0x781534 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ac1, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x781534 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x781534 | 148 |
| expr_297 | ExprNode | (unique, 0x10000ac1, 8) (register, 0x4000, 8), (const, 0x988, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x781534 | 149 |
| expr_299 | ExprNode | (unique, 0x10000ac9, 8) (register, 0x4000, 8), (const, 0x98c, 8) | — | — |
| stmt_300 | StmtNode | store | 0x781534 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ac9, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | store | 0x781538 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x781538 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x781538 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x990, 8) | — | — |
| stmt_308 | StmtNode | load | 0x781540 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x781540 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x88, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x781550 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x781554 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_316 | StmtNode | call | 0x781558 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (ram, 0x322df0, 8), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x781558 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x121, 4) | — | — |
| stmt_320 | StmtNode | load | 0x78155c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x78155c | 161 |
| expr_323 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x78155c | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028f, 8), (const, 0x4a8, 8) | — | — |
| stmt_326 | StmtNode | store | 0x781560 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x781560 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x781560 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x994, 8) | — | — |
| stmt_332 | StmtNode | store | 0x781564 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ad1, 8), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x781564 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x781564 | 168 |
| expr_337 | ExprNode | (unique, 0x10000ad1, 8) (register, 0x4000, 8), (const, 0x9a4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x781564 | 169 |
| expr_339 | ExprNode | (unique, 0x10000ad9, 8) (register, 0x4000, 8), (const, 0x9a5, 8) | — | — |
| stmt_340 | StmtNode | store | 0x781564 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ad9, 8), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | load | 0x78156c | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x78156c | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | store | 0x781574 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x781574 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x132, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x781574 | 175 |
| expr_351 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x781574 | 176 |
| expr_353 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x781574 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cf, 8), (const, 0xb0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x781578 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x781578 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_360 | StmtNode | store | 0x78157c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x78157c | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x78157c | 182 |
| expr_365 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x78157c | 183 |
| expr_367 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x78157c | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ff, 8), (const, 0xb4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x781580 | 185 |
| expr_371 | ExprNode | (unique, 0x10000ae1, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x781580 | 186 |
| expr_373 | ExprNode | (unique, 0x10000ae9, 8) (unique, 0x10000ae1, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x781580 | 187 |
| expr_375 | ExprNode | (unique, 0x10000af1, 8) (unique, 0x10000ae9, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x781580 | 188 |
| expr_377 | ExprNode | (unique, 0x10000af9, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x781580 | 189 |
| expr_379 | ExprNode | (unique, 0x10000b01, 8) (unique, 0x10000af9, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x781580 | 190 |
| expr_381 | ExprNode | (unique, 0x10000b09, 8) (unique, 0x10000b01, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | load | 0x781580 | 191 |
| expr_383 | ExprNode | (unique, 0x10000b11, 4) (const, 0x1b1, 4), (unique, 0x10000af1, 8) | — | — |
| stmt_384 | StmtNode | load | 0x781580 | 192 |
| expr_385 | ExprNode | (unique, 0x10000b15, 4) (const, 0x1b1, 4), (unique, 0x10000b09, 8) | — | — |
| stmt_386 | StmtNode | store | 0x781584 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x781584 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x781584 | 195 |
| expr_391 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x781584 | 196 |
| expr_393 | ExprNode | (unique, 0x10000337, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x781584 | 197 |
| expr_395 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000337, 8), (const, 0xc8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x781584 | 198 |
| expr_397 | ExprNode | (unique, 0x10000357, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x781584 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000357, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | store | 0x781588 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b31, 8), (unique, 0x10000b11, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x781588 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x781588 | 202 |
| expr_405 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x781588 | 203 |
| expr_407 | ExprNode | (unique, 0x10000b19, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x781588 | 204 |
| expr_409 | ExprNode | (unique, 0x10000b21, 8) (unique, 0x10000b19, 8), (const, 0xc8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x781588 | 205 |
| expr_411 | ExprNode | (unique, 0x10000b29, 8) (unique, 0x10000b21, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x781588 | 206 |
| expr_413 | ExprNode | (unique, 0x10000b31, 8) (unique, 0x10000b29, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x781588 | 207 |
| expr_415 | ExprNode | (unique, 0x10000b39, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x781588 | 208 |
| expr_417 | ExprNode | (unique, 0x10000b41, 8) (unique, 0x10000b39, 8), (const, 0xc8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x781588 | 209 |
| expr_419 | ExprNode | (unique, 0x10000b49, 8) (unique, 0x10000b41, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x781588 | 210 |
| expr_421 | ExprNode | (unique, 0x10000b51, 8) (unique, 0x10000b49, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | store | 0x781588 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b51, 8), (unique, 0x10000b15, 4) | — | — |
| stmt_424 | StmtNode | load | 0x781590 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x781590 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x78159c | 214 |
| expr_429 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x78159c | 215 |
| expr_431 | ExprNode | None (ram, 0x7815b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7815ac | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7815b0 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7815b4 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | store | 0x7815bc | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7815bc | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7815bc | 221 |
| expr_443 | ExprNode | (unique, 0x100003a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7815bc | 222 |
| expr_445 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100003a7, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7815bc | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b7, 8), (const, 0xbc, 8) | — | — |
| stmt_448 | StmtNode | store | 0x7815c0 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d4ccccd, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7815c0 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x177, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7815c0 | 226 |
| expr_453 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7815c0 | 227 |
| expr_455 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100003cf, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7815c0 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003df, 8), (const, 0xc0, 8) | — | — |
| stmt_458 | StmtNode | load | 0x7815c4 | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7815c4 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_462 | StmtNode | store | 0x7815cc | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7815cc | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x184, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7815cc | 233 |
| expr_467 | ExprNode | (unique, 0x10000407, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7815cc | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000407, 8), (const, 0x600, 8) | — | — |
| stmt_470 | StmtNode | store | 0x7815d0 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b61, 8), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7815d0 | 236 |
| expr_473 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x187, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7815d0 | 237 |
| expr_475 | ExprNode | (unique, 0x10000b59, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7815d0 | 238 |
| expr_477 | ExprNode | (unique, 0x10000b61, 8) (unique, 0x10000b59, 8), (const, 0x608, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7815d0 | 239 |
| expr_479 | ExprNode | (unique, 0x10000b69, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7815d0 | 240 |
| expr_481 | ExprNode | (unique, 0x10000b71, 8) (unique, 0x10000b69, 8), (const, 0x60c, 8) | — | — |
| stmt_482 | StmtNode | store | 0x7815d0 | 241 |
| expr_483 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b71, 8), (const, 0x0, 4) | — | — |
| stmt_484 | StmtNode | store | 0x7815d4 | 242 |
| expr_485 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7815d4 | 243 |
| expr_487 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x189, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7815d4 | 244 |
| expr_489 | ExprNode | (unique, 0x10000437, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x781424 | (ram, 0x324060, 8)((unique, 0x10000e81, 8), (register, 0x4010, 1)) |  | (ram, 0x324060, 8), (unique, 0x10000e81, 8), (register, 0x4010, 1) | inferred |
| 1 | 0x781424 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 2 | 0x781424 | (unique, 0x10000e81, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000e81, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x781430 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 4 | 0x781438 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x781438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x781438 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 7 | 0x781438 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x40, 8) | inferred |
| 8 | 0x781440 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 9 | 0x781440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 10 | 0x781440 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 11 | 0x781440 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8), (const, 0x48, 8) | inferred |
| 12 | 0x781444 | *((unique, 0x10000a77, 8)) = (unique, 0x10000e89, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a77, 8), (unique, 0x10000e89, 8) | exact |
| 13 | 0x781444 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x781444 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0x93be40, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0x93be40, 8) | inferred |
| 15 | 0x781444 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x781444 | (unique, 0x10000a07, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000a07, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 17 | 0x781444 | (unique, 0x10000a37, 8) = ptrsub((unique, 0x10000a07, 8), (const, 0x0, 8)) | (unique, 0x10000a37, 8) | (unique, 0x10000a07, 8), (const, 0x0, 8) | inferred |
| 18 | 0x781444 | (unique, 0x10000a57, 8) = ptrsub((unique, 0x10000a37, 8), (const, 0x0, 8)) | (unique, 0x10000a57, 8) | (unique, 0x10000a37, 8), (const, 0x0, 8) | inferred |
| 19 | 0x781444 | (unique, 0x10000a77, 8) = ptrsub((unique, 0x10000a57, 8), (const, 0x0, 8)) | (unique, 0x10000a77, 8) | (unique, 0x10000a57, 8), (const, 0x0, 8) | inferred |
| 20 | 0x781444 | (unique, 0x10000e89, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x10000e89, 8) | (unique, 0x1000009f, 8) | inferred |
| 21 | 0x781448 | (ram, 0x31d090, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d090, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x781448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x781454 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x781454 | (unique, 0x10000e91, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e91, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x781454 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 26 | 0x781454 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a7, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a7, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 27 | 0x781454 | (register, 0x40a8, 8) = cast((unique, 0x10000e91, 8)) | (register, 0x40a8, 8) | (unique, 0x10000e91, 8) | inferred |
| 28 | 0x781458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x781458 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x6c, 8) | inferred |
| 30 | 0x78145c | (unique, 0x10000a9f, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000a9f, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x78145c | (register, 0x40b8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 8) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x78145c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x7a, 8) | inferred |
| 33 | 0x78145c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000a9f, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000a9f, 2), (const, 0x0, 4) | inferred |
| 34 | 0x781460 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 35 | 0x781464 | if ((register, 0x108, 1)) goto (ram, 0x7814a0, 1) |  | (ram, 0x7814a0, 1), (register, 0x108, 1) | inferred |
| 36 | 0x781468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a3f, 8) | exact |
| 37 | 0x781468 | (unique, 0x1000014f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x781468 | (unique, 0x10000a0f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000a0f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x781468 | (unique, 0x10000a3f, 8) = ptrsub((unique, 0x10000a0f, 8), (const, 0x0, 8)) | (unique, 0x10000a3f, 8) | (unique, 0x10000a0f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x781470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x781470 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 42 | 0x781474 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 43 | 0x781474 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 44 | 0x781474 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 45 | 0x781480 | (register, 0x4040, 8) = int_left((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x781484 | (unique, 0x8c00, 8) = int_sright((unique, 0x10000e99, 8), (const, 0x1b, 4)) | (unique, 0x8c00, 8) | (unique, 0x10000e99, 8), (const, 0x1b, 4) | inferred |
| 47 | 0x781484 | (unique, 0x10000e99, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000e99, 8) | (register, 0x4040, 8) | inferred |
| 48 | 0x781488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ea1, 8) | exact |
| 49 | 0x781488 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 50 | 0x781488 | (unique, 0x10000157, 8) = (unique, 0x8c00, 8) + (const, 0x1c, 8) | (unique, 0x10000157, 8) | (unique, 0x8c00, 8), (const, 0x1c, 8) | exact |
| 51 | 0x781488 | (unique, 0x1000092f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 52 | 0x781488 | (unique, 0xc000, 8) = ptradd((unique, 0x1000092f, 8), (unique, 0x10000157, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000092f, 8), (unique, 0x10000157, 8), (const, 0x1, 8) | inferred |
| 53 | 0x781488 | (unique, 0x10000ea1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ea1, 8) | (unique, 0xc000, 8) | inferred |
| 54 | 0x78148c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 55 | 0x781498 | (unique, 0x3600, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 56 | 0x781498 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 57 | 0x781498 | (unique, 0x3b200, 4) = phi((unique, 0x10000e79, 4), (unique, 0x10000e7d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000e79, 4), (unique, 0x10000e7d, 4) | inferred |
| 58 | 0x781498 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 59 | 0x781498 | (unique, 0x10000e79, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000e79, 4) | (register, 0x4048, 4) | inferred |
| 60 | 0x781498 | (unique, 0x10000e7d, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000e7d, 4) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x78149c | *((unique, 0x1000015f, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (unique, 0x3b200, 4) | exact |
| 62 | 0x78149c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 63 | 0x78149c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7814a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 65 | 0x7814ac | *((unique, 0x10000aa9, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000aa9, 8), (const, 0x9, 4) | exact |
| 66 | 0x7814ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 67 | 0x7814ac | (unique, 0x10000aa1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000aa1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7814ac | (unique, 0x10000aa9, 8) = ptrsub((unique, 0x10000aa1, 8), (const, 0x734, 8)) | (unique, 0x10000aa9, 8) | (unique, 0x10000aa1, 8), (const, 0x734, 8) | inferred |
| 69 | 0x7814ac | (unique, 0x10000ab1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ab1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7814ac | (unique, 0x10000ab9, 8) = ptrsub((unique, 0x10000ab1, 8), (const, 0x738, 8)) | (unique, 0x10000ab9, 8) | (unique, 0x10000ab1, 8), (const, 0x738, 8) | inferred |
| 71 | 0x7814ac | *((unique, 0x10000ab9, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ab9, 8), (const, 0x9, 4) | exact |
| 72 | 0x7814b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a7f, 8) | exact |
| 73 | 0x7814b0 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7814b0 | (unique, 0x10000a17, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000a17, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7814b0 | (unique, 0x10000a47, 8) = ptrsub((unique, 0x10000a17, 8), (const, 0x0, 8)) | (unique, 0x10000a47, 8) | (unique, 0x10000a17, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7814b0 | (unique, 0x10000a67, 8) = ptrsub((unique, 0x10000a47, 8), (const, 0x0, 8)) | (unique, 0x10000a67, 8) | (unique, 0x10000a47, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7814b0 | (unique, 0x10000a7f, 8) = ptrsub((unique, 0x10000a67, 8), (const, 0x0, 8)) | (unique, 0x10000a7f, 8) | (unique, 0x10000a67, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7814b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 79 | 0x7814b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 80 | 0x7814b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9ac, 8) | inferred |
| 81 | 0x7814b8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 82 | 0x7814b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 83 | 0x7814b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 84 | 0x7814bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 85 | 0x7814bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 86 | 0x7814bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 87 | 0x7814c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x7814c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 89 | 0x7814c8 | (register, 0x4008, 8) = int_zext((unique, 0x10000ea9, 4)) | (register, 0x4008, 8) | (unique, 0x10000ea9, 4) | inferred |
| 90 | 0x7814c8 | (unique, 0x10000ea9, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000ea9, 4) | (register, 0x4008, 4) | inferred |
| 91 | 0x7814cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 92 | 0x7814d0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 93 | 0x7814d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 94 | 0x7814f0 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 95 | 0x7814f0 | (unique, 0x10000947, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x14, 8)) | (unique, 0x10000947, 8) | (unique, 0x100000c7, 8), (const, 0x14, 8) | inferred |
| 96 | 0x7814f0 | (unique, 0x10000957, 8) = ptradd((unique, 0x10000947, 8), (register, 0x40b8, 8), (const, 0xe0, 8)) | (unique, 0x10000957, 8) | (unique, 0x10000947, 8), (register, 0x40b8, 8), (const, 0xe0, 8) | inferred |
| 97 | 0x7814f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000957, 8), (const, 0x0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000957, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7814f4 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 99 | 0x7814f4 | (unique, 0x1000096f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x14, 8)) | (unique, 0x1000096f, 8) | (unique, 0x100000e7, 8), (const, 0x14, 8) | inferred |
| 100 | 0x7814f4 | (unique, 0x10000987, 8) = ptradd((unique, 0x1000096f, 8), (const, 0xa3, 8), (const, 0xe0, 8)) | (unique, 0x10000987, 8) | (unique, 0x1000096f, 8), (const, 0xa3, 8), (const, 0xe0, 8) | inferred |
| 101 | 0x7814f4 | (unique, 0x1000098f, 8) = ptrsub((unique, 0x10000987, 8), (const, 0x2c, 8)) | (unique, 0x1000098f, 8) | (unique, 0x10000987, 8), (const, 0x2c, 8) | inferred |
| 102 | 0x7814f4 | (unique, 0x100009a7, 8) = ptradd((unique, 0x1000098f, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100009a7, 8) | (unique, 0x1000098f, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 103 | 0x7814f4 | (unique, 0x100009bf, 8) = int_mult((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x100009bf, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 104 | 0x7814f4 | (unique, 0x100009c7, 8) = (unique, 0x100009bf, 8) + (const, 0x3, 8) | (unique, 0x100009c7, 8) | (unique, 0x100009bf, 8), (const, 0x3, 8) | exact |
| 105 | 0x7814f4 | (unique, 0x10000ebd, 8) = (unique, 0x10000eb5, 8) + (unique, 0x10000ead, 8) | (unique, 0x10000ebd, 8) | (unique, 0x10000eb5, 8), (unique, 0x10000ead, 8) | exact |
| 106 | 0x7814f4 | (unique, 0x10000ead, 8) = int_mult((unique, 0x100009c7, 8), (const, 0x4, 8)) | (unique, 0x10000ead, 8) | (unique, 0x100009c7, 8), (const, 0x4, 8) | inferred |
| 107 | 0x7814f4 | (unique, 0x10000eb5, 8) = cast((unique, 0x100009a7, 8)) | (unique, 0x10000eb5, 8) | (unique, 0x100009a7, 8) | inferred |
| 108 | 0x7814f4 | (unique, 0x24100, 8) = cast((unique, 0x10000ebd, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ebd, 8) | inferred |
| 109 | 0x7814f8 | *((unique, 0xc200, 8)) = (unique, 0x10000ec5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ec5, 8) | exact |
| 110 | 0x7814f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 111 | 0x7814f8 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7814f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8), (const, 0x4a8, 8) | inferred |
| 113 | 0x7814f8 | (unique, 0x10000ec5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ec5, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x7814fc | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 115 | 0x7814fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 116 | 0x7814fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x828, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x828, 8) | inferred |
| 117 | 0x781500 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x781500 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 119 | 0x781500 | (unique, 0x100009df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x14, 8)) | (unique, 0x100009df, 8) | (unique, 0x100000d7, 8), (const, 0x14, 8) | inferred |
| 120 | 0x781500 | (unique, 0x100009ef, 8) = ptradd((unique, 0x100009df, 8), (register, 0x40b8, 8), (const, 0xe0, 8)) | (unique, 0x100009ef, 8) | (unique, 0x100009df, 8), (register, 0x40b8, 8), (const, 0xe0, 8) | inferred |
| 121 | 0x781500 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ef, 8), (const, 0xd0, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ef, 8), (const, 0xd0, 8) | inferred |
| 122 | 0x781504 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 123 | 0x781504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 124 | 0x781504 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x781504 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8), (const, 0x4b8, 8) | inferred |
| 126 | 0x781508 | (register, 0x4000, 8) = (ram, 0x32de80, 8)((unique, 0x100000bf, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x32de80, 8), (unique, 0x100000bf, 8), (unique, 0x4a100, 1) | inferred |
| 127 | 0x781508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 128 | 0x781508 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 129 | 0x78150c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 130 | 0x78150c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 131 | 0x78150c | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x78150c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x4b0, 8) | inferred |
| 133 | 0x781514 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x781514 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x574, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020f, 8), (const, 0x574, 8) | inferred |
| 135 | 0x781518 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x781518 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x575, 8)) | (unique, 0x23700, 8) | (unique, 0x10000227, 8), (const, 0x575, 8) | inferred |
| 137 | 0x78151c | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x78151c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x576, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023f, 8), (const, 0x576, 8) | inferred |
| 139 | 0x781520 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x781520 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x577, 8)) | (unique, 0x23700, 8) | (unique, 0x10000257, 8), (const, 0x577, 8) | inferred |
| 141 | 0x78152c | *((unique, 0xc000, 8)) = (const, 0x41a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41a00000, 4) | exact |
| 142 | 0x78152c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 143 | 0x78152c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x930, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x930, 8) | inferred |
| 144 | 0x781530 | (ram, 0x31b590, 8)((register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31b590, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (u... | inferred |
| 145 | 0x781530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 146 | 0x781534 | *((unique, 0x10000ac1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ac1, 8), (const, 0x0, 4) | exact |
| 147 | 0x781534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 148 | 0x781534 | (unique, 0x10000ac1, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0x10000ac1, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 149 | 0x781534 | (unique, 0x10000ac9, 8) = ptrsub((register, 0x4000, 8), (const, 0x98c, 8)) | (unique, 0x10000ac9, 8) | (register, 0x4000, 8), (const, 0x98c, 8) | inferred |
| 150 | 0x781534 | *((unique, 0x10000ac9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ac9, 8), (const, 0x0, 4) | exact |
| 151 | 0x781538 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 152 | 0x781538 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 153 | 0x781538 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 154 | 0x781540 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x781540 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x88, 8) | inferred |
| 156 | 0x781550 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 157 | 0x781554 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 158 | 0x781558 | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 159 | 0x781558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 160 | 0x78155c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x78155c | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x78155c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028f, 8), (const, 0x4a8, 8) | inferred |
| 163 | 0x781560 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 164 | 0x781560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 165 | 0x781560 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x994, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x994, 8) | inferred |
| 166 | 0x781564 | *((unique, 0x10000ad1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ad1, 8), (const, 0x0, 1) | exact |
| 167 | 0x781564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 168 | 0x781564 | (unique, 0x10000ad1, 8) = ptrsub((register, 0x4000, 8), (const, 0x9a4, 8)) | (unique, 0x10000ad1, 8) | (register, 0x4000, 8), (const, 0x9a4, 8) | inferred |
| 169 | 0x781564 | (unique, 0x10000ad9, 8) = ptrsub((register, 0x4000, 8), (const, 0x9a5, 8)) | (unique, 0x10000ad9, 8) | (register, 0x4000, 8), (const, 0x9a5, 8) | inferred |
| 170 | 0x781564 | *((unique, 0x10000ad9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ad9, 8), (const, 0x0, 1) | exact |
| 171 | 0x78156c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x78156c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 173 | 0x781574 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 174 | 0x781574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 175 | 0x781574 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x781574 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 177 | 0x781574 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cf, 8), (const, 0xb0, 8) | inferred |
| 178 | 0x781578 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x781578 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 180 | 0x78157c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 181 | 0x78157c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 182 | 0x78157c | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x78157c | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 184 | 0x78157c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ff, 8), (const, 0xb4, 8) | inferred |
| 185 | 0x781580 | (unique, 0x10000ae1, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000ae1, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 186 | 0x781580 | (unique, 0x10000ae9, 8) = ptrsub((unique, 0x10000ae1, 8), (const, 0x0, 8)) | (unique, 0x10000ae9, 8) | (unique, 0x10000ae1, 8), (const, 0x0, 8) | inferred |
| 187 | 0x781580 | (unique, 0x10000af1, 8) = ptrsub((unique, 0x10000ae9, 8), (const, 0x0, 8)) | (unique, 0x10000af1, 8) | (unique, 0x10000ae9, 8), (const, 0x0, 8) | inferred |
| 188 | 0x781580 | (unique, 0x10000af9, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000af9, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 189 | 0x781580 | (unique, 0x10000b01, 8) = ptrsub((unique, 0x10000af9, 8), (const, 0x0, 8)) | (unique, 0x10000b01, 8) | (unique, 0x10000af9, 8), (const, 0x0, 8) | inferred |
| 190 | 0x781580 | (unique, 0x10000b09, 8) = ptrsub((unique, 0x10000b01, 8), (const, 0x4, 8)) | (unique, 0x10000b09, 8) | (unique, 0x10000b01, 8), (const, 0x4, 8) | inferred |
| 191 | 0x781580 | (unique, 0x10000b11, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000b11, 4) | (const, 0x1b1, 4), (unique, 0x10000af1, 8) | exact |
| 192 | 0x781580 | (unique, 0x10000b15, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000b15, 4) | (const, 0x1b1, 4), (unique, 0x10000b09, 8) | exact |
| 193 | 0x781584 | *((unique, 0xc000, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4) | exact |
| 194 | 0x781584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13b, 4) | inferred |
| 195 | 0x781584 | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x781584 | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 197 | 0x781584 | (unique, 0x10000347, 8) = ptrsub((unique, 0x10000337, 8), (const, 0xc8, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000337, 8), (const, 0xc8, 8) | inferred |
| 198 | 0x781584 | (unique, 0x10000357, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 199 | 0x781584 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000357, 8), (const, 0x8, 8) | inferred |
| 200 | 0x781588 | *((unique, 0x10000b31, 8)) = (unique, 0x10000b11, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b31, 8), (unique, 0x10000b11, 4) | exact |
| 201 | 0x781588 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 202 | 0x781588 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x781588 | (unique, 0x10000b19, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x10000b19, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 204 | 0x781588 | (unique, 0x10000b21, 8) = ptrsub((unique, 0x10000b19, 8), (const, 0xc8, 8)) | (unique, 0x10000b21, 8) | (unique, 0x10000b19, 8), (const, 0xc8, 8) | inferred |
| 205 | 0x781588 | (unique, 0x10000b29, 8) = ptrsub((unique, 0x10000b21, 8), (const, 0x0, 8)) | (unique, 0x10000b29, 8) | (unique, 0x10000b21, 8), (const, 0x0, 8) | inferred |
| 206 | 0x781588 | (unique, 0x10000b31, 8) = ptrsub((unique, 0x10000b29, 8), (const, 0x0, 8)) | (unique, 0x10000b31, 8) | (unique, 0x10000b29, 8), (const, 0x0, 8) | inferred |
| 207 | 0x781588 | (unique, 0x10000b39, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x10000b39, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 208 | 0x781588 | (unique, 0x10000b41, 8) = ptrsub((unique, 0x10000b39, 8), (const, 0xc8, 8)) | (unique, 0x10000b41, 8) | (unique, 0x10000b39, 8), (const, 0xc8, 8) | inferred |
| 209 | 0x781588 | (unique, 0x10000b49, 8) = ptrsub((unique, 0x10000b41, 8), (const, 0x0, 8)) | (unique, 0x10000b49, 8) | (unique, 0x10000b41, 8), (const, 0x0, 8) | inferred |
| 210 | 0x781588 | (unique, 0x10000b51, 8) = ptrsub((unique, 0x10000b49, 8), (const, 0x4, 8)) | (unique, 0x10000b51, 8) | (unique, 0x10000b49, 8), (const, 0x4, 8) | inferred |
| 211 | 0x781588 | *((unique, 0x10000b51, 8)) = (unique, 0x10000b15, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b51, 8), (unique, 0x10000b15, 4) | exact |
| 212 | 0x781590 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x781590 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 214 | 0x78159c | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x78159c | if ((unique, 0x2b00, 1)) goto (ram, 0x7815b4, 1) |  | (ram, 0x7815b4, 1), (unique, 0x2b00, 1) | inferred |
| 216 | 0x7815ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 217 | 0x7815b0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 218 | 0x7815b4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x7815bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 220 | 0x7815bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 221 | 0x7815bc | (unique, 0x100003a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7815bc | (unique, 0x100003b7, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7815bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b7, 8), (const, 0xbc, 8) | inferred |
| 224 | 0x7815c0 | *((unique, 0xc000, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d4ccccd, 4) | exact |
| 225 | 0x7815c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 226 | 0x7815c0 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7815c0 | (unique, 0x100003df, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7815c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003df, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003df, 8), (const, 0xc0, 8) | inferred |
| 229 | 0x7815c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x7815c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 231 | 0x7815cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 232 | 0x7815cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x184, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x184, 4) | inferred |
| 233 | 0x7815cc | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7815cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000407, 8), (const, 0x600, 8) | inferred |
| 235 | 0x7815d0 | *((unique, 0x10000b61, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b61, 8), (const, 0x0, 4) | exact |
| 236 | 0x7815d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x187, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x187, 4) | inferred |
| 237 | 0x7815d0 | (unique, 0x10000b59, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b59, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7815d0 | (unique, 0x10000b61, 8) = ptrsub((unique, 0x10000b59, 8), (const, 0x608, 8)) | (unique, 0x10000b61, 8) | (unique, 0x10000b59, 8), (const, 0x608, 8) | inferred |
| 239 | 0x7815d0 | (unique, 0x10000b69, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b69, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7815d0 | (unique, 0x10000b71, 8) = ptrsub((unique, 0x10000b69, 8), (const, 0x60c, 8)) | (unique, 0x10000b71, 8) | (unique, 0x10000b69, 8), (const, 0x60c, 8) | inferred |
| 241 | 0x7815d0 | *((unique, 0x10000b71, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b71, 8), (const, 0x0, 4) | exact |
| 242 | 0x7815d4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 243 | 0x7815d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x189, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x189, 4) | inferred |
| 244 | 0x7815d4 | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7815d4 | (unique, 0x10000447, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7815d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000447, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000447, 8), (const, 0xc4, 8) | inferred |
| 247 | 0x7815dc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 248 | 0x7815dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 249 | 0x7815dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa00, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa00, 8) | inferred |
| 250 | 0x7815e0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 251 | 0x7815e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x192, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x192, 4) | inferred |
| 252 | 0x7815e0 | (unique, 0x10000467, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7815e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (unique, 0x10000467, 8), (const, 0x650, 8) | inferred |
| 254 | 0x7815e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 255 | 0x7815e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x195, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x195, 4) | inferred |
| 256 | 0x7815e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0c, 8) | inferred |
| 257 | 0x7815e8 | *((unique, 0x10000b79, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b79, 8), (const, 0x3f800000, 4) | exact |
| 258 | 0x7815e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x197, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x197, 4) | inferred |
| 259 | 0x7815e8 | (unique, 0x10000b79, 8) = ptrsub((register, 0x4000, 8), (const, 0x99c, 8)) | (unique, 0x10000b79, 8) | (register, 0x4000, 8), (const, 0x99c, 8) | inferred |
| 260 | 0x7815e8 | (unique, 0x10000b81, 8) = ptrsub((register, 0x4000, 8), (const, 0x9a0, 8)) | (unique, 0x10000b81, 8) | (register, 0x4000, 8), (const, 0x9a0, 8) | inferred |
| 261 | 0x7815e8 | *((unique, 0x10000b81, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b81, 8), (const, 0x0, 4) | exact |
| 262 | 0x7815f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 263 | 0x7815f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8, 4) | inferred |
| 264 | 0x7815f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9a8, 8) | inferred |
| 265 | 0x7815f8 | *((unique, 0x10000b91, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b91, 8), (const, 0x0, 4) | exact |
| 266 | 0x7815f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ab, 4) | inferred |
| 267 | 0x7815f8 | (unique, 0x10000b89, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x10000b89, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 268 | 0x7815f8 | (unique, 0x10000b91, 8) = ptradd((unique, 0x10000b89, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000b91, 8) | (unique, 0x10000b89, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 269 | 0x7815f8 | (unique, 0x10000b99, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x10000b99, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 270 | 0x7815f8 | (unique, 0x10000ba1, 8) = ptradd((unique, 0x10000b99, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000ba1, 8) | (unique, 0x10000b99, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 271 | 0x7815f8 | *((unique, 0x10000ba1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ba1, 8), (const, 0x0, 4) | exact |
| 272 | 0x7815fc | *((unique, 0x10000bb1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bb1, 8), (const, 0x0, 1) | exact |
| 273 | 0x7815fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1af, 4) | inferred |
| 274 | 0x7815fc | (unique, 0x10000ba9, 8) = ptrsub((register, 0x4000, 8), (const, 0x84c, 8)) | (unique, 0x10000ba9, 8) | (register, 0x4000, 8), (const, 0x84c, 8) | inferred |
| 275 | 0x7815fc | (unique, 0x10000bb1, 8) = ptradd((unique, 0x10000ba9, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000bb1, 8) | (unique, 0x10000ba9, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 276 | 0x7815fc | (unique, 0x10000bb9, 8) = ptrsub((register, 0x4000, 8), (const, 0x84c, 8)) | (unique, 0x10000bb9, 8) | (register, 0x4000, 8), (const, 0x84c, 8) | inferred |
| 277 | 0x7815fc | (unique, 0x10000bc1, 8) = ptradd((unique, 0x10000bb9, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000bc1, 8) | (unique, 0x10000bb9, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 278 | 0x7815fc | *((unique, 0x10000bc1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bc1, 8), (const, 0x0, 1) | exact |
| 279 | 0x781600 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 280 | 0x781600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b2, 4) | inferred |
| 281 | 0x781600 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 282 | 0x781604 | *((unique, 0x10000a27, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a27, 8), (const, 0x0, 4) | exact |
| 283 | 0x781604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b5, 4) | inferred |
| 284 | 0x781604 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9d0, 8) | inferred |
| 285 | 0x781604 | (unique, 0x100004df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x781604 | (unique, 0x10000a27, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x0, 8)) | (unique, 0x10000a27, 8) | (unique, 0x100004df, 8), (const, 0x0, 8) | inferred |
| 287 | 0x781608 | *((unique, 0x10000be1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000be1, 8), (const, 0x0, 4) | exact |
| 288 | 0x781608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 289 | 0x781608 | (unique, 0x10000bc9, 8) = ptrsub((register, 0x4000, 8), (const, 0x9d0, 8)) | (unique, 0x10000bc9, 8) | (register, 0x4000, 8), (const, 0x9d0, 8) | inferred |
| 290 | 0x781608 | (unique, 0x10000bd1, 8) = ptradd((unique, 0x10000bc9, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x10000bd1, 8) | (unique, 0x10000bc9, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 291 | 0x781608 | (unique, 0x10000bd9, 8) = ptrsub((unique, 0x10000bd1, 8), (const, 0x0, 8)) | (unique, 0x10000bd9, 8) | (unique, 0x10000bd1, 8), (const, 0x0, 8) | inferred |
| 292 | 0x781608 | (unique, 0x10000be1, 8) = ptrsub((unique, 0x10000bd9, 8), (const, 0x4, 8)) | (unique, 0x10000be1, 8) | (unique, 0x10000bd9, 8), (const, 0x4, 8) | inferred |
| 293 | 0x781608 | (unique, 0x10000be9, 8) = ptrsub((register, 0x4000, 8), (const, 0x9d0, 8)) | (unique, 0x10000be9, 8) | (register, 0x4000, 8), (const, 0x9d0, 8) | inferred |
| 294 | 0x781608 | (unique, 0x10000bf1, 8) = ptradd((unique, 0x10000be9, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x10000bf1, 8) | (unique, 0x10000be9, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 295 | 0x781608 | (unique, 0x10000bf9, 8) = ptrsub((unique, 0x10000bf1, 8), (const, 0x0, 8)) | (unique, 0x10000bf9, 8) | (unique, 0x10000bf1, 8), (const, 0x0, 8) | inferred |
| 296 | 0x781608 | (unique, 0x10000c01, 8) = ptrsub((unique, 0x10000bf9, 8), (const, 0x8, 8)) | (unique, 0x10000c01, 8) | (unique, 0x10000bf9, 8), (const, 0x8, 8) | inferred |
| 297 | 0x781608 | *((unique, 0x10000c01, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c01, 8), (const, 0x0, 4) | exact |
| 298 | 0x78160c | (unique, 0x100004e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100004e7, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 299 | 0x78160c | (unique, 0x23700, 8) = ptradd((unique, 0x100004e7, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e7, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 300 | 0x781614 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 301 | 0x781614 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 302 | 0x781614 | (unique, 0x100004ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x100004ff, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 303 | 0x781614 | (unique, 0xc000, 8) = ptradd((unique, 0x100004ff, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ff, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 304 | 0x781618 | *((unique, 0x10000ecd, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ecd, 8), (const, 0x0, 8) | exact |
| 305 | 0x781618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ca, 4) | inferred |
| 306 | 0x781618 | (unique, 0x10000ecd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ecd, 8) | (unique, 0x23700, 8) | inferred |
| 307 | 0x781620 | *((unique, 0x10000c11, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c11, 8), (const, 0x0, 1) | exact |
| 308 | 0x781620 | *((unique, 0x10000c61, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c61, 8), (const, 0x0, 4) | exact |
| 309 | 0x781620 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b2, 4) | inferred |
| 310 | 0x781620 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b3, 4) | inferred |
| 311 | 0x781620 | (unique, 0x10000c09, 8) = ptrsub((register, 0x4000, 8), (const, 0x93c, 8)) | (unique, 0x10000c09, 8) | (register, 0x4000, 8), (const, 0x93c, 8) | inferred |
| 312 | 0x781620 | (unique, 0x10000c11, 8) = ptradd((unique, 0x10000c09, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000c11, 8) | (unique, 0x10000c09, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 313 | 0x781620 | (unique, 0x10000c19, 8) = ptrsub((register, 0x4000, 8), (const, 0x93c, 8)) | (unique, 0x10000c19, 8) | (register, 0x4000, 8), (const, 0x93c, 8) | inferred |
| 314 | 0x781620 | (unique, 0x10000c21, 8) = ptradd((unique, 0x10000c19, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000c21, 8) | (unique, 0x10000c19, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 315 | 0x781620 | (unique, 0x10000c29, 8) = ptrsub((register, 0x4000, 8), (const, 0x93e, 8)) | (unique, 0x10000c29, 8) | (register, 0x4000, 8), (const, 0x93e, 8) | inferred |
| 316 | 0x781620 | (unique, 0x10000c31, 8) = ptradd((unique, 0x10000c29, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000c31, 8) | (unique, 0x10000c29, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 317 | 0x781620 | (unique, 0x10000c39, 8) = ptrsub((register, 0x4000, 8), (const, 0x93e, 8)) | (unique, 0x10000c39, 8) | (register, 0x4000, 8), (const, 0x93e, 8) | inferred |
| 318 | 0x781620 | (unique, 0x10000c41, 8) = ptradd((unique, 0x10000c39, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000c41, 8) | (unique, 0x10000c39, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 319 | 0x781620 | (unique, 0x10000c49, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000c49, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 320 | 0x781620 | (unique, 0x10000c51, 8) = ptradd((unique, 0x10000c49, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000c51, 8) | (unique, 0x10000c49, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 321 | 0x781620 | *((unique, 0x10000c21, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c21, 8), (const, 0x0, 1) | exact |
| 322 | 0x781620 | *((unique, 0x10000c31, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c31, 8), (const, 0x0, 1) | exact |
| 323 | 0x781620 | *((unique, 0x10000c41, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c41, 8), (const, 0x0, 1) | exact |
| 324 | 0x781620 | *((unique, 0x10000c51, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c51, 8), (const, 0x0, 4) | exact |
| 325 | 0x781620 | (unique, 0x10000c59, 8) = ptrsub((register, 0x4000, 8), (const, 0x934, 8)) | (unique, 0x10000c59, 8) | (register, 0x4000, 8), (const, 0x934, 8) | inferred |
| 326 | 0x781620 | (unique, 0x10000c61, 8) = ptradd((unique, 0x10000c59, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000c61, 8) | (unique, 0x10000c59, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 327 | 0x781620 | (unique, 0x10000c69, 8) = ptrsub((register, 0x4000, 8), (const, 0x934, 8)) | (unique, 0x10000c69, 8) | (register, 0x4000, 8), (const, 0x934, 8) | inferred |
| 328 | 0x781620 | (unique, 0x10000c71, 8) = ptradd((unique, 0x10000c69, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000c71, 8) | (unique, 0x10000c69, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 329 | 0x781620 | *((unique, 0x10000c71, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c71, 8), (const, 0x0, 4) | exact |
| 330 | 0x781628 | *((unique, 0x10000c81, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c81, 8), (const, 0x3f800000, 4) | exact |
| 331 | 0x781628 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 332 | 0x781628 | (unique, 0x10000c79, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000c79, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 333 | 0x781628 | (unique, 0x10000c81, 8) = ptradd((unique, 0x10000c79, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000c81, 8) | (unique, 0x10000c79, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 334 | 0x781628 | (unique, 0x10000c89, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000c89, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 335 | 0x781628 | (unique, 0x10000c91, 8) = ptradd((unique, 0x10000c89, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000c91, 8) | (unique, 0x10000c89, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 336 | 0x781628 | *((unique, 0x10000c91, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c91, 8), (const, 0x3f800000, 4) | exact |
| 337 | 0x78162c | *((unique, 0x10000ca1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ca1, 8), (const, 0x3f800000, 4) | exact |
| 338 | 0x78162c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d9, 4) | inferred |
| 339 | 0x78162c | (unique, 0x10000c99, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x10000c99, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 340 | 0x78162c | (unique, 0x10000ca1, 8) = ptradd((unique, 0x10000c99, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000ca1, 8) | (unique, 0x10000c99, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 341 | 0x78162c | (unique, 0x10000ca9, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x10000ca9, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 342 | 0x78162c | (unique, 0x10000cb1, 8) = ptradd((unique, 0x10000ca9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000cb1, 8) | (unique, 0x10000ca9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 343 | 0x78162c | *((unique, 0x10000cb1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cb1, 8), (const, 0x3f800000, 4) | exact |
| 344 | 0x781630 | *((unique, 0x10000cc1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cc1, 8), (const, 0x0, 4) | exact |
| 345 | 0x781630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 346 | 0x781630 | (unique, 0x10000cb9, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x10000cb9, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 347 | 0x781630 | (unique, 0x10000cc1, 8) = ptradd((unique, 0x10000cb9, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000cc1, 8) | (unique, 0x10000cb9, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 348 | 0x781630 | (unique, 0x10000cc9, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x10000cc9, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 349 | 0x781630 | (unique, 0x10000cd1, 8) = ptradd((unique, 0x10000cc9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000cd1, 8) | (unique, 0x10000cc9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 350 | 0x781630 | *((unique, 0x10000cd1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cd1, 8), (const, 0x0, 4) | exact |
| 351 | 0x781634 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 352 | 0x781634 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1df, 4) | inferred |
| 353 | 0x781634 | (unique, 0x1000054f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x1000054f, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 354 | 0x781634 | (unique, 0xc200, 8) = ptradd((unique, 0x1000054f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 355 | 0x781638 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 356 | 0x781638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e2, 4) | inferred |
| 357 | 0x781638 | (unique, 0x10000567, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x10000567, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 358 | 0x781638 | (unique, 0xc200, 8) = ptradd((unique, 0x10000567, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000567, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 359 | 0x78163c | *((unique, 0x10000ed5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ed5, 8), (const, 0x0, 8) | exact |
| 360 | 0x78163c | *((unique, 0x10000cf1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cf1, 8), (const, 0x0, 4) | exact |
| 361 | 0x78163c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b5, 4) | inferred |
| 362 | 0x78163c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b6, 4) | inferred |
| 363 | 0x78163c | (unique, 0x10000587, 8) = ptrsub((register, 0x4000, 8), (const, 0x9d0, 8)) | (unique, 0x10000587, 8) | (register, 0x4000, 8), (const, 0x9d0, 8) | inferred |
| 364 | 0x78163c | (unique, 0x10000597, 8) = ptradd((unique, 0x10000587, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000597, 8) | (unique, 0x10000587, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 365 | 0x78163c | (unique, 0x1000059f, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x10000597, 8), (const, 0x0, 8) | inferred |
| 366 | 0x78163c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000059f, 8), (const, 0x8, 8) | inferred |
| 367 | 0x78163c | (unique, 0x10000cd9, 8) = ptrsub((register, 0x4000, 8), (const, 0x9d0, 8)) | (unique, 0x10000cd9, 8) | (register, 0x4000, 8), (const, 0x9d0, 8) | inferred |
| 368 | 0x78163c | (unique, 0x10000ce1, 8) = ptradd((unique, 0x10000cd9, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000ce1, 8) | (unique, 0x10000cd9, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 369 | 0x78163c | (unique, 0x10000ce9, 8) = ptrsub((unique, 0x10000ce1, 8), (const, 0x0, 8)) | (unique, 0x10000ce9, 8) | (unique, 0x10000ce1, 8), (const, 0x0, 8) | inferred |
| 370 | 0x78163c | (unique, 0x10000cf1, 8) = ptrsub((unique, 0x10000ce9, 8), (const, 0x0, 8)) | (unique, 0x10000cf1, 8) | (unique, 0x10000ce9, 8), (const, 0x0, 8) | inferred |
| 371 | 0x78163c | (unique, 0x10000cf9, 8) = ptrsub((register, 0x4000, 8), (const, 0x9d0, 8)) | (unique, 0x10000cf9, 8) | (register, 0x4000, 8), (const, 0x9d0, 8) | inferred |
| 372 | 0x78163c | (unique, 0x10000d01, 8) = ptradd((unique, 0x10000cf9, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000d01, 8) | (unique, 0x10000cf9, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 373 | 0x78163c | (unique, 0x10000d09, 8) = ptrsub((unique, 0x10000d01, 8), (const, 0x0, 8)) | (unique, 0x10000d09, 8) | (unique, 0x10000d01, 8), (const, 0x0, 8) | inferred |
| 374 | 0x78163c | (unique, 0x10000d11, 8) = ptrsub((unique, 0x10000d09, 8), (const, 0x4, 8)) | (unique, 0x10000d11, 8) | (unique, 0x10000d09, 8), (const, 0x4, 8) | inferred |
| 375 | 0x78163c | *((unique, 0x10000d11, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d11, 8), (const, 0x0, 4) | exact |
| 376 | 0x78163c | (unique, 0x10000ed5, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x10000ed5, 8) | (unique, 0x1000006b, 8) | inferred |
| 377 | 0x781644 | *((unique, 0x10000d21, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d21, 8), (const, 0x3f800000, 4) | exact |
| 378 | 0x781644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ed, 4) | inferred |
| 379 | 0x781644 | (unique, 0x10000d19, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000d19, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 380 | 0x781644 | (unique, 0x10000d21, 8) = ptradd((unique, 0x10000d19, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000d21, 8) | (unique, 0x10000d19, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 381 | 0x781644 | (unique, 0x10000d29, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000d29, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 382 | 0x781644 | (unique, 0x10000d31, 8) = ptradd((unique, 0x10000d29, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000d31, 8) | (unique, 0x10000d29, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 383 | 0x781644 | *((unique, 0x10000d31, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d31, 8), (const, 0x3f800000, 4) | exact |
| 384 | 0x781648 | *((unique, 0x10000d41, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d41, 8), (const, 0x3f800000, 4) | exact |
| 385 | 0x781648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ef, 4) | inferred |
| 386 | 0x781648 | (unique, 0x10000d39, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x10000d39, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 387 | 0x781648 | (unique, 0x10000d41, 8) = ptradd((unique, 0x10000d39, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000d41, 8) | (unique, 0x10000d39, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 388 | 0x781648 | (unique, 0x10000d49, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x10000d49, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 389 | 0x781648 | (unique, 0x10000d51, 8) = ptradd((unique, 0x10000d49, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000d51, 8) | (unique, 0x10000d49, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 390 | 0x781648 | *((unique, 0x10000d51, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d51, 8), (const, 0x3f800000, 4) | exact |
| 391 | 0x781650 | *((unique, 0x10000d61, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d61, 8), (const, 0x0, 4) | exact |
| 392 | 0x781650 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | inferred |
| 393 | 0x781650 | (unique, 0x10000d59, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x10000d59, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 394 | 0x781650 | (unique, 0x10000d61, 8) = ptradd((unique, 0x10000d59, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000d61, 8) | (unique, 0x10000d59, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 395 | 0x781650 | (unique, 0x10000d69, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x10000d69, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 396 | 0x781650 | (unique, 0x10000d71, 8) = ptradd((unique, 0x10000d69, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000d71, 8) | (unique, 0x10000d69, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 397 | 0x781650 | *((unique, 0x10000d71, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d71, 8), (const, 0x0, 4) | exact |
| 398 | 0x781654 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 399 | 0x781654 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f7, 4) | inferred |
| 400 | 0x781654 | (unique, 0x1000062f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x1000062f, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 401 | 0x781654 | (unique, 0xc200, 8) = ptradd((unique, 0x1000062f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 402 | 0x781658 | *((unique, 0x10000d91, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d91, 8), (const, 0x0, 4) | exact |
| 403 | 0x781658 | *((unique, 0x10000dd1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dd1, 8), (const, 0x0, 4) | exact |
| 404 | 0x781658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b8, 4) | inferred |
| 405 | 0x781658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b9, 4) | inferred |
| 406 | 0x781658 | (unique, 0x10000d79, 8) = ptrsub((register, 0x4000, 8), (const, 0x9d0, 8)) | (unique, 0x10000d79, 8) | (register, 0x4000, 8), (const, 0x9d0, 8) | inferred |
| 407 | 0x781658 | (unique, 0x10000d81, 8) = ptradd((unique, 0x10000d79, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000d81, 8) | (unique, 0x10000d79, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 408 | 0x781658 | (unique, 0x10000d89, 8) = ptrsub((unique, 0x10000d81, 8), (const, 0x0, 8)) | (unique, 0x10000d89, 8) | (unique, 0x10000d81, 8), (const, 0x0, 8) | inferred |
| 409 | 0x781658 | (unique, 0x10000d91, 8) = ptrsub((unique, 0x10000d89, 8), (const, 0x0, 8)) | (unique, 0x10000d91, 8) | (unique, 0x10000d89, 8), (const, 0x0, 8) | inferred |
| 410 | 0x781658 | (unique, 0x10000d99, 8) = ptrsub((register, 0x4000, 8), (const, 0x9d0, 8)) | (unique, 0x10000d99, 8) | (register, 0x4000, 8), (const, 0x9d0, 8) | inferred |
| 411 | 0x781658 | (unique, 0x10000da1, 8) = ptradd((unique, 0x10000d99, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000da1, 8) | (unique, 0x10000d99, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 412 | 0x781658 | (unique, 0x10000da9, 8) = ptrsub((unique, 0x10000da1, 8), (const, 0x0, 8)) | (unique, 0x10000da9, 8) | (unique, 0x10000da1, 8), (const, 0x0, 8) | inferred |
| 413 | 0x781658 | (unique, 0x10000db1, 8) = ptrsub((unique, 0x10000da9, 8), (const, 0x4, 8)) | (unique, 0x10000db1, 8) | (unique, 0x10000da9, 8), (const, 0x4, 8) | inferred |
| 414 | 0x781658 | *((unique, 0x10000db1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000db1, 8), (const, 0x0, 4) | exact |
| 415 | 0x781658 | (unique, 0x10000db9, 8) = ptrsub((register, 0x4000, 8), (const, 0x9d0, 8)) | (unique, 0x10000db9, 8) | (register, 0x4000, 8), (const, 0x9d0, 8) | inferred |
| 416 | 0x781658 | (unique, 0x10000dc1, 8) = ptradd((unique, 0x10000db9, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000dc1, 8) | (unique, 0x10000db9, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 417 | 0x781658 | (unique, 0x10000dc9, 8) = ptrsub((unique, 0x10000dc1, 8), (const, 0x0, 8)) | (unique, 0x10000dc9, 8) | (unique, 0x10000dc1, 8), (const, 0x0, 8) | inferred |
| 418 | 0x781658 | (unique, 0x10000dd1, 8) = ptrsub((unique, 0x10000dc9, 8), (const, 0x4, 8)) | (unique, 0x10000dd1, 8) | (unique, 0x10000dc9, 8), (const, 0x4, 8) | inferred |
| 419 | 0x781658 | (unique, 0x10000dd9, 8) = ptrsub((register, 0x4000, 8), (const, 0x9d0, 8)) | (unique, 0x10000dd9, 8) | (register, 0x4000, 8), (const, 0x9d0, 8) | inferred |
| 420 | 0x781658 | (unique, 0x10000de1, 8) = ptradd((unique, 0x10000dd9, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000de1, 8) | (unique, 0x10000dd9, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 421 | 0x781658 | (unique, 0x10000de9, 8) = ptrsub((unique, 0x10000de1, 8), (const, 0x0, 8)) | (unique, 0x10000de9, 8) | (unique, 0x10000de1, 8), (const, 0x0, 8) | inferred |
| 422 | 0x781658 | (unique, 0x10000df1, 8) = ptrsub((unique, 0x10000de9, 8), (const, 0x8, 8)) | (unique, 0x10000df1, 8) | (unique, 0x10000de9, 8), (const, 0x8, 8) | inferred |
| 423 | 0x781658 | *((unique, 0x10000df1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000df1, 8), (const, 0x0, 4) | exact |
| 424 | 0x78165c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 425 | 0x78165c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fc, 4) | inferred |
| 426 | 0x78165c | (unique, 0x10000667, 8) = ptrsub((register, 0x4000, 8), (const, 0x9d0, 8)) | (unique, 0x10000667, 8) | (register, 0x4000, 8), (const, 0x9d0, 8) | inferred |
| 427 | 0x78165c | (unique, 0x10000677, 8) = ptradd((unique, 0x10000667, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000677, 8) | (unique, 0x10000667, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 428 | 0x78165c | (unique, 0x1000067f, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x10000677, 8), (const, 0x0, 8) | inferred |
| 429 | 0x78165c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067f, 8), (const, 0x8, 8) | inferred |
| 430 | 0x781660 | *((unique, 0x10000df9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000df9, 8), (const, 0x0, 1) | exact |
| 431 | 0x781660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x200, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x200, 4) | inferred |
| 432 | 0x781660 | (unique, 0x10000df9, 8) = ptrsub((register, 0x4000, 8), (const, 0xa08, 8)) | (unique, 0x10000df9, 8) | (register, 0x4000, 8), (const, 0xa08, 8) | inferred |
| 433 | 0x781660 | (unique, 0x10000e01, 8) = ptrsub((register, 0x4000, 8), (const, 0xa09, 8)) | (unique, 0x10000e01, 8) | (register, 0x4000, 8), (const, 0xa09, 8) | inferred |
| 434 | 0x781660 | *((unique, 0x10000e01, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000e01, 8), (const, 0x0, 1) | exact |
| 435 | 0x781664 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 436 | 0x781664 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x204, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x204, 4) | inferred |
| 437 | 0x781664 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0a, 8) | inferred |
| 438 | 0x781668 | *((unique, 0x10000e09, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e09, 8), (const, 0x0, 4) | exact |
| 439 | 0x781668 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x206, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x206, 4) | inferred |
| 440 | 0x781668 | (unique, 0x10000e09, 8) = ptrsub((register, 0x4000, 8), (const, 0x980, 8)) | (unique, 0x10000e09, 8) | (register, 0x4000, 8), (const, 0x980, 8) | inferred |
| 441 | 0x781668 | (unique, 0x10000e11, 8) = ptrsub((register, 0x4000, 8), (const, 0x984, 8)) | (unique, 0x10000e11, 8) | (register, 0x4000, 8), (const, 0x984, 8) | inferred |
| 442 | 0x781668 | *((unique, 0x10000e11, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e11, 8), (const, 0x3f800000, 4) | exact |
| 443 | 0x78166c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x78166c | (unique, 0x100006af, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006af, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 445 | 0x78166c | (unique, 0x100006bf, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x0, 8)) | (unique, 0x100006bf, 8) | (unique, 0x100006af, 8), (const, 0x0, 8) | inferred |
| 446 | 0x78166c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100006bf, 8), (const, 0x30, 8) | inferred |
| 447 | 0x781670 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x781670 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 449 | 0x781674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000edd, 8) | exact |
| 450 | 0x781674 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 451 | 0x781674 | (unique, 0x10000edd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000edd, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 452 | 0x781678 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 453 | 0x781678 | if ((unique, 0x31400, 1)) goto (ram, 0x7816a0, 1) |  | (ram, 0x7816a0, 1), (unique, 0x31400, 1) | inferred |
| 454 | 0x781684 | *((unique, 0x10000ee5, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ee5, 8), (const, 0x4, 1) | exact |
| 455 | 0x781684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x213, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x213, 4) | inferred |
| 456 | 0x781684 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x6, 8) | inferred |
| 457 | 0x781684 | (unique, 0x10000ee5, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000ee5, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 458 | 0x781688 | (register, 0x4000, 8) = (ram, 0x323840, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (const, 0x80, 8) | inferred |
| 459 | 0x781688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x215, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x215, 4) | inferred |
| 460 | 0x781694 | *((unique, 0x10000eed, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000eed, 8), (register, 0x4000, 8) | exact |
| 461 | 0x781694 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21b, 4) | inferred |
| 462 | 0x781694 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 463 | 0x781694 | (unique, 0x10000eed, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000eed, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 464 | 0x781698 | *((unique, 0xc000, 8)) = (const, 0x47c34fff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x47c34fff, 4) | exact |
| 465 | 0x781698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 466 | 0x781698 | (unique, 0x100006f7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100006f7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 467 | 0x781698 | (unique, 0x100006ff, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x0, 8)) | (unique, 0x100006ff, 8) | (unique, 0x100006f7, 8), (const, 0x0, 8) | inferred |
| 468 | 0x781698 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (unique, 0x100006ff, 8), (const, 0x0, 8) | inferred |
| 469 | 0x781698 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000070f, 8), (const, 0x8, 8) | inferred |
| 470 | 0x78169c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ef5, 8) | exact |
| 471 | 0x78169c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 472 | 0x78169c | (unique, 0x10000ef5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000ef5, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 473 | 0x7816a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 474 | 0x7816a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 475 | 0x7816a8 | *((unique, 0xc000, 8)) = (const, 0x47c34fff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x47c34fff, 4) | exact |
| 476 | 0x7816a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x225, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x225, 4) | inferred |
| 477 | 0x7816a8 | (unique, 0x1000072f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 478 | 0x7816a8 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (unique, 0x1000072f, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7816a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073f, 8), (const, 0x8, 8) | inferred |
| 480 | 0x7816ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a87, 8) | exact |
| 481 | 0x7816ac | (unique, 0x10000757, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000757, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x7816ac | (unique, 0x10000a2f, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x0, 8)) | (unique, 0x10000a2f, 8) | (unique, 0x10000757, 8), (const, 0x0, 8) | inferred |
| 483 | 0x7816ac | (unique, 0x10000a4f, 8) = ptrsub((unique, 0x10000a2f, 8), (const, 0x0, 8)) | (unique, 0x10000a4f, 8) | (unique, 0x10000a2f, 8), (const, 0x0, 8) | inferred |
| 484 | 0x7816ac | (unique, 0x10000a6f, 8) = ptrsub((unique, 0x10000a4f, 8), (const, 0x0, 8)) | (unique, 0x10000a6f, 8) | (unique, 0x10000a4f, 8), (const, 0x0, 8) | inferred |
| 485 | 0x7816ac | (unique, 0x10000a87, 8) = ptrsub((unique, 0x10000a6f, 8), (const, 0x0, 8)) | (unique, 0x10000a87, 8) | (unique, 0x10000a6f, 8), (const, 0x0, 8) | inferred |
| 486 | 0x7816b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x7816b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8) | inferred |
| 488 | 0x7816b8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 489 | 0x7816b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22d, 4) | inferred |
| 490 | 0x7816bc | *((unique, 0x10000e29, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000e29, 8), (const, 0x0, 1) | exact |
| 491 | 0x7816bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x231, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x231, 4) | inferred |
| 492 | 0x7816bc | (unique, 0x10000e19, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e19, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x7816bc | (unique, 0x10000e21, 8) = ptrsub((unique, 0x10000e19, 8), (const, 0x4c0, 8)) | (unique, 0x10000e21, 8) | (unique, 0x10000e19, 8), (const, 0x4c0, 8) | inferred |
| 494 | 0x7816bc | (unique, 0x10000e29, 8) = ptrsub((unique, 0x10000e21, 8), (const, 0x2a, 8)) | (unique, 0x10000e29, 8) | (unique, 0x10000e21, 8), (const, 0x2a, 8) | inferred |
| 495 | 0x7816bc | (unique, 0x10000e31, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e31, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x7816bc | (unique, 0x10000e39, 8) = ptrsub((unique, 0x10000e31, 8), (const, 0x4c0, 8)) | (unique, 0x10000e39, 8) | (unique, 0x10000e31, 8), (const, 0x4c0, 8) | inferred |
| 497 | 0x7816bc | (unique, 0x10000e41, 8) = ptrsub((unique, 0x10000e39, 8), (const, 0x2b, 8)) | (unique, 0x10000e41, 8) | (unique, 0x10000e39, 8), (const, 0x2b, 8) | inferred |
| 498 | 0x7816bc | *((unique, 0x10000e41, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000e41, 8), (const, 0x0, 1) | exact |
| 499 | 0x7816c8 | (unique, 0x10000787, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000787, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x781404\n0x781464"]
    BB1["Block 1\n0x781468\n0x781498"]
    BB2["Block 2\n0x781498\n0x781498"]
    BB3["Block 3\n0x781498\n0x78149c"]
    BB4["Block 4\n0x7814a0\n0x78159c"]
    BB5["Block 5\n0x7815a0\n0x7815b0"]
    BB6["Block 6\n0x7815b4\n0x781678"]
    BB7["Block 7\n0x78167c\n0x78169c"]
    BB8["Block 8\n0x7816a0\n0x781738"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781404 | 0x781464 | 0 | 2 |
| 1 | 0x781468 | 0x781498 | 1 | 2 |
| 2 | 0x781498 | 0x781498 | 1 | 1 |
| 3 | 0x781498 | 0x78149c | 2 | 1 |
| 4 | 0x7814a0 | 0x78159c | 2 | 2 |
| 5 | 0x7815a0 | 0x7815b0 | 1 | 1 |
| 6 | 0x7815b4 | 0x781678 | 2 | 2 |
| 7 | 0x78167c | 0x78169c | 1 | 1 |
| 8 | 0x7816a0 | 0x781738 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x781404\n0x781467"]
    BB1["Block 1\n0x781468\n0x78149f"]
    BB2["Block 2\n0x7814a0\n0x78159f"]
    BB3["Block 3\n0x7815a0\n0x7815b3"]
    BB4["Block 4\n0x7815b4\n0x78167b"]
    BB5["Block 5\n0x78167c\n0x78169f"]
    BB6["Block 6\n0x7816a0\n0x78173b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x781404 | 0x781467 | 25 |
| 1 | 0x781468 | 0x78149f | 14 |
| 2 | 0x7814a0 | 0x78159f | 64 |
| 3 | 0x7815a0 | 0x7815b3 | 5 |
| 4 | 0x7815b4 | 0x78167b | 50 |
| 5 | 0x78167c | 0x78169f | 9 |
| 6 | 0x7816a0 | 0x78173b | 39 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | nModelIndex | int |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324060, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a77, 8) |
| call_arg | callee: (ram, 0x31d090, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| global_write | addr: (unique, 0x10000aa9, 8) |
| global_write | addr: (unique, 0x10000ab9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32de80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b590, 8) |
| global_write | addr: (unique, 0x10000ac1, 8) |
| global_write | addr: (unique, 0x10000ac9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ad1, 8) |
| global_write | addr: (unique, 0x10000ad9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CBike["CBike"]
    CBike_caller["CBike"]
    CBike_caller --> CBike
    CBike_caller["CBike"]
    CBike_caller --> CBike
    CVehicle_callee["CVehicle"]
    CBike -->|"call"| CVehicle_callee
    CRideAnimData_callee["CRideAnimData"]
    CBike -->|"call"| CRideAnimData_callee
    None_callee[""]
    CBike --->|"indirect"| None_callee
    None_callee[""]
    CBike --->|"indirect"| None_callee
    GetFlyingPointer_callee["GetFlyingPointer"]
    CBike -->|"call"| GetFlyingPointer_callee
    ChooseVehicleColour_callee["ChooseVehicleColour"]
    CBike -->|"call"| ChooseVehicleColour_callee
    tanf_callee["tanf"]
    CBike -->|"call"| tanf_callee
    Malloc_callee["Malloc"]
    CBike -->|"call"| Malloc_callee
    None_callee[""]
    CBike --->|"indirect"| None_callee
    operator__callee["operator="]
    CBike -->|"call"| operator__callee
    Initialise_callee["Initialise"]
    CBike -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBike` | `CBike` | `0x31a190` |
| `CBike` | `CBike` | `0x330b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CVehicle` | `CVehicle` | `0x324060` | `0x781424` | No | Yes | CVehicle |
| `CRideAnimData` | `CRideAnimData` | `0x31d090` | `0x781448` | No | Yes | CRideAnimData |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x781474` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7814d0` | Yes | No |  |
| `GetFlyingPointer` | `cHandlingDataMgr` | `0x32de80` | `0x781508` | No | Yes | GetFlyingPointer |
| `ChooseVehicleColour` | `CVehicleModelInfo` | `0x31b590` | `0x781530` | No | Yes | ChooseVehicleColour |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x781558` | No | Yes | tanf |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x781688` | No | Yes | Malloc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7816b8` | Yes | No |  |
| `operator=` | `CMatrix` | `0x323730` | `0x781710` | No | Yes | operator= |
| `Initialise` | `CAEVehicleAudioEntity` | `0x31baf0` | `0x781738` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e178` | — | — | DATA | No | Yes |
| `0x949670` | — | — | DATA | No | Yes |
| `0x31a19c` | CBike::CBike | CBike | COMPUTED_CALL | Yes | Yes |
| `0x330b8c` | CBike::CBike | CBike | COMPUTED_CALL | Yes | Yes |
| `0x884c28` | — | — | INDIRECTION | No | Yes |
| `0x9037a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CBike::CBike | CBike | WRITE | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
