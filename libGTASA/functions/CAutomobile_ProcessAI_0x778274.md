_Part 1 of 2_ | [Next part](CAutomobile_ProcessAI_0x778274_2.md)

---

# Function: `ProcessAI`

> **Qualified Name:** `CAutomobile::ProcessAI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x778274` |
| **Signature** | `bool ProcessAI(CAutomobile * this, uint32 * nProcContFlags)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 965 |
| **Body Range** | `0x778274` .. `0x779187` |

## Function Metadata

**Comment:**

Automobile.cpp:6129
DWARF DIE: 10d5f8e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessAI(CAutomobile * this, uint32 * nProcContFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x778274
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool ProcessAI(CAutomobile * this, uint32 * nProcContFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: UpdateCarAI @ 0x32f420 | CCarAI
 * CALLEE: SteerAICarWithPhysics @ 0x331120 | CCarCtrl
 * CALLEE: ReconsiderRoute @ 0x322be0 | CCarCtrl
 * CALLEE: HasCarStoppedBecauseOfLight @ 0x32c530 | CAutomobile
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetAdhesionGroup @ 0x319500 | SurfaceInfos_c
 * CALLEE: ScanForCrimes @ 0x779188 | CAutomobile
 * CALLEE: ProcessControl @ 0x32e360 | CPhysical
 * CALLEE: UpdateCarOnRails @ 0x328680 | CCarCtrl
 * CALLEE: CalculateGearForSimpleCar @ 0x32c090 | cTransmission
 * CALLEE: ProcessWheelRotation @ 0x328730 | CVehicle
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: CarGunJustDown @ 0x322d50 | CPad
 * CALLEE: ? @ (register, 0x40b0, 8) | (global)
 * CALLEE: TakeRemoteControlledCarFromPlayer @ 0x330ed0 | CRemote
 * CALLEE: RcbanditCheckHitWheels @ 0x779294 | CAutomobile
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: GetCarToParkAtCoors @ 0x31e310 | CCarAI
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: PruneReferences @ 0x321d10 | CEntity
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: FindPlayerSlotWithRemoteVehiclePointer @ 0x31bac0 | CWorld
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: DoDriveByShootings @ 0x32db20 | CVehicle
 * CALLEE: GetSteeringLeftRight @ 0x32ae90 | CPad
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
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: undefined1 * | undefined1
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CTask * | CTask
 * TYPE: long | long
 * TYPE: CPad * | CPad
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVector * | CVector
 * TYPE: CEntityInfo * | CEntityInfo
 * TYPE: float | float
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: _func_int * | _func_int
 * TYPE: ulong | ulong
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: short | short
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:6129
   DWARF DIE: 10d5f8e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessAI(CAutomobile * this, uint32 * nProcContFlags) */

bool __thiscall CAutomobile::ProcessAI(CAutomobile *this,uint32 *nProcContFlags)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  UInt32 UVar3;
  ePedState eVar4;
  int iVar5;
  CEntityInfo CVar6;
  UInt8 UVar7;
  UInt16 UVar8;
  short sVar9;
  RwReal RVar10;
  bool bVar11;
  int16 iVar12;
  bool16 bVar13;
  int32 iVar14;
  uint uVar15;
  HIDInputType HVar16;
  CColModel *pCVar17;
  CVehicle *pCVar18;
  CAutomobile *pCVar19;
  CPlayerPed *pCVar20;
  CVector *pCVar21;
  CPad *pCVar22;
  CPed *pCVar23;
  CTask *pCVar24;
  long lVar25;
  CMatrix *pCVar26;
  CVehicleFlags CVar27;
  ulong uVar28;
  CCollisionData *pCVar29;
  tHandlingData *ptVar30;
  _func_int *p_Var31;
  CEntityInfo *pCVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  float fVar41;
  undefined4 uVar42;
  float fVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  CVector CVar55;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecOffset;
  CVector vecOffset_00;
  CColPoint CStack_b0;
  CVector local_80;
  CAutomobile *local_48;
  
                    /* Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: bool bPlayerRemote@[???]
                       Unresolved local var: Int32 IndexOfRemotePlayer@[???] */
  pCVar17 = CEntity::GetColModel((CEntity *)this);
  puVar1 = &(this->super_CVehicle).AutoPilot.field_0x4b;
  *(ushort *)puVar1 = *(ushort *)puVar1 & 0xfffc;
  lVar25 = (long)(this->super_CVehicle).AutoPilot.RecordingNumber;
  if ((-1 < lVar25) && (CVehicleRecording::bUseCarAI[lVar25] == false)) {
    return false;
  }
  pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if ((((pCVar18 == (CVehicle *)0x0) ||
       (pCVar19 = (CAutomobile *)FindPlayerVehicle(-1,false), this == pCVar19)) ||
      (pCVar20 = FindPlayerPed(-1),
      (int)((pCVar20->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 4)) ||
     ((3 < (byte)(this->super_CVehicle).AutoPilot.Mission - 2 ||
      (pCVar21 = FindPlayerSpeed(-1), fVar34 = (pCVar21->super_RwV3d).x,
      fVar33 = (pCVar21->super_RwV3d).y, fVar41 = (pCVar21->super_RwV3d).z,
      SQRT(fVar33 * fVar33 + fVar34 * fVar34 + fVar41 * fVar41) <= 0.3)))) {
    if (((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1b9) &&
       (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) != 0x40)) {
      uVar15 = *nProcContFlags | 1;
      goto LAB_0077842c;
    }
  }
  else {
    *nProcContFlags = *nProcContFlags | 1;
    pCVar21 = FindPlayerSpeed(-1);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar34 = (pCVar21->super_RwV3d).x;
    fVar33 = (pCVar21->super_RwV3d).y;
    fVar41 = (pCVar21->super_RwV3d).z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if ((SQRT(fVar33 * fVar33 + fVar34 * fVar34 + fVar41 * fVar41) <= 0.4) ||
       (fVar34 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
       fVar33 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
       fVar41 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
       0.3 <= SQRT(fVar33 * fVar33 + fVar34 * fVar34 + fVar41 * fVar41))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar26 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar26 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar26->tx;
      }
      CVar55 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar34 = (pCVar2->m_translate).super_RwV3d.y - CVar55.super_RwV3d.y;
      fVar33 = (pCVar2->m_translate).super_RwV3d.x - CVar55.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar41 = (pCVar2->m_translate).super_RwV3d.z - CVar55.super_RwV3d.z;
      if (SQRT(fVar34 * fVar34 + fVar33 * fVar33 + fVar41 * fVar41) <= 50.0) goto LAB_00778430;
    }
    uVar15 = *nProcContFlags | 2;
LAB_0077842c:
    *nProcContFlags = uVar15;
  }
LAB_00778430:
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (((*nProcContFlags & 1) == 0) && (CCheat::m_aCheatsActive[0x23] == '\0')) {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
    CVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    if (((byte)CVar6 & 0xf8) != 0x18) {
      ptVar30 = (this->super_CVehicle).pHandling;
      (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z =
           (ptVar30->CentreOfMass).super_RwV3d.z;
      RVar10 = (ptVar30->CentreOfMass).super_RwV3d.y;
      (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x =
           (ptVar30->CentreOfMass).super_RwV3d.x;
      (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y = RVar10;
      goto LAB_007784e4;
    }
    uVar15 = (this->super_CVehicle).hFlagsLocal;
    if ((uVar15 >> 0x10 & 1) != 0) {
      if ((((this->super_CVehicle).AutoPilot.Mission == '\0') ||
          (pCVar29 = pCVar17->m_pColData, pCVar29 == (CCollisionData *)0x0)) ||
         ((pCVar29->field_3).m_nNoOfLines < '\x01')) {
        ptVar30 = (this->super_CVehicle).pHandling;
        uVar15 = uVar15 & 0xfffffff7;
        (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z =
             (ptVar30->CentreOfMass).super_RwV3d.z;
        RVar10 = (ptVar30->CentreOfMass).super_RwV3d.y;
        (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x =
             (ptVar30->CentreOfMass).super_RwV3d.x;
        (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y = RVar10;
      }
      else {
        uVar15 = uVar15 | 8;
        (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y =
             ((((pCVar29->field_9).m_pLineArray)->m_vecStart).super_RwV3d.y +
             (pCVar29->field_9).m_pLineArray[1].m_vecStart.super_RwV3d.y) * 0.5;
      }
      (this->super_CVehicle).hFlagsLocal = uVar15;
    }
    uVar28 = (ulong)((byte)CVar6 >> 3);
    if ((uVar15 >> 2 & 1) != 0) {
      fVar33 = (((this->super_CVehicle).pHandling)->CentreOfMass).super_RwV3d.z;
      (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z =
           fVar33 + ((pCVar17->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z - fVar33) * 0.4
      ;
    }
  }
  else {
    CVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z =
         this->m_fSuspensionLength[0] * 0.3 - this->m_fHeightAboveRoad;
LAB_007784e4:
    uVar28 = (ulong)((byte)CVar6 >> 3);
  }
  pCVar32 = &(this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  if (((9 < (uint)uVar28) || ((1 << uVar28 & 0x331U) == 0)) &&
     (((ulong)(this->super_CVehicle).m_nVehicleFlags & 1) != 0)) {
    ScanForCrimes(this);
  }
  if (((((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xc00000000) == 0x800000000) &&
      ((this->super_CVehicle).VehicleCreatedBy != '\x02')) &&
     (((this->super_CVehicle).AutoPilot.Mission == '\x01' &&
      ((((CTimer::m_FrameCounter + (this->super_CVehicle).super_CPhysical.super_CEntity.RandomSeed &
         0xf) == 0 &&
        (sVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex, sVar9 != 0x1a4)
        ) && (sVar9 != 0x1b6)))))) {
                    /* Begin: lexical_block_13
                       Unresolved local var: CVector * vRight@[???]
                       Unresolved local var: float fRightDist@[???]
                       Unresolved local var: float fForwardDist@[???]
                       Unresolved local var: CVector * vPos@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector vTargetPos@[???]
                       Unresolved local var: CVector * vForward@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar26 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar26 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar26->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_80.super_RwV3d.x =
         (pCVar2->m_translate).super_RwV3d.x + pCVar26->xy * 10.0 + pCVar26->xx * 3.0;
    local_80.super_RwV3d.y =
         (pCVar2->m_translate).super_RwV3d.y + pCVar26->yy * 10.0 + pCVar26->yx * 3.0;
    local_80.super_RwV3d.z =
         (pCVar2->m_translate).super_RwV3d.z + pCVar26->zy * 10.0 + pCVar26->zx * 3.0;
    local_48 = (CAutomobile *)0x0;
    bVar11 = CWorld::ProcessLineOfSight
                       (&pCVar2->m_translate,&local_80,&CStack_b0,(CEntity **)&local_48,true,true,
                        true,false,false,false,false,false);
    if ((!bVar11) || (local_48 == this)) {
      CCarAI::GetCarToParkAtCoors(&this->super_CVehicle,&local_80);
    }
  }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  CVar6 = *pCVar32;
  switch((byte)CVar6 >> 3) {
  case 0:
switchD_00778574_caseD_0:
    pCVar20 = (CPlayerPed *)(this->super_CVehicle).pDriver;
    if (pCVar20 == (CPlayerPed *)0x0) {
      return false;
    }
    eVar4 = (pCVar20->super_CPed).m_nPedState;
    bVar11 = false;
    if ((eVar4 < PED_DEPLOY_STINGER) && ((1L << ((ulong)eVar4 & 0x3f) & 0xa400000000000000U) != 0))
    {
      return false;
    }
LAB_00778c74:
    pCVar22 = CPlayerPed::GetPadFromPlayer(pCVar20);
    CEntity::PruneReferences((CEntity *)this);
    if (bVar11) goto LAB_00778cf8;
    if ((uint)((this->super_CVehicle).pDriver)->m_nPedType < 2) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x19]
      )(this);
    }
    goto LAB_00778d1c;
  case 2:
    CCarAI::UpdateCarAI(&this->super_CVehicle);
    CPhysical::ProcessControl((CPhysical *)this);
    CCarCtrl::UpdateCarOnRails(&this->super_CVehicle);
    ptVar30 = (this->super_CVehicle).pHandling;
    fVar33 = (this->super_CVehicle).AutoPilot.ActualSpeed;
    UVar7 = this->m_nDriveWheelsOnGround;
    this->nNoOfContactWheels = '\x04';
    this->m_nDriveWheelsOnGround = '\x04';
    this->m_nDriveWheelsOnGroundLastFrame = UVar7;
    cTransmission::CalculateGearForSimpleCar
              (&ptVar30->Transmission,fVar33 / 50.0,&(this->super_CVehicle).m_nCurrentGear);
                    /* Begin: lexical_block_23
                       Unresolved local var: float wheelRot@[???] */
                    /* Begin: inline CVector * GetForward(CMatrix * this) */
    fVar33 = CVehicle::ProcessWheelRotation
                       (&this->super_CVehicle,WS_ROLLING,
                        (CVector *)
                        &((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat)->xy,&(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed,0.35);
    fVar34 = this->m_aWheelPitchAngles[1];
    fVar41 = this->m_aWheelPitchAngles[2];
    fVar53 = this->m_aWheelPitchAngles[3];
    this->m_aWheelPitchAngles[0] = fVar33 + this->m_aWheelPitchAngles[0];
    this->m_aWheelPitchAngles[1] = fVar33 + fVar34;
    this->m_aWheelPitchAngles[2] = fVar33 + fVar41;
    this->m_aWheelPitchAngles[3] = fVar33 + fVar53;
                    /* Begin: inline void PlayHornIfNecessary(CAutomobile * this) */
    if (((*puVar1 & 3) != 0) && (bVar11 = HasCarStoppedBecauseOfLight(this), !bVar11)) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x37]
      )(this);
    }
                    /* Begin: inline void ReduceHornCounter(CAutomobile * this) */
    UVar3 = (this->super_CVehicle).m_cHorn;
    if (UVar3 != 0) {
      (this->super_CVehicle).m_cHorn = UVar3 - 1;
    }
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffdeffffff);
    return true;
  case 3:
  case 0xc:
    CCarAI::UpdateCarAI(&this->super_CVehicle);
    CCarCtrl::SteerAICarWithPhysics(&this->super_CVehicle);
    CCarCtrl::ReconsiderRoute(&this->super_CVehicle);
                    /* Begin: inline void PlayHornIfNecessary(CAutomobile * this) */
    if (((*puVar1 & 3) != 0) && (bVar11 = HasCarStoppedBecauseOfLight(this), !bVar11)) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x37]
      )(this);
    }
    CVar27 = (this->super_CVehicle).m_nVehicleFlags;
    if ((CVar27._0_4_ >> 0x13 & 1) != 0) {
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      (this->super_CVehicle).m_fGasPedal = 0.0;
      (this->super_CVehicle).m_fBrakePedal = 1.0;
      (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar27 | 0x20);
    }
    if (((((this->m_aWheelRatios[0] < 1.0) &&
          (iVar14 = SurfaceInfos_c::GetAdhesionGroup
                              (&g_surfaceInfos,
                               (uint)this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType), iVar14 == 4
          )) || ((this->m_aWheelRatios[1] < 1.0 &&
                 (iVar14 = SurfaceInfos_c::GetAdhesionGroup
                                     (&g_surfaceInfos,
                                      (uint)this->m_aWheelColPoints[1].m_dataB.m_nSurfaceType),
                 iVar14 == 4)))) ||
        ((this->m_aWheelRatios[2] < 1.0 &&
         (iVar14 = SurfaceInfos_c::GetAdhesionGroup
                             (&g_surfaceInfos,
                              (uint)this->m_aWheelColPoints[2].m_dataB.m_nSurfaceType), iVar14 == 4)
         ))) || ((this->m_aWheelRatios[3] < 1.0 &&
                 (iVar14 = SurfaceInfos_c::GetAdhesionGroup
                                     (&g_surfaceInfos,
                                      (uint)this->m_aWheelColPoints[3].m_dataB.m_nSurfaceType),
                 iVar14 == 4)))) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
      sVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
      if (sVar9 == 0x1a8) {
        return false;
      }
      if (sVar9 == 0x1b9) {
        return false;
      }
      if (sVar9 == 0x1ef) {
        return false;
      }
      this->m_nAutomobileFlags = (CAutomobileFlags)((byte)this->m_nAutomobileFlags | 0x40);
      if (CWeather::WetRoads <= 0.0) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar41 = (this->super_CVehicle).super_CPhysical.m_fMass * -0.005 * CTimer::ms_fTimeStep;
        fVar33 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x * fVar41;
        fVar34 = fVar41 * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
        fVar41 = fVar41 * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      }
      else {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar41 = (-0.005 - CWeather::WetRoads * -0.005) *
                 (this->super_CVehicle).super_CPhysical.m_fMass * CTimer::ms_fTimeStep;
        fVar33 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x * fVar41;
        fVar34 = fVar41 * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
        fVar41 = fVar41 * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      }
      CVar55.super_RwV3d.y = fVar34;
      CVar55.super_RwV3d.x = fVar33;
      CVar55.super_RwV3d.z = fVar41;
      CPhysical::ApplyMoveForce((CPhysical *)this,CVar55);
    }
    break;
  case 4:
                    /* Begin: lexical_block_26
                       Unresolved local var: int w@[???] */
    if (this->m_aGroundPhysicalPtrs[0] != (CPhysical *)0x0) {
      (this->super_CVehicle).m_nVehicleFlags =
           (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000);
    }
    if (this->m_aGroundPhysicalPtrs[1] != (CPhysical *)0x0) {
      (this->super_CVehicle).m_nVehicleFlags =
           (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000);
    }
    if (this->m_aGroundPhysicalPtrs[2] != (CPhysical *)0x0) {
      (this->super_CVehicle).m_nVehicleFlags =
           (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000);
    }
    if (this->m_aGroundPhysicalPtrs[3] != (CPhysical *)0x0) {
      (this->super_CVehicle).m_nVehicleFlags =
           (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x200000000);
    }
    iVar5 = (this->super_CVehicle).m_vehicleType;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((iVar5 == 3) ||
       ((iVar5 == 4 &&
        (fVar33 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
        fVar34 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
        fVar41 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
        fVar34 * fVar34 + fVar33 * fVar33 + fVar41 * fVar41 < 0.1)))) {
                    /* Begin: inline void SetBrakePedal(CVehicle * this, float fPedal) */
      (this->super_CVehicle).m_fBrakePedal = 1.0;
    }
    CVar27 = (this->super_CVehicle).m_nVehicleFlags;
    if (((ulong)CVar27 >> 0x21 & 1) == 0) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar34 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
      fVar41 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      fVar53 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      fVar33 = 0.2;
      if (0.01 <= fVar41 * fVar41 + fVar34 * fVar34 + fVar53 * fVar53) {
        fVar33 = 0.0;
      }
    }
    else {
      fVar33 = 0.5;
    }
    UVar8 = (this->super_CVehicle).CarAlarmState;
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    (this->super_CVehicle).m_fBrakePedal = fVar33;
    (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar27 & 0xffffffffffffffdf);
    (this->super_CVehicle).m_fSteerAngle = 0.0;
    (this->super_CVehicle).m_fGasPedal = 0.0;
                    /* Begin: inline bool IsAlarmActivated(CVehicle * this) */
    if (((UVar8 == 0) || (UVar8 == 0xffff)) || (((byte)CVar6 & 0xf8) == 0x28)) {
      (this->super_CVehicle).m_cHorn = 0;
    }
    if ((CVar27._0_4_ >> 0x13 & 1) != 0) {
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      (this->super_CVehicle).m_fGasPedal = 0.0;
      (this->super_CVehicle).m_fBrakePedal = 1.0;
      (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar27 | 0x20);
      return false;
    }
    break;
  case 5:
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    UVar8 = (this->super_CVehicle).CarAlarmState;
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
    (this->super_CVehicle).m_fSteerAngle = 0.0;
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x20);
    (this->super_CVehicle).m_fGasPedal = 0.0;
    (this->super_CVehicle).m_fBrakePedal = 0.05;
    if ((UVar8 == 0) || (UVar8 == 0xffff)) goto LAB_00778b9c;
    goto LAB_00778b90;
  case 8:
    if (CVehicle::bDisableRemoteDetonation == false) {
      pCVar22 = CPad::GetPad(0);
      iVar12 = CPad::CarGunJustDown(pCVar22);
      if (iVar12 != 0) {
        p_Var31 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                  _vptr_CPlaceable[0x2a];
        pCVar20 = FindPlayerPed(-1);
        (*p_Var31)(this,pCVar20,0);
        CRemote::TakeRemoteControlledCarFromPlayer(true);
      }
    }
    if (((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1b9) &&
       (CVehicle::bDisableRemoteDetonationOnContact == false)) {
                    /* Begin: lexical_block_37
                       Unresolved local var: CVector Temp@[???]
                       Unresolved local var: CVector Temp2@[???] */
      FindPlayerCoors(-1);
      bVar13 = RcbanditCheckHitWheels(this);
      if ((bVar13 != 0) ||
         (((this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x1 & 1) != 0)) {
        CRemote::TakeRemoteControlledCarFromPlayer(true);
        p_Var31 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                  _vptr_CPlaceable[0x2a];
        pCVar20 = FindPlayerPed(-1);
        (*p_Var31)(this,pCVar20,0);
      }
    }
    if ((CAutomobile *)CWorld::Players[CWorld::PlayerInFocus].pRemoteVehicle != this)
    goto switchD_00778574_caseD_0;
    pCVar20 = (CPlayerPed *)(this->super_CVehicle).pDriver;
                    /* Begin: lexical_block_38 - Disjoint
                       Unresolved local var: CPad * pPad@[???] */
    if (pCVar20 != (CPlayerPed *)0x0) {
      bVar11 = true;
      goto LAB_00778c74;
    }
    CEntity::PruneReferences((CEntity *)this);
    pCVar22 = (CPad *)0x0;
LAB_00778cf8:
    uVar15 = CWorld::FindPlayerSlotWithRemoteVehiclePointer(this);
    if (-1 < (int)uVar15) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x19]
      )(this,(ulong)uVar15);
    }
LAB_00778d1c:
    if (((((byte)*pCVar32 < 8) && (iVar5 = (this->super_CVehicle).m_vehicleType, iVar5 != 3)) &&
        ((sVar9 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex, iVar5 != 4 ||
         (sVar9 == 0x21b)))) && ((sVar9 != 0x1b0 && (sVar9 != 0x259)))) {
      CVehicle::DoDriveByShootings(&this->super_CVehicle);
    }
    if ((CWorld::Players[CWorld::PlayerInFocus].nCarLess3WheelCounter < 0x1f5) ||
       ((this->super_CVehicle).m_vehicleType - 3U < 2)) {
      (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z =
           (((this->super_CVehicle).pHandling)->CentreOfMass).super_RwV3d.z;
    }
    else {
                    /* Begin: lexical_block_38_5 - Disjoint
                       Unresolved local var: float fCountScale@[???] */
      uVar15 = CWorld::Players[CWorld::PlayerInFocus].nCarLess3WheelCounter - 500;
      if (999 < uVar15) {
        uVar15 = 1000;
      }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      if ((pCVar22 == (CPad *)0x0) ||
         (pCVar26 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
         pCVar26->zz <= -0.4)) {
        (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z =
             (((this->super_CVehicle).pHandling)->CentreOfMass).super_RwV3d.z +
             (pCVar17->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z *
             CAR_BALANCE_MULT * -0.5;
      }
      else {
        fVar34 = (((this->super_CVehicle).pHandling)->CentreOfMass).super_RwV3d.z;
        fVar33 = (float)uVar15 / 500.0;
        if (pCVar26->zx <= 0.0) {
          fVar33 = -((float)uVar15 / 500.0);
        }
        fVar33 = fVar33 * CAR_BALANCE_MULT;
        iVar12 = CPad::GetSteeringLeftRight(pCVar22);
        (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z =
             fVar34 + fVar33 * (float)(int)iVar12 * 0.0078125 *
                      (pCVar17->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
      }
    }
    if (((pCVar22 != (CPad *)0x0) && (this->nNoOfContactWheels == '\0')) &&
       (iVar5 = (this->super_CVehicle).m_vehicleType, 1 < iVar5 - 3U)) {
      if (iVar5 == 1) {
        fVar33 = 0.0025;
      }
      else {
                    /* Begin: lexical_block_38_7 - Disjoint
                       Unresolved local var: float fRotForce@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fRotSpeed@[???] */
        fVar33 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_CAR_INAIR_BALANCE);
        fVar33 = fVar33 * 0.0007;
      }
      fVar34 = (this->super_CVehicle).super_CPhysical.m_fTurnMass;
                    /* Begin: inline float Min(float v1, float v2) */
      fVar41 = (float)NEON_fminnm(3000.0 / fVar34,0x3f800000);
      iVar12 = CPad::GetSteeringLeftRight(pCVar22);
      fVar54 = (float)(int)iVar12 * 0.0078125;
      iVar12 = CPad::GetSteeringUpDown(pCVar22);
      fVar53 = (float)(int)iVar12 * 0.0078125;
      HVar16 = CHID::GetInputType();
                    /* Begin: inline float Abs(float f) */
                    /* Begin: inline float Abs(float f) */
      if (((HVar16 == HID_INPUT_TYPE_KEYBOARD) && (ABS(fVar54) < 0.05)) && (ABS(fVar53) < 0.05)) {
                    /* Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
        fVar54 = CPad::NewMouseControllerState.m_AmountMoved.x * 0.02;
        fVar53 = CPad::NewMouseControllerState.m_AmountMoved.y * 0.02;
        if (fVar54 <= -1.5) {
          fVar54 = -1.5;
        }
        if (fVar53 <= -1.5) {
          fVar53 = -1.5;
        }
        fVar54 = (float)NEON_fminnm(fVar54,0x3fc00000);
        fVar53 = (float)NEON_fminnm(fVar53,0x3fc00000);
      }
      fVar33 = fVar33 * fVar34 * fVar41;
      iVar12 = CPad::GetHandBrake(pCVar22);
      if (iVar12 == 0) {
        iVar12 = CPad::GetAccelerate(pCVar22);
        if (iVar12 == 0) {
          pCVar26 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          uVar37 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
          uVar40 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
          uVar45 = pCVar26->yy;
          uVar48 = pCVar26->zy;
          fVar34 = (float)uVar37 * (float)uVar45 +
                   pCVar26->xy * (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x
                   + (float)uVar40 * (float)uVar48;
          if (((fVar54 < 0.0) && (fVar34 < 0.02)) || ((0.0 < fVar54 && (-0.02 < fVar34)))) {
                    /* Begin: inline float GetTimeStep(void) */
            fVar43 = pCVar26->xz;
            fVar51 = pCVar26->yz;
            fVar49 = (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x;
            fVar50 = (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y;
            fVar34 = pCVar26->xx;
            fVar41 = pCVar26->yx;
            fVar52 = pCVar26->zz;
            goto LAB_00778fb8;
          }
        }
      }
      else {
        pCVar26 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar35 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
        uVar38 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
        uVar42 = pCVar26->yz;
        uVar46 = pCVar26->zz;
        fVar34 = (float)uVar35 * (float)uVar42 +
                 pCVar26->xz * (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x +
                 (float)uVar38 * (float)uVar46;
        if (((fVar54 < 0.0) && (fVar34 < 0.02)) || ((0.0 < fVar54 && (-0.02 < fVar34)))) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar43 = pCVar26->xy;
          fVar51 = pCVar26->yy;
          fVar49 = (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x;
          fVar50 = (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar34 = pCVar26->xx;
          fVar41 = pCVar26->yx;
          fVar52 = pCVar26->zy;
LAB_00778fb8:
          vecOffset.super_RwV3d.x = fVar49 + fVar43;
          vecOffset.super_RwV3d.y = fVar50 + fVar51;
          fVar54 = fVar33 * fVar54 * CTimer::ms_fTimeStep;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          vecForce.super_RwV3d.x = fVar34 * fVar54;
          vecForce.super_RwV3d.y = fVar54 * fVar41;
          vecForce.super_RwV3d.z = fVar54 * pCVar26->zx;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          vecOffset.super_RwV3d.z =
               (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z + fVar52;
          CPhysical::ApplyTurnForce((CPhysical *)this,vecForce,vecOffset);
        }
      }
      iVar12 = CPad::GetAccelerate(pCVar22);
      if (iVar12 == 0) {
        pCVar26 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar36 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
        uVar39 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
        uVar44 = pCVar26->yx;
        uVar47 = pCVar26->zx;
        fVar34 = (float)uVar36 * (float)uVar44 +
                 pCVar26->xx * (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x +
                 (float)uVar39 * (float)uVar47;
        if (((fVar53 < 0.0) && (fVar34 < 0.02)) || ((0.0 < fVar53 && (-0.02 < fVar34)))) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          vecOffset_00.super_RwV3d.x =
               (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x + pCVar26->xy;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          vecOffset_00.super_RwV3d.y =
               (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y + pCVar26->yy;
          fVar33 = fVar33 * fVar53 * CTimer::ms_fTimeStep;
          vecForce_00.super_RwV3d.x = pCVar26->xz * fVar33;
          vecForce_00.super_RwV3d.y = fVar33 * pCVar26->yz;
          vecForce_00.super_RwV3d.z = fVar33 * pCVar26->zz;
          vecOffset_00.super_RwV3d.z =
               (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z + pCVar26->zy;
          CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_00,vecOffset_00);
        }
      }
    }
    DoSoftGroundResistance(this,nProcContFlags);
    break;
  case 9:
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar33 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar34 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar41 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    if ((fVar34 * fVar34 + fVar33 * fVar33 + fVar41 * fVar41 < 0.01) ||
       (((pCVar23 = (this->super_CVehicle).pDriver, pCVar23 != (CPed *)0x0 &&
         (bVar11 = CPed::IsPlayer(pCVar23), bVar11)) &&
        ((pCVar23 = (this->super_CVehicle).pDriver, pCVar23->m_nPedState == PED_ARRESTED ||
         (((pCVar24 = CTaskManager::FindActiveTaskByType
                                (&pCVar23->m_pPedIntelligence->m_taskManager,0x337),
           pCVar24 != (CTask *)0x0 ||
           (pCVar24 = CTaskManager::FindActiveTaskByType
                                (&((this->super_CVehicle).pDriver)->m_pPedIntelligence->
                                  m_taskManager,0x339), pCVar24 != (CTask *)0x0)) ||
          (pCVar24 = CTaskManager::FindActiveTaskByType
                               (&((this->super_CVehicle).pDriver)->m_pPedIntelligence->m_taskManager
                                ,0x329), pCVar24 != (CTask *)0x0)))))))) {
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
      (this->super_CVehicle).m_fGasPedal = 0.0;
      (this->super_CVehicle).m_fBrakePedal = 1.0;
      CVar27 = (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x20);
    }
    else {
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      (this->super_CVehicle).m_fBrakePedal = 0.0;
      CVar27 = (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffffffffdf);
    }
    (this->super_CVehicle).m_nVehicleFlags = CVar27;
    UVar8 = (this->super_CVehicle).CarAlarmState;
    (this->super_CVehicle).m_fSteerAngle = 0.0;
    (this->super_CVehicle).m_fGasPedal = 0.0;
                    /* Begin: inline bool IsAlarmActivated(CVehicle * this) */
    if ((UVar8 == 0) || (UVar8 == 0xffff)) goto LAB_00778b9c;
    CVar6 = *pCVar32;
LAB_00778b90:
    if (((byte)CVar6 & 0xf8) == 0x28) {
LAB_00778b9c:
      (this->super_CVehicle).m_cHorn = 0;
      return false;
    }
    break;
  case 10:
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    (this->super_CVehicle).m_fSteerAngle = 0.0;
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffffffffdf);
    (this->super_CVehicle).m_fGasPedal = 0.0;
    (this->super_CVehicle).m_fBrakePedal = 0.0;
    if ((this->super_CVehicle).m_pTowingVehicle != (CVehicle *)0x0) {
      return false;
    }
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3f])
              (this);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7782a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000290d, 8)` | Direct function call |
| 1 | `0x7782a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7782a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7782a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7782a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7782a0` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7782a0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7782a0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7782a0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7782a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7782a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7782a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7782a0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7782a0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7782a0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7782a0` | **CAST** | `(unique, 0x1000290d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x7782a4` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7782a4` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000051c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7782a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000052c, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7782a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002915, 8)` | Load value from memory address |
| 20 | `0x7782a8` | **CAST** | `(unique, 0x10002915, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x7782b0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffc, 2)` | Bitwise AND |
| 22 | `0x7782b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000291d, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 23 | `0x7782b4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7782b4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7782b4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7782b4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7782b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7782b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7782b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7782b4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7782b4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7782b4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7782b4` | **CAST** | `(unique, 0x1000291d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x7782b8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x7782b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 36 | `0x7782b8` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7782b8` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x10000544, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7782b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000554, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7782bc` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 40 | `0x7782bc` | **CBRANCH** | `` | `(ram, 0x7782d0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7782c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004d4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7782c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x7782c8` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(const, 0x0, 8), (const, 0xa97710, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7782cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x7782cc` | **CBRANCH** | `` | `(ram, 0x7790e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7782d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 47 | `0x7782d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7782d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7782d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7782d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7782d8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7782d8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7782d8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7782d8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7782d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7782d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7782d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7782d8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7782d8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7782d8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7782dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x7782dc` | **CBRANCH** | `` | `(ram, 0x778408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7782e8` | **CALL** | `(unique, 0x10002925, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 64 | `0x7782e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7782e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7782e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7782e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7782e8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7782e8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7782e8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7782e8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7782e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7782e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7782e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7782e8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7782e8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7782e8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7782e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002925, 8)` | Type cast without changing bit representation |
| 79 | `0x7782ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 80 | `0x7782f0` | **CBRANCH** | `` | `(ram, 0x778408, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7782f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 82 | `0x7782f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7782f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7782f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7782f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7782f8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7782f8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7782f8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7782f8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7782f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7782f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7782f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7782f8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7782f8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7782f8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7782fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x7782fc` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7782fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x778300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000584, 8)` | Load value from memory address |
| 100 | `0x778300` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x778304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x778304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x77830c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000292d, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 104 | `0x77830c` | **CBRANCH** | `` | `(ram, 0x778408, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x77830c` | **CAST** | `(unique, 0x1000292d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 106 | `0x778310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x778310` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x778310` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x1000058c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x778310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000059c, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x778314` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 111 | `0x778314` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10002931, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x778314` | **CAST** | `(unique, 0x10002931, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 113 | `0x77831c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 114 | `0x77831c` | **CBRANCH** | `` | `(ram, 0x778408, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x778324` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 116 | `0x778324` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x778324` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x778324` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x778324` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x778324` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x778324` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x778324` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x778324` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x778324` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x778324` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x778324` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x778324` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x778324` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x778324` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x778328` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002465, 8)` | Load value from memory address |
| 131 | `0x778328` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 132 | `0x778328` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x778328` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x778328` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x778328` | **PTRSUB** | `(unique, 0x10002465, 8)` | `(unique, 0x100005b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x77832c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x77832c` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x77832c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x778338` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 140 | `0x77833c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 141 | `0x77833c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x778340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 143 | `0x778340` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x778344` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 145 | `0x77834c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 146 | `0x77834c` | **CBRANCH** | `` | `(ram, 0x778408, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x778350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 148 | `0x778358` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 149 | `0x77835c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 150 | `0x77835c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x77835c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x77835c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x77835c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x77835c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x77835c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x77835c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x77835c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x77835c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x77835c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x778360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 161 | `0x778360` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x778360` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x778360` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x778360` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x778360` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x778360` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x778360` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x778360` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x778360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x778360` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x778360` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x778360` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x778360` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x778360` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x778364` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000246d, 8)` | Load value from memory address |
| 176 | `0x778364` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 177 | `0x778364` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x778364` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x778364` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x778364` | **PTRSUB** | `(unique, 0x1000246d, 8)` | `(unique, 0x100005ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x778368` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x778368` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x778368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x778374` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 185 | `0x778378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 186 | `0x778378` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x77837c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 188 | `0x77837c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x778380` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 190 | `0x778388` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 191 | `0x778388` | **CBRANCH** | `` | `(ram, 0x7783ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x77838c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002475, 8)` | Load value from memory address |
| 193 | `0x77838c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 194 | `0x77838c` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x77838c` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x77838c` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x77838c` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000624, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x77838c` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x1000063c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x77838c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000064c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x77838c` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x1000065c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x77838c` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x10000674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x77838c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000684, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x77838c` | **PTRSUB** | `(unique, 0x10002475, 8)` | `(unique, 0x10000634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x778390` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x778390` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x778390` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x778390` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x100006ac, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x778390` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x100006bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x778390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x778394` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 211 | `0x778398` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 212 | `0x778398` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 213 | `0x77839c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 214 | `0x77839c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x7783a0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 216 | `0x7783a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 217 | `0x7783a8` | **CBRANCH** | `` | `(ram, 0x7783fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7783ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x7783ac` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7783ac` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100006e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7783ac` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x100006f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7783ac` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x10000704, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7783ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000714, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7783b0` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7783b0` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x1000072c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7783b0` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x1000073c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7783b0` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x1000074c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7783b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000075c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7783b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7783bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x7783c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7783c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100028f5, 8), (unique, 0x100028fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7783c0` | **COPY** | `(unique, 0x100028f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 234 | `0x7783c0` | **COPY** | `(unique, 0x100028fd, 8)` | `(unique, 0x10002933, 8)` | Direct copy/assignment of a value |
| 235 | `0x7783c0` | **CAST** | `(unique, 0x10002933, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 236 | `0x7783c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 237 | `0x7783c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x7783c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x7783c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x7783c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7783c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7783c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7783c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7783c4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7783c4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7783c4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7783c4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7783c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7783c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7783c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7783c4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7783c4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7783c4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7783c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000256d, 8)` | Load value from memory address |
| 255 | `0x7783c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 256 | `0x7783c8` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7783c8` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7783c8` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x10000784, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7783c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000794, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7783c8` | **PTRSUB** | `(unique, 0x1000247d, 8)` | `(unique, 0x1000077c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7783c8` | **PTRSUB** | `(unique, 0x1000256d, 8)` | `(unique, 0x1000247d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7783cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x7783cc` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7783cc` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x100007ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7783cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7783d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 267 | `0x7783d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 268 | `0x7783dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 269 | `0x7783e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 270 | `0x7783e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 271 | `0x7783e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 272 | `0x7783ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 273 | `0x7783ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 274 | `0x7783f0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 275 | `0x7783f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| 276 | `0x7783f8` | **CBRANCH** | `` | `(ram, 0x778430, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7783fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 278 | `0x7783fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7783fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7783fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7783fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7783fc` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7783fc` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7783fc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7783fc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7783fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7783fc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7783fc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7783fc` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7783fc` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7783fc` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x778400` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 293 | `0x778404` | **BRANCH** | `` | `(ram, 0x77842c, 1)` | Unconditional jump to target address |
| 294 | `0x778408` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 295 | `0x778408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x778408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x778408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x778408` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x778408` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x778408` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x778408` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x778408` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x778408` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x778408` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x778408` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x778408` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x778408` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x778408` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x778408` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x778408` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x100007d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x778408` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0x100007e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x778408` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007f4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x77840c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 314 | `0x778410` | **CBRANCH** | `` | `(ram, 0x778430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 315 | `0x778414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 316 | `0x778414` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x778414` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0x1000080c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x778414` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x1000081c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x778414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000082c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x778418` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002932, 1), (const, 0xf8, 1)` | Bitwise AND |
| 321 | `0x778418` | **CAST** | `(unique, 0x10002932, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 322 | `0x77841c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x40, 1)` | Integer inequality comparison (!=) |
| 323 | `0x778420` | **CBRANCH** | `` | `(ram, 0x778430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x778424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 325 | `0x778428` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 326 | `0x77842c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 327 | `0x77842c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x59b00, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x77842c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x77842c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x77842c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x77842c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x77842c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x77842c` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x77842c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x77842c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x77842c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x77842c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x77842c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x77842c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x77842c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x77842c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x77842c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x77842c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x77842c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x77842c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x77842c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x77842c` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x77842c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x77842c` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x77842c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x77842c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x778430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 353 | `0x778430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x778430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x778430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x778430` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x778430` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x778430` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x778430` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x778430` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x778430` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x778430` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x778430` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x778430` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x778430` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x778430` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x778434` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 368 | `0x778434` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 369 | `0x778434` | **CBRANCH** | `` | `(ram, 0x7784a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 370 | `0x778444` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76903, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 371 | `0x778444` | **CBRANCH** | `` | `(ram, 0x7784a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 372 | `0x77844c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 373 | `0x77844c` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x77844c` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x10000844, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x77844c` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x10000854, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x77844c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000864, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x778450` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000293b, 1), (const, 0xf8, 1)` | Bitwise AND |
| 378 | `0x778450` | **CAST** | `(unique, 0x1000293b, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 379 | `0x778454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| 380 | `0x778458` | **CBRANCH** | `` | `(ram, 0x7784d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x77845c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 382 | `0x77845c` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x77845c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087c, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x778460` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 385 | `0x778460` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 386 | `0x778460` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 387 | `0x778460` | **CBRANCH** | `` | `(ram, 0x778a78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 388 | `0x778464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 389 | `0x778464` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x778464` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x10000894, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x778464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008a4, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x778468` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 393 | `0x778468` | **CBRANCH** | `` | `(ram, 0x778a5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 394 | `0x77846c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x77846c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x778470` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 397 | `0x778470` | **CBRANCH** | `` | `(ram, 0x778a5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 398 | `0x778474` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000293d, 8)` | Load value from memory address |
| 399 | `0x778474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x778474` | **PTRSUB** | `(unique, 0x1000293d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x77847c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 402 | `0x77847c` | **CBRANCH** | `` | `(ram, 0x778a5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 403 | `0x778480` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10002945, 8)` | Load value from memory address |
| 404 | `0x778480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x778480` | **PTRSUB** | `(unique, 0x10002945, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x778488` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 407 | `0x77848c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x77848c` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x77848c` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x100008d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x77848c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x778490` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x778490` | **PTRADD** | `(unique, 0x100008fc, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x778490` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x100008fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x778490` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(unique, 0x10000904, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x778490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000914, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x778494` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 417 | `0x778498` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 418 | `0x77849c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 419 | `0x77849c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x77849c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x77849c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x77849c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x77849c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x77849c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x77849c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x77849c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x77849c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x77849c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x77849c` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x77849c` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(unique, 0x1000092c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x77849c` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(unique, 0x1000093c, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x77849c` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(unique, 0x1000094c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x77849c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000095c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7784a0` | **BRANCH** | `` | `(ram, 0x778a74, 1)` | Unconditional jump to target address |
| 435 | `0x7784a8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 436 | `0x7784a8` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7784a8` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x10000974, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7784a8` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(unique, 0x10000984, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7784a8` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000994, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7784b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7784b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7784bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 443 | `0x7784c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 444 | `0x7784c4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 445 | `0x7784c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 446 | `0x7784c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 447 | `0x7784c8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7784c8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7784c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7784c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7784c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7784c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7784c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7784c8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7784c8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7784c8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7784c8` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7784c8` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(unique, 0x100009bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7784c8` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(unique, 0x100009cc, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7784c8` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x100009dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7784c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100009ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7784cc` | **BRANCH** | `` | `(ram, 0x7784e4, 1)` | Unconditional jump to target address |
| 463 | `0x7784d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x7784d0` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7784d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a04, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7784d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 467 | `0x7784d4` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7784d4` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(unique, 0x10000a1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7784d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a2c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7784d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 471 | `0x7784d8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7784d8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7784d8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7784d8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7784d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7784d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7784d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7784d8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7784d8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7784d8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7784d8` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7784d8` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x7784d8` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0x10000a54, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7784d8` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000a64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7784d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a74, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7784dc` | **PTRSUB** | `(unique, 0x1000265d, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7784dc` | **PTRSUB** | `(unique, 0x10002665, 8)` | `(unique, 0x1000265d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7784dc` | **PTRSUB** | `(unique, 0x1000266d, 8)` | `(unique, 0x10002665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7784dc` | **PTRSUB** | `(unique, 0x10002675, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7784dc` | **PTRSUB** | `(unique, 0x1000267d, 8)` | `(unique, 0x10002675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7784dc` | **PTRSUB** | `(unique, 0x10002685, 8)` | `(unique, 0x1000267d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7784dc` | **LOAD** | `(unique, 0x1000268d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000266d, 8)` | Load value from memory address |
| 493 | `0x7784dc` | **LOAD** | `(unique, 0x10002691, 4)` | `(const, 0x1b1, 4), (unique, 0x10002685, 8)` | Load value from memory address |
| 494 | `0x7784e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026ad, 8), (unique, 0x1000268d, 4)` | Store value to memory address |
| 495 | `0x7784e0` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7784e0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7784e0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7784e0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7784e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7784e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7784e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7784e0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7784e0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7784e0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7784e0` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7784e0` | **PTRSUB** | `(unique, 0x10002695, 8)` | `(unique, 0x10000a9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7784e0` | **PTRSUB** | `(unique, 0x1000269d, 8)` | `(unique, 0x10002695, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7784e0` | **PTRSUB** | `(unique, 0x100026a5, 8)` | `(unique, 0x1000269d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x7784e0` | **PTRSUB** | `(unique, 0x100026ad, 8)` | `(unique, 0x100026a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7784e0` | **PTRSUB** | `(unique, 0x100026b5, 8)` | `(unique, 0x10000a9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x7784e0` | **PTRSUB** | `(unique, 0x100026bd, 8)` | `(unique, 0x100026b5, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7784e0` | **PTRSUB** | `(unique, 0x100026c5, 8)` | `(unique, 0x100026bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7784e0` | **PTRSUB** | `(unique, 0x100026cd, 8)` | `(unique, 0x100026c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7784e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026cd, 8), (unique, 0x10002691, 4)` | Store value to memory address |
| 515 | `0x7784e4` | **INT_ZEXT** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000428, 1)` | Zero-extend integer to a larger bit-width |
| 516 | `0x7784e4` | **MULTIEQUAL** | `(unique, 0x49f00, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x7784e4` | **INT_RIGHT** | `(unique, 0x10000428, 1)` | `(unique, 0x1000293c, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 518 | `0x7784e4` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x7784e4` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x7784e4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x7784e4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x7784e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x7784e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x7784e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x7784e4` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x7784e4` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x7784e4` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x7784e4` | **CAST** | `(unique, 0x1000293c, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 529 | `0x7784e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x100002e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x7784e8` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x7784e8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x7784e8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x7784e8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x7784e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x7784e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x7784e8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x7784e8` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x7784e8` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x7784e8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x7784e8` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7784e8` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000acc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7784e8` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000adc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7784e8` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000aec, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7784ec` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x7784f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 546 | `0x7784f0` | **CBRANCH** | `` | `(ram, 0x7786e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 547 | `0x7784f8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (register, 0x4040, 8)` | Left bit shift |
| 548 | `0x778500` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x331, 4)` | Bitwise AND |
| 549 | `0x778504` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 550 | `0x778504` | **CBRANCH** | `` | `(ram, 0x7786e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 551 | `0x778508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 552 | `0x778508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x778508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x778508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x778508` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x778508` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x778508` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x778508` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x778508` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x778508` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x778508` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x778508` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x778508` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x778508` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x778508` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x778508` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x778508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b04, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x778510` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10002956, 8), (const, 0xc00000000, 8)` | Bitwise AND |
| 569 | `0x778510` | **CAST** | `(unique, 0x10002956, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 570 | `0x778514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x800000000, 8)` | Integer equality comparison (==) |
| 571 | `0x778518` | **CBRANCH** | `` | `(ram, 0x778550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 572 | `0x77851c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 573 | `0x77851c` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x77851c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b1c, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x778520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 576 | `0x778524` | **CBRANCH** | `` | `(ram, 0x778550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 577 | `0x778528` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 578 | `0x778528` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x778528` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(unique, 0x10000b34, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x778528` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b44, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x77852c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 582 | `0x778530` | **CBRANCH** | `` | `(ram, 0x778550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 583 | `0x77853c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 584 | `0x77853c` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x77853c` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000b5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x77853c` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x10000b6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x77853c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b7c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x778544` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 589 | `0x778544` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 590 | `0x778548` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Bitwise AND |
| 591 | `0x77854c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 592 | `0x77854c` | **CBRANCH** | `` | `(ram, 0x778ba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 593 | `0x778550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 594 | `0x778550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x778550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x778550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x778550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x778550` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x778550` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x778550` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x778550` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x778550` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x778550` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x778550` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x778550` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x778550` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x778550` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x778558` | **INT_RIGHT** | `(unique, 0x10000429, 1)` | `(unique, 0x10002996, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 609 | `0x778558` | **CAST** | `(unique, 0x10002996, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 610 | `0x778574` | **BRANCHIND** | `` | `(unique, 0x10000429, 1)` | Indirect (computed) branch; target from register/memory |
| 611 | `0x77857c` | **CALL** | `` | `(ram, 0x32f420, 8), (unique, 0x10002a59, 8)` | Direct function call |
| 612 | `0x77857c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x77857c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x77857c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x77857c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x77857c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x77857c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x77857c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x77857c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x77857c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x77857c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x77857c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x77857c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x77857c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x77857c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x77857c` | **PTRSUB** | `(unique, 0x10002a59, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 627 | `0x778584` | **CALL** | `` | `(ram, 0x331120, 8), (unique, 0x10002a61, 8)` | Direct function call |
| 628 | `0x778584` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x778584` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x778584` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x778584` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x778584` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x778584` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x778584` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x778584` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x778584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x778584` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x778584` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x778584` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x778584` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x778584` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x778584` | **PTRSUB** | `(unique, 0x10002a61, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 643 | `0x77858c` | **CALL** | `` | `(ram, 0x322be0, 8), (unique, 0x10002a69, 8)` | Direct function call |
| 644 | `0x77858c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x77858c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x77858c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x77858c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x77858c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x77858c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x77858c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x77858c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x77858c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x77858c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x77858c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x77858c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x77858c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x77858c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x77858c` | **PTRSUB** | `(unique, 0x10002a69, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 659 | `0x778590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 660 | `0x778594` | **INT_AND** | `(unique, 0x10000434, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 661 | `0x778598` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000434, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 662 | `0x778598` | **CBRANCH** | `` | `(ram, 0x7785b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 663 | `0x7785a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c530, 8), (register, 0x4000, 8)` | Direct function call |
| 664 | `0x7785a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7785a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7785a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7785a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7785a0` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7785a0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7785a0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7785a0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7785a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7785a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7785a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7785a0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7785a0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7785a0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7785a4` | **CBRANCH** | `` | `(ram, 0x7785b8, 1), (unique, 0x10000453, 1)` | Conditional branch based on boolean condition |
| 679 | `0x7785a4` | **BOOL_NEGATE** | `(unique, 0x10000453, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 680 | `0x7785a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100025e5, 8)` | Load value from memory address |
| 681 | `0x7785a8` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x7785a8` | **PTRSUB** | `(unique, 0x10002485, 8)` | `(unique, 0x10000b94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7785a8` | **PTRSUB** | `(unique, 0x10002575, 8)` | `(unique, 0x10002485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x7785a8` | **PTRSUB** | `(unique, 0x100025ad, 8)` | `(unique, 0x10002575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x7785a8` | **PTRSUB** | `(unique, 0x100025e5, 8)` | `(unique, 0x100025ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x7785b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 687 | `0x7785b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x7785b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 689 | `0x7785b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7785b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7785b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7785b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7785b4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7785b4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7785b4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7785b4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7785b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7785b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7785b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7785b4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7785b4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7785b4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7785b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 704 | `0x7785b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7785b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7785b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7785b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7785b8` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7785b8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7785b8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7785b8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7785b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7785b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7785b8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x7785b8` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7785b8` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7785b8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7785b8` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7785b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b9c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x7785bc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 721 | `0x7785bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 722 | `0x7785bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 723 | `0x7785bc` | **CBRANCH** | `` | `(ram, 0x7785d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 724 | `0x7785bc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 725 | `0x7785c4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10002a71, 8), (const, 0x20, 8)` | Bitwise OR |
| 726 | `0x7785c4` | **CAST** | `(unique, 0x10002a71, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 727 | `0x7785c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 728 | `0x7785c8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7785c8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7785c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7785c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7785c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7785c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7785c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7785c8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7785c8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7785c8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7785c8` | **PTRSUB** | `(unique, 0x100026d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7785c8` | **PTRSUB** | `(unique, 0x100026dd, 8)` | `(unique, 0x100026d5, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7785c8` | **PTRSUB** | `(unique, 0x100026e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x7785c8` | **PTRSUB** | `(unique, 0x100026ed, 8)` | `(unique, 0x100026e5, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7785c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026ed, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 743 | `0x7785cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002a79, 8)` | Store value to memory address |
| 744 | `0x7785cc` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7785cc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7785cc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7785cc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7785cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7785cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7785cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7785cc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7785cc` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7785cc` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7785cc` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x7785cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bcc, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x7785cc` | **CAST** | `(unique, 0x10002a79, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 757 | `0x7785d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 758 | `0x7785d0` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7785d0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7785d0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7785d0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7785d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7785d0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7785d0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7785d0` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7785d0` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7785d0` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7785d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x7785d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 770 | `0x7785dc` | **CBRANCH** | `` | `(ram, 0x7785f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 771 | `0x7785e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bfc, 8)` | Load value from memory address |
| 772 | `0x7785e4` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x7785e4` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x7785e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bec, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x7785ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100004dc, 8), (register, 0x4008, 4)` | Direct function call |
| 776 | `0x7785ec` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 777 | `0x7785ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7785ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7785ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7785ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7785ec` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7785ec` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7785ec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7785ec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7785ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7785ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7785ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7785ec` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7785ec` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7785ec` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7785ec` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7785f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 793 | `0x7785f4` | **CBRANCH** | `` | `(ram, 0x778664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 794 | `0x7785f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 795 | `0x7785f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x7785f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7785f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x7785f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x7785f8` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x7785f8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x7785f8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x7785f8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7785f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7785f8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7785f8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7785f8` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7785f8` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7785f8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7785f8` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x7785f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c0c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x7785fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 812 | `0x778600` | **CBRANCH** | `` | `(ram, 0x77861c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 813 | `0x778608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c34, 8)` | Load value from memory address |
| 814 | `0x778608` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x778608` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x778608` | **PTRADD** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000c24, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 817 | `0x778608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c3c, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x778610` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100004e4, 8), (register, 0x4008, 4)` | Direct function call |
| 819 | `0x778610` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 820 | `0x778610` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x778610` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x778610` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x778610` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x778610` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x778610` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x778610` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x778610` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x778610` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x778610` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x778610` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x778610` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x778610` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x778610` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x778610` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x778614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 836 | `0x778618` | **CBRANCH** | `` | `(ram, 0x778664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 837 | `0x77861c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 838 | `0x77861c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x77861c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x77861c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x77861c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x77861c` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x77861c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x77861c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x77861c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x77861c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x77861c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x77861c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x77861c` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x77861c` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x77861c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x77861c` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x77861c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x778620` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 855 | `0x778624` | **CBRANCH** | `` | `(ram, 0x778640, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 856 | `0x77862c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c74, 8)` | Load value from memory address |
| 857 | `0x77862c` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x77862c` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x77862c` | **PTRADD** | `(unique, 0x10000c7c, 8)` | `(unique, 0x10000c64, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x77862c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c7c, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x778634` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100004ec, 8), (register, 0x4008, 4)` | Direct function call |
| 862 | `0x778634` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 863 | `0x778634` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x778634` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x778634` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x778634` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x778634` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x778634` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x778634` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x778634` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x778634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x778634` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x778634` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x778634` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x778634` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x778634` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x778634` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x778638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 879 | `0x77863c` | **CBRANCH** | `` | `(ram, 0x778664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 880 | `0x778640` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 881 | `0x778640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x778640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x778640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x778640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x778640` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x778640` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x778640` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x778640` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x778640` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x778640` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x778640` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x778640` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x778640` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x778640` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x778640` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x778640` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c8c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 897 | `0x778644` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 898 | `0x778648` | **CBRANCH** | `` | `(ram, 0x7790e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 899 | `0x778650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cb4, 8)` | Load value from memory address |
| 900 | `0x778650` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x778650` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x778650` | **PTRADD** | `(unique, 0x10000cbc, 8)` | `(unique, 0x10000ca4, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x778650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cbc, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x778658` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100004f4, 8), (register, 0x4008, 4)` | Direct function call |
| 905 | `0x778658` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 906 | `0x778658` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x778658` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x778658` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x778658` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x778658` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x778658` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x778658` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x778658` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x778658` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x778658` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x778658` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x778658` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x778658` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x778658` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x778658` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x77865c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 922 | `0x778660` | **CBRANCH** | `` | `(ram, 0x7790e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 923 | `0x778664` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 924 | `0x778664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x778664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x778664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x778664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x778664` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x778664` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x778664` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x778664` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x778664` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x778664` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x778664` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x778664` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x778664` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x778664` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x778664` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x778664` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(unique, 0x10000ccc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x778664` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(unique, 0x10000cdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x778664` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cec, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x77866c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a8, 2)` | Integer equality comparison (==) |
| 943 | `0x778670` | **CBRANCH** | `` | `(ram, 0x7790ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 944 | `0x778674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 945 | `0x778678` | **CBRANCH** | `` | `(ram, 0x7790ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 946 | `0x77867c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1ef, 2)` | Integer equality comparison (==) |
| 947 | `0x778680` | **CBRANCH** | `` | `(ram, 0x7790ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 948 | `0x778684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 949 | `0x778684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x778688` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10002a81, 1), (const, 0x40, 1)` | Bitwise OR |
| 951 | `0x778688` | **CAST** | `(unique, 0x10002a81, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 952 | `0x77868c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10002a82, 1)` | Store value to memory address |
| 953 | `0x77868c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x77868c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x77868c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x77868c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x77868c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x77868c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x77868c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x77868c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x77868c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x77868c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x77868c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x77868c` | **CAST** | `(unique, 0x10002a82, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 965 | `0x7786a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xe21700, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 966 | `0x7786a0` | **CBRANCH** | `` | `(ram, 0x778cac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 967 | `0x7786a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 968 | `0x7786a8` | **PTRSUB** | `(unique, 0x10000d14, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x7786a8` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000d14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x7786a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d24, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x7786b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000248d, 8)` | Load value from memory address |
| 972 | `0x7786b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 973 | `0x7786b8` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x7786b8` | **PTRSUB** | `(unique, 0x10000d4c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x7786b8` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x7786b8` | **PTRSUB** | `(unique, 0x10000d64, 8)` | `(unique, 0x10000d3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x7786b8` | **PTRSUB** | `(unique, 0x10000d74, 8)` | `(unique, 0x10000d54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x7786b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d64, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x7786b8` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000d74, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x7786b8` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10000d8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x7786b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d9c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x7786b8` | **PTRSUB** | `(unique, 0x1000248d, 8)` | `(unique, 0x10000d4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x7786c0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 984 | `0x7786c0` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x7786c0` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000db4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x7786c0` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10000dc4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x7786c0` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000dd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x7786c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000de4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x7786c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xe21700, 4), (const, 0xbba3d70a, 4)` | Floating-point multiplication |
| 990 | `0x7786c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0xbba3d70a, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 991 | `0x7786c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 992 | `0x7786cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 993 | `0x7786d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 994 | `0x7786d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 995 | `0x7786d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 996 | `0x7786dc` | **BRANCH** | `` | `(ram, 0x778ce0, 1)` | Unconditional jump to target address |
| 997 | `0x7786e0` | **LOAD** | `(unique, 0x100026f5, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 998 | `0x7786e0` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x7786e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dfc, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x7786e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000042a, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1001 | `0x7786e4` | **CBRANCH** | `` | `(ram, 0x778508, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x7786e4` | **INT_AND** | `(unique, 0x1000042a, 1)` | `(unique, 0x1000294e, 8), (const, 0x1, 8)` | Bitwise AND |
| 1003 | `0x7786e4` | **CAST** | `(unique, 0x1000294e, 8)` | `(unique, 0x100026f5, 8)` | Type cast without changing bit representation |
| 1004 | `0x7786ec` | **CALL** | `` | `(ram, 0x779188, 8), (register, 0x4000, 8)` | Direct function call |
| 1005 | `0x7786ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7786ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7786ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7786ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7786ec` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7786ec` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7786ec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7786ec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7786ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7786ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7786ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7786ec` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7786ec` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7786ec` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7786f0` | **BRANCH** | `` | `(ram, 0x778508, 1)` | Unconditional jump to target address |
| 1020 | `0x7786f8` | **CALL** | `` | `(ram, 0x32f420, 8), (unique, 0x10002a8b, 8)` | Direct function call |
| 1021 | `0x7786f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7786f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7786f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7786f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7786f8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7786f8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7786f8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7786f8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7786f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7786f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7786f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7786f8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7786f8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7786f8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7786f8` | **PTRSUB** | `(unique, 0x10002a8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1036 | `0x778700` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x10002a93, 8)` | Direct function call |
| 1037 | `0x778700` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x778700` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x778700` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x778700` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x778700` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x778700` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x778700` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x778700` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x778700` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x778700` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x778700` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x778700` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x778700` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x778700` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x778700` | **CAST** | `(unique, 0x10002a93, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1052 | `0x778708` | **CALL** | `` | `(ram, 0x328680, 8), (unique, 0x10002a9b, 8)` | Direct function call |
| 1053 | `0x778708` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x778708` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x778708` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x778708` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x778708` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x778708` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x778708` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x778708` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x778708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x778708` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x778708` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x778708` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x778708` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x778708` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x778708` | **PTRSUB** | `(unique, 0x10002a9b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1068 | `0x778710` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1069 | `0x778710` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x778710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e14, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x778714` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1072 | `0x778714` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x778714` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(unique, 0x10000e2c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x778714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3c, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x77871c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1076 | `0x77871c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb95, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x778724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x778728` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1079 | `0x77872c` | **PTRSUB** | `(unique, 0x10000e64, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x77872c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e64, 8), (const, 0x628, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x778730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 1082 | `0x778730` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x778730` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x778730` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x778730` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x778730` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x778730` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x778730` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x778730` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x778730` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x778730` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x778730` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x778734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 1094 | `0x778734` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x778734` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x778734` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x778734` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x778734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x778734` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x778734` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x778734` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x778734` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x778734` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x778734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb95, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x778738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1106 | `0x778738` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x778738` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x778738` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x778738` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x778738` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x778738` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x778738` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x778738` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x778738` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x778738` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x778738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb96, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x77873c` | **CALL** | `` | `(ram, 0x32c090, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 1118 | `0x77873c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x77873c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x77873c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x77873c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x77873c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x77873c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x77873c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x77873c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x77873c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x77873c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x77873c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x77873c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x77873c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x77873c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xdbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x778740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1133 | `0x778740` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x778740` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10000e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x778740` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x10000ea4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x778740` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(unique, 0x10000eb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x778740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ec4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x778744` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x778744` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0x10000edc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x778744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000eec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x778750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x77875c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328730, 8), (unique, 0x10002aa3, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 1143 | `0x77875c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x77875c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x77875c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x77875c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x77875c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x77875c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x77875c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x77875c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x77875c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x77875c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x77875c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x77875c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x77875c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x77875c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x77875c` | **PTRSUB** | `(unique, 0x10002aa3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1158 | `0x77875c` | **CAST** | `(unique, 0x10002aab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1159 | `0x778760` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1160 | `0x778760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x778764` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1162 | `0x778764` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x778764` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f14, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1164 | `0x778768` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1165 | `0x778768` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x778768` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f2c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1167 | `0x77876c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1168 | `0x77876c` | **PTRSUB** | `(unique, 0x10000f44, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x77876c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f44, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x778770` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1171 | `0x778774` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1172 | `0x778778` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1173 | `0x77877c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1174 | `0x778780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1175 | `0x778780` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x778780` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x778780` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x778780` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x778780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x778780` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x778780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x778780` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x778780` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x778780` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x778780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x778784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1187 | `0x778784` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x778784` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x778784` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x778784` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x778784` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x778784` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x778784` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x778784` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x778784` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x778784` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x778784` | **PTRSUB** | `(unique, 0x10000f64, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x778784` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f64, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1199 | `0x778788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1200 | `0x778788` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x778788` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x778788` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x778788` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x778788` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x778788` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x778788` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x778788` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x778788` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x778788` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xe0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x778788` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x778788` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f7c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1212 | `0x77878c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1213 | `0x77878c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xe0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x77878c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xe0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x77878c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x77878c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x77878c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x77878c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x77878c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x77878c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x77878c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x77878c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xe0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x77878c` | **PTRSUB** | `(unique, 0x10000f94, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x77878c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f94, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x778790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1226 | `0x778794` | **INT_AND** | `(unique, 0x10000435, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 1227 | `0x778798` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000435, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1228 | `0x778798` | **CBRANCH** | `` | `(ram, 0x7787b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x7787a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c530, 8), (register, 0x4000, 8)` | Direct function call |
| 1230 | `0x7787a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7787a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7787a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7787a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7787a0` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7787a0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7787a0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7787a0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7787a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7787a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7787a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7787a0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7787a0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7787a0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7787a4` | **CBRANCH** | `` | `(ram, 0x7787b8, 1), (unique, 0x1000045f, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x7787a4` | **BOOL_NEGATE** | `(unique, 0x1000045f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1246 | `0x7787a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100025ed, 8)` | Load value from memory address |
| 1247 | `0x7787a8` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x7787a8` | **PTRSUB** | `(unique, 0x10002495, 8)` | `(unique, 0x10000fac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x7787a8` | **PTRSUB** | `(unique, 0x1000257d, 8)` | `(unique, 0x10002495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x7787a8` | **PTRSUB** | `(unique, 0x100025b5, 8)` | `(unique, 0x1000257d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x7787a8` | **PTRSUB** | `(unique, 0x100025ed, 8)` | `(unique, 0x100025b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x7787b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1253 | `0x7787b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1254 | `0x7787b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1255 | `0x7787b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7787b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7787b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7787b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7787b4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7787b4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7787b4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7787b4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7787b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7787b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7787b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7787b4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7787b4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7787b4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7787b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1270 | `0x7787b8` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x7787b8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x7787b8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x7787b8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x7787b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x7787b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x7787b8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x7787b8` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x7787b8` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x7787b8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x7787b8` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x7787b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fb4, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x7787bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1283 | `0x7787bc` | **CBRANCH** | `` | `(ram, 0x7787c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1284 | `0x7787c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 1285 | `0x7787c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1286 | `0x7787c4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7787c4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7787c4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7787c4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7787c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7787c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7787c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7787c4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7787c4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7787c4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7787c4` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x7787c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fcc, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x7787c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1299 | `0x7787c8` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x7787c8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x7787c8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x7787c8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x7787c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x7787c8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x7787c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x7787c8` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x7787c8` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x7787c8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x7787c8` | **PTRSUB** | `(unique, 0x10000fe4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x7787c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fe4, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x7787d4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10002ab3, 8), (const, 0xffffffffdeffffff, 8)` | Bitwise AND |
| 1312 | `0x7787d4` | **CAST** | `(unique, 0x10002ab3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1313 | `0x7787d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002abb, 8)` | Store value to memory address |
| 1314 | `0x7787d8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xe36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7787d8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xe36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7787d8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7787d8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7787d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7787d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7787d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7787d8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xe36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7787d8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xe36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7787d8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xe36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7787d8` | **PTRSUB** | `(unique, 0x10000ffc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x7787d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ffc, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x7787d8` | **CAST** | `(unique, 0x10002abb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1327 | `0x7787e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1328 | `0x7787e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x7787e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1330 | `0x7787e4` | **CBRANCH** | `` | `(ram, 0x7787f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1331 | `0x7787e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1332 | `0x7787e8` | **PTRSUB** | `(unique, 0x1000101c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x7787e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000101c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x7787ec` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100029f0, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 1335 | `0x7787ec` | **CAST** | `(unique, 0x100029f0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1336 | `0x7787f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100029f8, 8)` | Store value to memory address |
| 1337 | `0x7787f0` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7787f0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7787f0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7787f0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7787f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7787f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7787f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7787f0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7787f0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7787f0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7787f0` | **PTRSUB** | `(unique, 0x10001034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x7787f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001034, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x7787f0` | **CAST** | `(unique, 0x100029f8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1350 | `0x7787f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1351 | `0x7787f4` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x7787f4` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x7787f4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x7787f4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x7787f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x7787f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x7787f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x7787f4` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x7787f4` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x7787f4` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x7787f4` | **PTRSUB** | `(unique, 0x1000104c, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x7787f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000104c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1363 | `0x7787f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1364 | `0x7787f8` | **CBRANCH** | `` | `(ram, 0x778808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1365 | `0x7787fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1366 | `0x7787fc` | **PTRSUB** | `(unique, 0x10001064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x7787fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001064, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x778800` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10002a00, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 1369 | `0x778800` | **CAST** | `(unique, 0x10002a00, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1370 | `0x778804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002a08, 8)` | Store value to memory address |
| 1371 | `0x778804` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x778804` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x778804` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x778804` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x778804` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x778804` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x778804` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x778804` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x778804` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x778804` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x778804` | **PTRSUB** | `(unique, 0x1000107c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x778804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000107c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x778804` | **CAST** | `(unique, 0x10002a08, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1384 | `0x778808` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1385 | `0x778808` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x778808` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x778808` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x778808` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x778808` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x778808` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x778808` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x778808` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x778808` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x778808` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x778808` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x778808` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001094, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1397 | `0x77880c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1398 | `0x77880c` | **CBRANCH** | `` | `(ram, 0x77881c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1399 | `0x778810` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1400 | `0x778810` | **PTRSUB** | `(unique, 0x100010ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x778810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010ac, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x778814` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10002a10, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 1403 | `0x778814` | **CAST** | `(unique, 0x10002a10, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1404 | `0x778818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002a18, 8)` | Store value to memory address |
| 1405 | `0x778818` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x778818` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x778818` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x778818` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x778818` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x778818` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x778818` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x778818` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x778818` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x778818` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x778818` | **PTRSUB** | `(unique, 0x100010c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x778818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010c4, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x778818` | **CAST** | `(unique, 0x10002a18, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1418 | `0x77881c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1419 | `0x77881c` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x77881c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x77881c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x77881c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x77881c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x77881c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x77881c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x77881c` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x77881c` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x77881c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x77881c` | **PTRSUB** | `(unique, 0x100010dc, 8)` | `(register, 0x4000, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x77881c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010dc, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1431 | `0x778820` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1432 | `0x778820` | **CBRANCH** | `` | `(ram, 0x778830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1433 | `0x778824` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1434 | `0x778824` | **PTRSUB** | `(unique, 0x100010f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x778824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010f4, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x778828` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10002a20, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 1437 | `0x778828` | **CAST** | `(unique, 0x10002a20, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1438 | `0x77882c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002a28, 8)` | Store value to memory address |
| 1439 | `0x77882c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xca4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x77882c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xca4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x77882c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xca4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x77882c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xca4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x77882c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xca4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x77882c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xca4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x77882c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xca4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x77882c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xca4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x77882c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xca4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x77882c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xca4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x77882c` | **PTRSUB** | `(unique, 0x1000110c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x77882c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000110c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x77882c` | **CAST** | `(unique, 0x10002a28, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1452 | `0x778830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1453 | `0x778830` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x778830` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x778830` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x778830` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x778830` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x778830` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x778830` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x778830` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x778830` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x778830` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x778830` | **PTRSUB** | `(unique, 0x10001124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x778830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001124, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x778834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1466 | `0x778838` | **CBRANCH** | `` | `(ram, 0x778868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1467 | `0x77883c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1468 | `0x778840` | **CBRANCH** | `` | `(ram, 0x778870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1469 | `0x778844` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000249d, 8)` | Load value from memory address |
| 1470 | `0x778844` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1471 | `0x778844` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x778844` | **PTRSUB** | `(unique, 0x1000114c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x778844` | **PTRSUB** | `(unique, 0x10001154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x778844` | **PTRSUB** | `(unique, 0x10001164, 8)` | `(unique, 0x1000113c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x778844` | **PTRSUB** | `(unique, 0x10001174, 8)` | `(unique, 0x10001154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x778844` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001164, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x778844` | **PTRSUB** | `(unique, 0x1000118c, 8)` | `(unique, 0x10001174, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x778844` | **PTRSUB** | `(unique, 0x1000119c, 8)` | `(unique, 0x1000118c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x778844` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000119c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x778844` | **PTRSUB** | `(unique, 0x1000249d, 8)` | `(unique, 0x1000114c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x778848` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1482 | `0x778848` | **PTRSUB** | `(unique, 0x100011b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x778848` | **PTRSUB** | `(unique, 0x100011c4, 8)` | `(unique, 0x100011b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x778848` | **PTRSUB** | `(unique, 0x100011d4, 8)` | `(unique, 0x100011c4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x778848` | **PTRSUB** | `(unique, 0x100011e4, 8)` | `(unique, 0x100011d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x778848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x778854` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1488 | `0x778858` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1489 | `0x778858` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1490 | `0x77885c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1491 | `0x77885c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1492 | `0x778860` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 1493 | `0x778864` | **CBRANCH** | `` | `(ram, 0x778870, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1494 | `0x77886c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1495 | `0x77886c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x77886c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x77886c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x77886c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x77886c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x77886c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x77886c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x77886c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x77886c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x77886c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x77886c` | **PTRSUB** | `(unique, 0x100011fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x77886c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011fc, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x778870` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1508 | `0x778870` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x778870` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x778870` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x778870` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x778870` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x778870` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x778870` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x778870` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x778870` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x778870` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x778870` | **PTRSUB** | `(unique, 0x10001214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x778870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001214, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x778874` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10002a30, 8), (const, 0x21, 4)` | Unsigned (logical) right bit shift |
| 1521 | `0x778874` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 1522 | `0x778874` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1523 | `0x778874` | **CBRANCH** | `` | `(ram, 0x778aa4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 1524 | `0x778874` | **CAST** | `(unique, 0x10002a30, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1525 | `0x778878` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100024a5, 8)` | Load value from memory address |
| 1526 | `0x778878` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1527 | `0x778878` | **PTRSUB** | `(unique, 0x1000122c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x778878` | **PTRSUB** | `(unique, 0x1000123c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x778878` | **PTRSUB** | `(unique, 0x10001244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x778878` | **PTRSUB** | `(unique, 0x10001254, 8)` | `(unique, 0x1000122c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x778878` | **PTRSUB** | `(unique, 0x10001264, 8)` | `(unique, 0x10001244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x778878` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001254, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x778878` | **PTRSUB** | `(unique, 0x1000127c, 8)` | `(unique, 0x10001264, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x778878` | **PTRSUB** | `(unique, 0x1000128c, 8)` | `(unique, 0x1000127c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x778878` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000128c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x778878` | **PTRSUB** | `(unique, 0x100024a5, 8)` | `(unique, 0x1000123c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x77887c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1538 | `0x77887c` | **PTRSUB** | `(unique, 0x100012a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x77887c` | **PTRSUB** | `(unique, 0x100012b4, 8)` | `(unique, 0x100012a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x77887c` | **PTRSUB** | `(unique, 0x100012c4, 8)` | `(unique, 0x100012b4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x77887c` | **PTRSUB** | `(unique, 0x100012d4, 8)` | `(unique, 0x100012c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x77887c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x77888c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 1544 | `0x778890` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1545 | `0x778894` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1546 | `0x778894` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1547 | `0x778898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1548 | `0x778898` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1549 | `0x77889c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1550 | `0x7788a4` | **CBRANCH** | `` | `(ram, 0x7788a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1551 | `0x7788a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1552 | `0x7788ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1553 | `0x7788ac` | **PTRSUB** | `(unique, 0x100012ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x7788ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012ec, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x7788b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1556 | `0x7788b0` | **PTRSUB** | `(unique, 0x10001304, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x7788b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001304, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x7788bc` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x100029df, 8), (const, 0x20, 8)` | Bitwise OR |
| 1559 | `0x7788bc` | **CAST** | `(unique, 0x100029df, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1560 | `0x7788c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1561 | `0x7788c0` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x7788c0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7788c0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7788c0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7788c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7788c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7788c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7788c0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7788c0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7788c0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7788c0` | **PTRSUB** | `(unique, 0x1000131c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x7788c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000131c, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x7788c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100029e7, 8)` | Store value to memory address |
| 1574 | `0x7788c4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7788c4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7788c4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7788c4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7788c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7788c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7788c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7788c4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7788c4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7788c4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7788c4` | **PTRSUB** | `(unique, 0x10001334, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x7788c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001334, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x7788c4` | **CAST** | `(unique, 0x100029e7, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1587 | `0x7788c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002705, 8), (const, 0x0, 4)` | Store value to memory address |
| 1588 | `0x7788c8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x7788c8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x7788c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x7788c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7788c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7788c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7788c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7788c8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7788c8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7788c8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7788c8` | **PTRSUB** | `(unique, 0x100026fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x7788c8` | **PTRSUB** | `(unique, 0x10002705, 8)` | `(unique, 0x100026fd, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x7788c8` | **PTRSUB** | `(unique, 0x1000270d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x7788c8` | **PTRSUB** | `(unique, 0x10002715, 8)` | `(unique, 0x1000270d, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x7788c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002715, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 1603 | `0x7788cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1604 | `0x7788cc` | **CBRANCH** | `` | `(ram, 0x778b9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1605 | `0x7788d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1606 | `0x7788d8` | **CBRANCH** | `` | `(ram, 0x778b9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1607 | `0x7788ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb3090, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1608 | `0x7788ec` | **CBRANCH** | `` | `(ram, 0x77892c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1609 | `0x7788f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1610 | `0x7788f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7788f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7788f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7788f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7788f4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7788f4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7788f4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7788f4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7788f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7788f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7788f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7788f4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7788f4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7788f4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7788f8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322d50, 8), (register, 0x4000, 8)` | Direct function call |
| 1625 | `0x7788f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7788f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7788f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7788f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7788f8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7788f8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7788f8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7788f8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7788f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7788f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7788f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7788f8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7788f8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7788f8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x778900` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1640 | `0x778900` | **CBRANCH** | `` | `(ram, 0x77892c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1641 | `0x778904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100025f5, 8)` | Load value from memory address |
| 1642 | `0x778904` | **PTRSUB** | `(unique, 0x10001364, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x778904` | **PTRSUB** | `(unique, 0x100024ad, 8)` | `(unique, 0x10001364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x778904` | **PTRSUB** | `(unique, 0x10002585, 8)` | `(unique, 0x100024ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x778904` | **PTRSUB** | `(unique, 0x100025bd, 8)` | `(unique, 0x10002585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x778904` | **PTRSUB** | `(unique, 0x100025f5, 8)` | `(unique, 0x100025bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x77890c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1648 | `0x77890c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x778910` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1650 | `0x778910` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x778910` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x778910` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x778910` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x778910` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x778910` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x778910` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x778910` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x778910` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x778910` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x778910` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x778910` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x778910` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x778910` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x778920` | **CALLIND** | `` | `(register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1665 | `0x778920` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x778920` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x778920` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x778920` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x778920` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x778920` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x778920` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x778920` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x778920` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x778920` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x778920` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x778920` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x778920` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x778920` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x778928` | **CALL** | `` | `(ram, 0x330ed0, 8), (const, 0x1, 1)` | Direct function call |
| 1680 | `0x778928` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x778928` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x778928` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x778928` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x778928` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x778928` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x778928` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x778928` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x778928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x778928` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x778928` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x778928` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x778928` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x778928` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x77892c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1695 | `0x77892c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x77892c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x77892c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x77892c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x77892c` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x77892c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x77892c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x77892c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x77892c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x77892c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x77892c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x77892c` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x77892c` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x77892c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x77892c` | **PTRSUB** | `(unique, 0x1000136c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x77892c` | **PTRSUB** | `(unique, 0x1000137c, 8)` | `(unique, 0x1000136c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x77892c` | **PTRSUB** | `(unique, 0x1000138c, 8)` | `(unique, 0x1000137c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x77892c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000138c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x778930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 1714 | `0x778934` | **CBRANCH** | `` | `(ram, 0x778990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1715 | `0x778944` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdb3091, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1716 | `0x778944` | **CBRANCH** | `` | `(ram, 0x778990, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1717 | `0x77894c` | **CALL** | `` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1718 | `0x77894c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x77894c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x77894c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x77894c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x77894c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x77894c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x77894c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x77894c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x77894c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x77894c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x77894c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x77894c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x77894c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x77894c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x778954` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x779294, 8), (register, 0x4000, 8)` | Direct function call |
| 1733 | `0x778954` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x778954` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x778954` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x778954` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x778954` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x778954` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x778954` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x778954` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x778954` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x778954` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x778954` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x778954` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x778954` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x778954` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x77895c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1748 | `0x77895c` | **CBRANCH** | `` | `(ram, 0x778968, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1749 | `0x778960` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1750 | `0x778960` | **PTRSUB** | `(unique, 0x100013a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x778960` | **PTRSUB** | `(unique, 0x100013b4, 8)` | `(unique, 0x100013a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x778960` | **PTRSUB** | `(unique, 0x100013c4, 8)` | `(unique, 0x100013b4, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x778960` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013c4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x778964` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000042b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1755 | `0x778964` | **CBRANCH** | `` | `(ram, 0x778990, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1756 | `0x778964` | **INT_AND** | `(unique, 0x1000042b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1757 | `0x77896c` | **CALL** | `` | `(ram, 0x330ed0, 8), (const, 0x1, 1)` | Direct function call |
| 1758 | `0x77896c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x77896c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x77896c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x77896c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x77896c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x77896c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x77896c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x77896c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x77896c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x77896c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x77896c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x77896c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x77896c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x77896c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x778970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100025fd, 8)` | Load value from memory address |
| 1773 | `0x778970` | **PTRSUB** | `(unique, 0x100013dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x778970` | **PTRSUB** | `(unique, 0x100024b5, 8)` | `(unique, 0x100013dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x778970` | **PTRSUB** | `(unique, 0x1000258d, 8)` | `(unique, 0x100024b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x778970` | **PTRSUB** | `(unique, 0x100025c5, 8)` | `(unique, 0x1000258d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x778970` | **PTRSUB** | `(unique, 0x100025fd, 8)` | `(unique, 0x100025c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x778978` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1779 | `0x778978` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1780 | `0x77897c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1781 | `0x77897c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x77897c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x77897c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x77897c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x77897c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x77897c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x77897c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x77897c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x77897c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x77897c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x77897c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x77897c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x77897c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x77897c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x77898c` | **CALLIND** | `` | `(register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1796 | `0x77898c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x77898c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x77898c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x77898c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x77898c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x77898c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x77898c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x77898c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x77898c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x77898c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x77898c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x77898c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x77898c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x77898c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x778990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x778990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x778990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x778990` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x778990` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x778990` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x778990` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x778990` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x778990` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x778990` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x778990` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x778990` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x778990` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x778990` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x7789a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1825 | `0x7789b0` | **LOAD** | `(unique, 0x100029c7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1826 | `0x7789b0` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x7789b0` | **PTRADD** | `(unique, 0x1000240c, 8)` | `(unique, 0x100004fc, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1828 | `0x7789b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000240c, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x7789b0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100029c7, 8)` | Type cast without changing bit representation |
| 1830 | `0x7789b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 1831 | `0x7789b8` | **CBRANCH** | `` | `(ram, 0x778c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1832 | `0x7789bc` | **LOAD** | `(unique, 0x10002ac3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1833 | `0x7789bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x7789bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x7789bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x7789bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x7789bc` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x7789bc` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x7789bc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x7789bc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x7789bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x7789bc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x7789bc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x7789bc` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x7789bc` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x7789bc` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x7789bc` | **PTRSUB** | `(unique, 0x100013ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x7789bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013ec, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x7789bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002ac3, 8)` | Type cast without changing bit representation |
| 1850 | `0x7789c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1851 | `0x7789c0` | **CBRANCH** | `` | `(ram, 0x7790e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1852 | `0x7789c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1853 | `0x7789c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1854 | `0x7789c4` | **PTRSUB** | `(unique, 0x10001404, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x7789c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001404, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x7789c8` | **COPY** | `(unique, 0x1000048a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1857 | `0x7789d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 1858 | `0x7789d4` | **CBRANCH** | `` | `(ram, 0x778c74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1859 | `0x7789dc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1860 | `0x7789dc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1861 | `0x7789e4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xa400000000000000, 8)` | Bitwise AND |
| 1862 | `0x7789e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1863 | `0x7789e8` | **CBRANCH** | `` | `(ram, 0x7790ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1864 | `0x7789f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100024bd, 8)` | Load value from memory address |
| 1865 | `0x7789f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1866 | `0x7789f0` | **PTRSUB** | `(unique, 0x1000141c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x7789f0` | **PTRSUB** | `(unique, 0x1000142c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x7789f0` | **PTRSUB** | `(unique, 0x10001434, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x7789f0` | **PTRSUB** | `(unique, 0x10001444, 8)` | `(unique, 0x1000141c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x7789f0` | **PTRSUB** | `(unique, 0x10001454, 8)` | `(unique, 0x10001434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x7789f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001444, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x7789f0` | **PTRSUB** | `(unique, 0x1000146c, 8)` | `(unique, 0x10001454, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x7789f0` | **PTRSUB** | `(unique, 0x1000147c, 8)` | `(unique, 0x1000146c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x7789f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000147c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x7789f0` | **PTRSUB** | `(unique, 0x100024bd, 8)` | `(unique, 0x1000142c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x7789f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1877 | `0x7789f4` | **PTRSUB** | `(unique, 0x10001494, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1878 | `0x7789f4` | **PTRSUB** | `(unique, 0x100014a4, 8)` | `(unique, 0x10001494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1879 | `0x7789f4` | **PTRSUB** | `(unique, 0x100014b4, 8)` | `(unique, 0x100014a4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x7789f4` | **PTRSUB** | `(unique, 0x100014c4, 8)` | `(unique, 0x100014b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x7789f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x778a00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1883 | `0x778a04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1884 | `0x778a04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1885 | `0x778a08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1886 | `0x778a08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1887 | `0x778a0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 1888 | `0x778a10` | **CBRANCH** | `` | `(ram, 0x778afc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1889 | `0x778a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1890 | `0x778a14` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x778a14` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x778a14` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x778a14` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x778a14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x778a14` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x778a14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x778a14` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x778a14` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x778a14` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x778a14` | **PTRSUB** | `(unique, 0x100014dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x778a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014dc, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x778a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002725, 8), (const, 0x0, 4)` | Store value to memory address |
| 1903 | `0x778a1c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x778a1c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x778a1c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x778a1c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x778a1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x778a1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x778a1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x778a1c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x778a1c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x778a1c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x778a1c` | **PTRSUB** | `(unique, 0x1000271d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x778a1c` | **PTRSUB** | `(unique, 0x10002725, 8)` | `(unique, 0x1000271d, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x778a1c` | **PTRSUB** | `(unique, 0x1000272d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x778a1c` | **PTRSUB** | `(unique, 0x10002735, 8)` | `(unique, 0x1000272d, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x778a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002735, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1918 | `0x778a20` | **INT_OR** | `(unique, 0x100029af, 8)` | `(unique, 0x100029a7, 8), (const, 0x20, 8)` | Bitwise OR |
| 1919 | `0x778a20` | **CAST** | `(unique, 0x100029a7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1920 | `0x778a20` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100029af, 8)` | Type cast without changing bit representation |
| 1921 | `0x778a24` | **BRANCH** | `` | `(ram, 0x778b6c, 1)` | Unconditional jump to target address |
| 1922 | `0x778a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1923 | `0x778a28` | **PTRSUB** | `(unique, 0x1000150c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x778a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000150c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x778a2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1926 | `0x778a2c` | **PTRSUB** | `(unique, 0x10001524, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x778a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001524, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x778a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1929 | `0x778a34` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x778a34` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x778a34` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x778a34` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x778a34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x778a34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x778a34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x778a34` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x778a34` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x778a34` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x778a34` | **PTRSUB** | `(unique, 0x1000153c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x778a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000153c, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x778a38` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10002997, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 1942 | `0x778a38` | **CAST** | `(unique, 0x10002997, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1943 | `0x778a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000299f, 8)` | Store value to memory address |
| 1944 | `0x778a3c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x778a3c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x778a3c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x778a3c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x778a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x778a3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x778a3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x778a3c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x778a3c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x778a3c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x778a3c` | **PTRSUB** | `(unique, 0x10001554, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x778a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001554, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x778a3c` | **CAST** | `(unique, 0x1000299f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1957 | `0x778a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002745, 8), (const, 0x0, 4)` | Store value to memory address |
| 1958 | `0x778a40` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x778a40` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x778a40` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x778a40` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x778a40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x778a40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x778a40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x778a40` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x778a40` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x778a40` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x778a40` | **PTRSUB** | `(unique, 0x1000273d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x778a40` | **PTRSUB** | `(unique, 0x10002745, 8)` | `(unique, 0x1000273d, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x778a40` | **PTRSUB** | `(unique, 0x1000274d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x778a40` | **PTRSUB** | `(unique, 0x10002755, 8)` | `(unique, 0x1000274d, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x778a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002755, 8), (const, 0x0, 4)` | Store value to memory address |
| 1973 | `0x778a44` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1974 | `0x778a44` | **CBRANCH** | `` | `(ram, 0x7790ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1975 | `0x778a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002605, 8)` | Load value from memory address |
| 1976 | `0x778a48` | **PTRSUB** | `(unique, 0x10001584, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x778a48` | **PTRSUB** | `(unique, 0x100024c5, 8)` | `(unique, 0x10001584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x778a48` | **PTRSUB** | `(unique, 0x10002595, 8)` | `(unique, 0x100024c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x778a48` | **PTRSUB** | `(unique, 0x100025cd, 8)` | `(unique, 0x10002595, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x778a48` | **PTRSUB** | `(unique, 0x10002605, 8)` | `(unique, 0x100025cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x778a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1982 | `0x778a50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1983 | `0x778a54` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1984 | `0x778a54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x778a54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x778a54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x778a54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x778a54` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x778a54` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x778a54` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x778a54` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x778a54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x778a54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x778a54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x778a54` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x778a54` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x778a54` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x778a58` | **BRANCH** | `` | `(ram, 0x7790e8, 1)` | Unconditional jump to target address |
| 1999 | `0x778a5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2000 | `0x778a5c` | **PTRSUB** | `(unique, 0x1000158c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x778a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000158c, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x778a60` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 2003 | `0x778a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2004 | `0x778a64` | **PTRSUB** | `(unique, 0x100015a4, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x778a64` | **PTRSUB** | `(unique, 0x100015b4, 8)` | `(unique, 0x100015a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x778a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2007 | `0x778a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2008 | `0x778a68` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x778a68` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x778a68` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x778a68` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x778a68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x778a68` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x778a68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x778a68` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x778a68` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x778a68` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x778a68` | **PTRSUB** | `(unique, 0x100015cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x778a68` | **PTRSUB** | `(unique, 0x100015dc, 8)` | `(unique, 0x100015cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2020 | `0x778a68` | **PTRSUB** | `(unique, 0x100015ec, 8)` | `(unique, 0x100015dc, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x778a68` | **PTRSUB** | `(unique, 0x100015fc, 8)` | `(unique, 0x100015ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x778a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x778a6c` | **PTRSUB** | `(unique, 0x1000275d, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x778a6c` | **PTRSUB** | `(unique, 0x10002765, 8)` | `(unique, 0x1000275d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x778a6c` | **PTRSUB** | `(unique, 0x1000276d, 8)` | `(unique, 0x10002765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2026 | `0x778a6c` | **PTRSUB** | `(unique, 0x10002775, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2027 | `0x778a6c` | **PTRSUB** | `(unique, 0x1000277d, 8)` | `(unique, 0x10002775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x778a6c` | **PTRSUB** | `(unique, 0x10002785, 8)` | `(unique, 0x1000277d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x778a6c` | **LOAD** | `(unique, 0x1000278d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000276d, 8)` | Load value from memory address |
| 2030 | `0x778a6c` | **LOAD** | `(unique, 0x10002791, 4)` | `(const, 0x1b1, 4), (unique, 0x10002785, 8)` | Load value from memory address |
| 2031 | `0x778a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027ad, 8), (unique, 0x1000278d, 4)` | Store value to memory address |
| 2032 | `0x778a70` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x778a70` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x778a70` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x778a70` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x778a70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x778a70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x778a70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x778a70` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x778a70` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x778a70` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x778a70` | **PTRSUB** | `(unique, 0x10001624, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2043 | `0x778a70` | **PTRSUB** | `(unique, 0x10002795, 8)` | `(unique, 0x10001624, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2044 | `0x778a70` | **PTRSUB** | `(unique, 0x1000279d, 8)` | `(unique, 0x10002795, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2045 | `0x778a70` | **PTRSUB** | `(unique, 0x100027a5, 8)` | `(unique, 0x1000279d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2046 | `0x778a70` | **PTRSUB** | `(unique, 0x100027ad, 8)` | `(unique, 0x100027a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x778a70` | **PTRSUB** | `(unique, 0x100027b5, 8)` | `(unique, 0x10001624, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x778a70` | **PTRSUB** | `(unique, 0x100027bd, 8)` | `(unique, 0x100027b5, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x778a70` | **PTRSUB** | `(unique, 0x100027c5, 8)` | `(unique, 0x100027bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x778a70` | **PTRSUB** | `(unique, 0x100027cd, 8)` | `(unique, 0x100027c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x778a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027cd, 8), (unique, 0x10002791, 4)` | Store value to memory address |
| 2052 | `0x778a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000036f, 4)` | Store value to memory address |
| 2053 | `0x778a74` | **MULTIEQUAL** | `(unique, 0x1000036f, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x778a74` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x778a74` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x778a74` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x778a74` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x778a74` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x778a74` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x778a74` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x778a74` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x778a74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x778a74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x778a74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x778a74` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x778a74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x778a74` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x778a74` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x778a74` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x778a74` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x778a74` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x778a74` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x778a74` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x778a74` | **PTRSUB** | `(unique, 0x10001654, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x778a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001654, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x778a78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000373, 1)` | Zero-extend integer to a larger bit-width |
| 2077 | `0x778a78` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000036f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x778a78` | **INT_RIGHT** | `(unique, 0x10000373, 1)` | `(unique, 0x1000294d, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2079 | `0x778a78` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x778a78` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x778a78` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x778a78` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x778a78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x778a78` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x778a78` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x778a78` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x778a78` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x778a78` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x778a78` | **CAST** | `(unique, 0x1000294d, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 2090 | `0x778a7c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2091 | `0x778a7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2092 | `0x778a7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2093 | `0x778a7c` | **CBRANCH** | `` | `(ram, 0x7784e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2094 | `0x778a80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2095 | `0x778a80` | **PTRSUB** | `(unique, 0x1000166c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x778a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000166c, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x778a84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2098 | `0x778a84` | **PTRSUB** | `(unique, 0x10001684, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x778a84` | **PTRSUB** | `(unique, 0x10001694, 8)` | `(unique, 0x10001684, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x778a84` | **PTRSUB** | `(unique, 0x100016a4, 8)` | `(unique, 0x10001694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x778a84` | **PTRSUB** | `(unique, 0x100016b4, 8)` | `(unique, 0x100016a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2102 | `0x778a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x778a88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2104 | `0x778a88` | **PTRSUB** | `(unique, 0x100016cc, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x778a88` | **PTRSUB** | `(unique, 0x100016dc, 8)` | `(unique, 0x100016cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2106 | `0x778a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x778a94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2108 | `0x778a98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 2109 | `0x778a98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2110 | `0x778a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2111 | `0x778a9c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x778a9c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x778a9c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x778a9c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x778a9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x778a9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x778a9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x778a9c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x778a9c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x778a9c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x778a9c` | **PTRSUB** | `(unique, 0x100016f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x778a9c` | **PTRSUB** | `(unique, 0x10001704, 8)` | `(unique, 0x100016f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x778a9c` | **PTRSUB** | `(unique, 0x10001714, 8)` | `(unique, 0x10001704, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2124 | `0x778a9c` | **PTRSUB** | `(unique, 0x10001724, 8)` | `(unique, 0x10001714, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x778a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001724, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2126 | `0x778aa0` | **BRANCH** | `` | `(ram, 0x7784e8, 1)` | Unconditional jump to target address |
| 2127 | `0x778aa4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 2128 | `0x778aa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2129 | `0x778aa8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x778aa8` | **PTRSUB** | `(unique, 0x1000173c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x778aa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000173c, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x778aac` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x10002a38, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 2133 | `0x778aac` | **CAST** | `(unique, 0x10002a38, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2134 | `0x778ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2135 | `0x778ab0` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x778ab0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x778ab0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x778ab0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x778ab0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x778ab0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x778ab0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x778ab0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x778ab0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x778ab0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x778ab0` | **PTRSUB** | `(unique, 0x10001754, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x778ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001754, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 2147 | `0x778ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002a40, 8)` | Store value to memory address |
| 2148 | `0x778ab4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xd4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x778ab4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x778ab4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x778ab4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x778ab4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x778ab4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x778ab4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x778ab4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x778ab4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x778ab4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x778ab4` | **PTRSUB** | `(unique, 0x1000176c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x778ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000176c, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x778ab4` | **CAST** | `(unique, 0x10002a40, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 2161 | `0x778ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2162 | `0x778ab8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x778ab8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x778ab8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x778ab8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x778ab8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x778ab8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x778ab8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x778ab8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x778ab8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x778ab8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x778ab8` | **PTRSUB** | `(unique, 0x10001784, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x778ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001784, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x778abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2175 | `0x778abc` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x778abc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x778abc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x778abc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x778abc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x778abc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x778abc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x778abc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x778abc` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x778abc` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x778abc` | **PTRSUB** | `(unique, 0x1000179c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2186 | `0x778abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000179c, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 2187 | `0x778ac0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2188 | `0x778ac0` | **CBRANCH** | `` | `(ram, 0x778adc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2189 | `0x778ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 2190 | `0x778acc` | **CBRANCH** | `` | `(ram, 0x778adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2191 | `0x778ad0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002a48, 1), (const, 0xf8, 1)` | Bitwise AND |
| 2192 | `0x778ad0` | **CAST** | `(unique, 0x10002a48, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2193 | `0x778ad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 2194 | `0x778ad8` | **CBRANCH** | `` | `(ram, 0x778ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2195 | `0x778adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2196 | `0x778adc` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x778adc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x778adc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x778adc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x778adc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x778adc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x778adc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x778adc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x778adc` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x778adc` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x778adc` | **PTRSUB** | `(unique, 0x100017b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x778adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017b4, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 2208 | `0x778ae0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 2209 | `0x778ae0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2210 | `0x778ae0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2211 | `0x778ae0` | **CBRANCH** | `` | `(ram, 0x7790e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2212 | `0x778ae0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2213 | `0x778ae0` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x778ae0` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x778ae0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x778ae0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x778ae0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x778ae0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x778ae0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x778ae0` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x778ae0` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x778ae0` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x778ae8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10002a49, 8), (const, 0x20, 8)` | Bitwise OR |
| 2224 | `0x778ae8` | **CAST** | `(unique, 0x10002a49, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2225 | `0x778af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 2226 | `0x778af0` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xd7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x778af0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x778af0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x778af0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x778af0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x778af0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x778af0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x778af0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x778af0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x778af0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x778af0` | **PTRSUB** | `(unique, 0x100027d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2237 | `0x778af0` | **PTRSUB** | `(unique, 0x100027dd, 8)` | `(unique, 0x100027d5, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x778af0` | **PTRSUB** | `(unique, 0x100027e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x778af0` | **PTRSUB** | `(unique, 0x100027ed, 8)` | `(unique, 0x100027e5, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 2240 | `0x778af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027ed, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2241 | `0x778af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002a51, 8)` | Store value to memory address |
| 2242 | `0x778af4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x778af4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x778af4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x778af4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x778af4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x778af4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x778af4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x778af4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x778af4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x778af4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x778af4` | **PTRSUB** | `(unique, 0x100017e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x778af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017e4, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x778af4` | **CAST** | `(unique, 0x10002a51, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2255 | `0x778afc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2256 | `0x778afc` | **PTRSUB** | `(unique, 0x100017fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x778afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017fc, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x778b00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2259 | `0x778b00` | **CBRANCH** | `` | `(ram, 0x778b60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2260 | `0x778b04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 2261 | `0x778b04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x778b04` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x778b04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x778b04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x778b04` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x778b04` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x778b04` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x778b04` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x778b04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x778b04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x778b04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x778b04` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x778b04` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x778b04` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x778b08` | **CBRANCH** | `` | `(ram, 0x778b60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2276 | `0x778b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2277 | `0x778b0c` | **PTRSUB** | `(unique, 0x10001814, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2278 | `0x778b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001814, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x778b10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2280 | `0x778b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x778b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 2282 | `0x778b18` | **CBRANCH** | `` | `(ram, 0x778a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2283 | `0x778b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2284 | `0x778b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x778b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2286 | `0x778b28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x337, 4)` | Direct function call |
| 2287 | `0x778b28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x778b28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x778b28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x778b28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x778b28` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x778b28` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x778b28` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x778b28` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x778b28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x778b28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x778b28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x778b28` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x778b28` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x778b28` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x778b2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2302 | `0x778b2c` | **CBRANCH** | `` | `(ram, 0x778a14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2303 | `0x778b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2304 | `0x778b30` | **PTRSUB** | `(unique, 0x10001844, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x778b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001844, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x778b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2307 | `0x778b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2308 | `0x778b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2309 | `0x778b40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x339, 4)` | Direct function call |
| 2310 | `0x778b40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x778b40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x778b40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x778b40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x778b40` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x778b40` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x778b40` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x778b40` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x778b40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x778b40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x778b40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x778b40` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x778b40` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x778b40` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x778b44` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2325 | `0x778b44` | **CBRANCH** | `` | `(ram, 0x778a14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2326 | `0x778b48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2327 | `0x778b48` | **PTRSUB** | `(unique, 0x1000186c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x778b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000186c, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x778b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2330 | `0x778b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2331 | `0x778b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2332 | `0x778b58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x329, 4)` | Direct function call |
| 2333 | `0x778b58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x778b58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x778b58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x778b58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x778b58` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x778b58` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x778b58` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x778b58` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x778b58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x778b58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x778b58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x778b58` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x778b58` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x778b58` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x778b5c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2348 | `0x778b5c` | **CBRANCH** | `` | `(ram, 0x778a14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2349 | `0x778b60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2350 | `0x778b60` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x778b60` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x778b60` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x778b60` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x778b60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x778b60` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x778b60` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x778b60` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x778b60` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x778b60` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x778b60` | **PTRSUB** | `(unique, 0x10001894, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2361 | `0x778b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001894, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x778b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2363 | `0x778b64` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x778b64` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x778b64` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x778b64` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x778b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x778b64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x778b64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x778b64` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x778b64` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x778b64` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x778b64` | **PTRSUB** | `(unique, 0x100018ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x778b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018ac, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 2375 | `0x778b68` | **INT_AND** | `(unique, 0x100029bf, 8)` | `(unique, 0x100029b7, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 2376 | `0x778b68` | **CAST** | `(unique, 0x100029b7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2377 | `0x778b68` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100029bf, 8)` | Type cast without changing bit representation |
| 2378 | `0x778b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2379 | `0x778b6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x778b6c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x778b6c` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x778b6c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x778b6c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x778b6c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x778b6c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x778b6c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x778b6c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x778b6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x778b6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x778b6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x778b6c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x778b6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x778b6c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x778b6c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x778b6c` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x778b6c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x778b6c` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x778b6c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x778b6c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x778b6c` | **PTRSUB** | `(unique, 0x100018c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2401 | `0x778b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018c4, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2402 | `0x778b70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2403 | `0x778b70` | **PTRSUB** | `(unique, 0x100018dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x778b70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100018dc, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x778b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2406 | `0x778b74` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x778b74` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x778b74` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x778b74` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x778b74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x778b74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x778b74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x778b74` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x778b74` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x778b74` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x778b74` | **PTRSUB** | `(unique, 0x100018f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2417 | `0x778b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018f4, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x778b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2419 | `0x778b78` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x778b78` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x778b78` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x778b78` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x778b78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x778b78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x778b78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x778b78` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x778b78` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x778b78` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x778b78` | **PTRSUB** | `(unique, 0x1000190c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2430 | `0x778b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000190c, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 2431 | `0x778b7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2432 | `0x778b7c` | **CBRANCH** | `` | `(ram, 0x778b9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2433 | `0x778b84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 2434 | `0x778b88` | **CBRANCH** | `` | `(ram, 0x778b9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2435 | `0x778b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 2436 | `0x778b90` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x778b90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100029ef, 1), (const, 0xf8, 1)` | Bitwise AND |
| 2438 | `0x778b90` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x778b90` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x778b90` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x778b90` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x778b90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x778b90` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x778b90` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x778b90` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x778b90` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x778b90` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x778b90` | **CAST** | `(unique, 0x100029ef, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2449 | `0x778b94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 2450 | `0x778b98` | **CBRANCH** | `` | `(ram, 0x7790e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2451 | `0x778b9c` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x778b9c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x778b9c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x778b9c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x778b9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x778b9c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x778b9c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x778b9c` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x778b9c` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x778b9c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x778ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2462 | `0x778ba0` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x778ba0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x778ba0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x778ba0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x778ba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x778ba0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x778ba0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x778ba0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x778ba0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x778ba0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x778ba0` | **PTRSUB** | `(unique, 0x10001924, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2473 | `0x778ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001924, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 2474 | `0x778ba8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2475 | `0x778ba8` | **PTRSUB** | `(unique, 0x1000193c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2476 | `0x778ba8` | **PTRSUB** | `(unique, 0x1000194c, 8)` | `(unique, 0x1000193c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2477 | `0x778ba8` | **PTRSUB** | `(unique, 0x1000195c, 8)` | `(unique, 0x1000194c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2478 | `0x778ba8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000195c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2479 | `0x778bac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a4, 2)` | Integer inequality comparison (!=) |
| 2480 | `0x778bb0` | **CBRANCH** | `` | `(ram, 0x778550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2481 | `0x778bb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b6, 2)` | Integer inequality comparison (!=) |
| 2482 | `0x778bb8` | **CBRANCH** | `` | `(ram, 0x778550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2483 | `0x778bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2484 | `0x778bbc` | **PTRSUB** | `(unique, 0x10001974, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2485 | `0x778bbc` | **PTRSUB** | `(unique, 0x10001984, 8)` | `(unique, 0x10001974, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2486 | `0x778bbc` | **PTRSUB** | `(unique, 0x10001994, 8)` | `(unique, 0x10001984, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2487 | `0x778bbc` | **PTRSUB** | `(unique, 0x100019a4, 8)` | `(unique, 0x10001994, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2488 | `0x778bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2489 | `0x778bc0` | **PTRSUB** | `(unique, 0x100019bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2490 | `0x778bc0` | **PTRSUB** | `(unique, 0x100019cc, 8)` | `(unique, 0x100019bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2491 | `0x778bc0` | **PTRSUB** | `(unique, 0x100019dc, 8)` | `(unique, 0x100019cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2492 | `0x778bc0` | **PTRSUB** | `(unique, 0x100019ec, 8)` | `(unique, 0x100019dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2493 | `0x778bc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100019ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2494 | `0x778bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2495 | `0x778bcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2496 | `0x778bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2497 | `0x778bd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2498 | `0x778bd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100028e5, 8), (unique, 0x100028ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x778bd4` | **COPY** | `(unique, 0x100028e5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2500 | `0x778bd4` | **COPY** | `(unique, 0x100028ed, 8)` | `(unique, 0x1000295e, 8)` | Direct copy/assignment of a value |
| 2501 | `0x778bd4` | **CAST** | `(unique, 0x1000295e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2502 | `0x778bd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2503 | `0x778bd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2504 | `0x778bd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2505 | `0x778bd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2506 | `0x778bdc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100024cd, 8)` | Load value from memory address |
| 2507 | `0x778bdc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a3c, 8)` | Load value from memory address |
| 2508 | `0x778bdc` | **PTRSUB** | `(unique, 0x10002966, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2509 | `0x778bdc` | **PTRSUB** | `(unique, 0x1000296e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2510 | `0x778bdc` | **PTRSUB** | `(unique, 0x100024cd, 8)` | `(unique, 0x10001a24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2511 | `0x778bdc` | **PTRSUB** | `(unique, 0x10001a3c, 8)` | `(unique, 0x10001a2c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2512 | `0x778bdc` | **PTRSUB** | `(unique, 0x10001a24, 8)` | `(unique, 0x10002966, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2513 | `0x778bdc` | **PTRSUB** | `(unique, 0x10001a2c, 8)` | `(unique, 0x1000296e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2514 | `0x778be0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2515 | `0x778be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2516 | `0x778be4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a6c, 8)` | Load value from memory address |
| 2517 | `0x778be4` | **PTRSUB** | `(unique, 0x10002976, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2518 | `0x778be4` | **PTRSUB** | `(unique, 0x10001a6c, 8)` | `(unique, 0x10001a5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2519 | `0x778be4` | **PTRSUB** | `(unique, 0x10001a5c, 8)` | `(unique, 0x10002976, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2520 | `0x778be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2521 | `0x778bec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 2522 | `0x778bec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2523 | `0x778bf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 2524 | `0x778bf0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2525 | `0x778bf4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a8c, 8)` | Load value from memory address |
| 2526 | `0x778bf4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2527 | `0x778bf4` | **PTRSUB** | `(unique, 0x10001a8c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2528 | `0x778bf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x778bf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 2530 | `0x778bf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2531 | `0x778bfc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2532 | `0x778bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2533 | `0x778c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 2534 | `0x778c04` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2535 | `0x778c08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 2536 | `0x778c08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2537 | `0x778c0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 2538 | `0x778c0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2539 | `0x778c10` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x778c2c` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2541 | `0x778c40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x1000297e, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 2542 | `0x778c40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x778c40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5040, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x778c40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x778c40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x778c40` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x778c40` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x778c40` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x778c40` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x778c40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x778c40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x778c40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x778c40` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x778c40` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x778c40` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x778c40` | **PTRSUB** | `(unique, 0x1000297e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2557 | `0x778c40` | **CAST** | `(unique, 0x10002986, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2558 | `0x778c44` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2559 | `0x778c44` | **CBRANCH** | `` | `(ram, 0x778c54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2560 | `0x778c4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 2561 | `0x778c50` | **CBRANCH** | `` | `(ram, 0x778550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2562 | `0x778c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2563 | `0x778c5c` | **CALL** | `` | `(ram, 0x31e310, 8), (unique, 0x1000298e, 8), (unique, 0x23700, 8)` | Direct function call |
| 2564 | `0x778c5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x778c5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x778c5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x778c5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x778c5c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x778c5c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x778c5c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x778c5c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x778c5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x778c5c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x778c5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x778c5c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x778c5c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x778c5c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x778c5c` | **PTRSUB** | `(unique, 0x1000298e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2579 | `0x778c60` | **BRANCH** | `` | `(ram, 0x778550, 1)` | Unconditional jump to target address |
| 2580 | `0x778c64` | **LOAD** | `(unique, 0x100029cf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2581 | `0x778c64` | **PTRSUB** | `(unique, 0x10001ab4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x778c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ab4, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x778c64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100029cf, 8)` | Type cast without changing bit representation |
| 2584 | `0x778c68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2585 | `0x778c68` | **CBRANCH** | `` | `(ram, 0x778cec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2586 | `0x778c70` | **COPY** | `(unique, 0x10000489, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2587 | `0x778c74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 2588 | `0x778c74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x778c74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x778c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x778c74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x778c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x778c74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x778c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x778c74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x778c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x778c74` | **MULTIEQUAL** | `(unique, 0x10000488, 1)` | `(unique, 0x1000048a, 1), (unique, 0x10000489, 1), (unique, 0x1000048a...` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x778c74` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x778c74` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x778c74` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x778c74` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x778c74` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x778c74` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x778c74` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x778c74` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x778c74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x778c74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x778c74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x778c74` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x778c74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x778c74` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x778c74` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x778c74` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x778c74` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x778c74` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x778c74` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x778c74` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x778c74` | **PTRSUB** | `(unique, 0x10001acc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2619 | `0x778c74` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10001acc, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2620 | `0x778c80` | **CALL** | `` | `(ram, 0x321d10, 8), (unique, 0x10002acb, 8)` | Direct function call |
| 2621 | `0x778c80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x778c80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x778c80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x778c80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x778c80` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x778c80` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x778c80` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x778c80` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x778c80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x778c80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x778c80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x778c80` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x778c80` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x778c80` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x778c80` | **CAST** | `(unique, 0x10002acb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2636 | `0x778c84` | **CBRANCH** | `` | `(ram, 0x778cf8, 1), (unique, 0x10000488, 1)` | Conditional branch based on boolean condition |
| 2637 | `0x778c88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 2638 | `0x778c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2639 | `0x778c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2640 | `0x778c94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10002ad7, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2641 | `0x778c94` | **CBRANCH** | `` | `(ram, 0x778d1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2642 | `0x778c94` | **CAST** | `(unique, 0x10002ad7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2643 | `0x778c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000260d, 8)` | Load value from memory address |
| 2644 | `0x778c98` | **PTRSUB** | `(unique, 0x10001aec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x778c98` | **PTRSUB** | `(unique, 0x100024e5, 8)` | `(unique, 0x10001aec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x778c98` | **PTRSUB** | `(unique, 0x1000259d, 8)` | `(unique, 0x100024e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x778c98` | **PTRSUB** | `(unique, 0x100025d5, 8)` | `(unique, 0x1000259d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2648 | `0x778c98` | **PTRSUB** | `(unique, 0x1000260d, 8)` | `(unique, 0x100025d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2649 | `0x778ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2650 | `0x778ca0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2651 | `0x778ca4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2652 | `0x778ca4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x778ca4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x778ca4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x778ca4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x778ca4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x778ca4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x778ca4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x778ca4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x778ca4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x778ca4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x778ca4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x778ca4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x778ca4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x778ca4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x778ca8` | **BRANCH** | `` | `(ram, 0x778d1c, 1)` | Unconditional jump to target address |
| 2667 | `0x778cb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2668 | `0x778cb0` | **PTRSUB** | `(unique, 0x10001af4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2669 | `0x778cb0` | **PTRSUB** | `(unique, 0x10001b04, 8)` | `(unique, 0x10001af4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2670 | `0x778cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b04, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2671 | `0x778cc0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100024ed, 8)` | Load value from memory address |
| 2672 | `0x778cc0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2673 | `0x778cc0` | **PTRSUB** | `(unique, 0x10001b1c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2674 | `0x778cc0` | **PTRSUB** | `(unique, 0x10001b2c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2675 | `0x778cc0` | **PTRSUB** | `(unique, 0x10001b34, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2676 | `0x778cc0` | **PTRSUB** | `(unique, 0x10001b44, 8)` | `(unique, 0x10001b1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2677 | `0x778cc0` | **PTRSUB** | `(unique, 0x10001b54, 8)` | `(unique, 0x10001b34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2678 | `0x778cc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001b44, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2679 | `0x778cc0` | **PTRSUB** | `(unique, 0x10001b6c, 8)` | `(unique, 0x10001b54, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2680 | `0x778cc0` | **PTRSUB** | `(unique, 0x10001b7c, 8)` | `(unique, 0x10001b6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2681 | `0x778cc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001b7c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2682 | `0x778cc0` | **PTRSUB** | `(unique, 0x100024ed, 8)` | `(unique, 0x10001b2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2683 | `0x778cc8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2684 | `0x778cc8` | **PTRSUB** | `(unique, 0x10001b94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2685 | `0x778cc8` | **PTRSUB** | `(unique, 0x10001ba4, 8)` | `(unique, 0x10001b94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2686 | `0x778cc8` | **PTRSUB** | `(unique, 0x10001bb4, 8)` | `(unique, 0x10001ba4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2687 | `0x778cc8` | **PTRSUB** | `(unique, 0x10001bc4, 8)` | `(unique, 0x10001bb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2688 | `0x778cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bc4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2689 | `0x778ccc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbba3d70a, 4)` | Floating-point multiplication |
| 2690 | `0x778cd0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 2691 | `0x778cd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2692 | `0x778cd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2693 | `0x778cdc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2694 | `0x778ce0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2695 | `0x778ce0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x778ce0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x778ce4` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10002a83, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 2698 | `0x778ce4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 2699 | `0x778ce4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2700 | `0x778ce4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x778ce4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x778ce4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x778ce4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x778ce4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x778ce4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x778ce4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x778ce4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x778ce4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x778ce4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x778ce4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x778ce4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x778ce4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x778ce4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x778ce4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2715 | `0x778ce4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2716 | `0x778ce4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2717 | `0x778ce4` | **CAST** | `(unique, 0x10002a83, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2718 | `0x778ce8` | **BRANCH** | `` | `(ram, 0x7790e8, 1)` | Unconditional jump to target address |
| 2719 | `0x778cf0` | **CALL** | `` | `(ram, 0x321d10, 8), (unique, 0x100029d7, 8)` | Direct function call |
| 2720 | `0x778cf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x778cf0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x778cf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x778cf0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x778cf0` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x778cf0` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x778cf0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x778cf0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x778cf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x778cf0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x778cf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x778cf0` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x778cf0` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x778cf0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x778cf0` | **CAST** | `(unique, 0x100029d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2735 | `0x778cf4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2736 | `0x778cf8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x778cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x778cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x778cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x778cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x778cf8` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x778cf8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x778cf8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x778cf8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x778cf8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x778cf8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x778cf8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x778cf8` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x778cf8` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x778cf8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x778cfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31bac0, 8), (register, 0x4000, 8)` | Direct function call |
| 2752 | `0x778cfc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x778cfc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x778cfc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x778cfc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x778cfc` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x778cfc` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x778cfc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x778cfc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x778cfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x778cfc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x778cfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x778cfc` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x778cfc` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x778cfc` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x778d04` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10002ad3, 4)` | Signed integer less-than (<) |
| 2767 | `0x778d04` | **CBRANCH** | `` | `(ram, 0x778d1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2768 | `0x778d04` | **CAST** | `(unique, 0x10002ad3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2769 | `0x778d08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10002615, 8)` | Load value from memory address |
| 2770 | `0x778d08` | **PTRSUB** | `(unique, 0x10001bdc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2771 | `0x778d08` | **PTRSUB** | `(unique, 0x100024f5, 8)` | `(unique, 0x10001bdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x778d08` | **PTRSUB** | `(unique, 0x100025a5, 8)` | `(unique, 0x100024f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2773 | `0x778d08` | **PTRSUB** | `(unique, 0x100025dd, 8)` | `(unique, 0x100025a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2774 | `0x778d08` | **PTRSUB** | `(unique, 0x10002615, 8)` | `(unique, 0x100025dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2775 | `0x778d10` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2776 | `0x778d14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2777 | `0x778d14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2778 | `0x778d18` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 2779 | `0x778d18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x778d18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x778d18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x778d18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x778d18` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x778d18` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x778d18` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x778d18` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x778d18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x778d18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x778d18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x778d18` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x778d18` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x778d18` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x778d1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 2794 | `0x778d1c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x778d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x778d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x778d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x778d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x778d1c` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x778d1c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x778d1c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x778d1c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x778d1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x778d1c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x778d1c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x778d1c` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x778d1c` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x778d1c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x778d24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10002adb, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 2810 | `0x778d24` | **CBRANCH** | `` | `(ram, 0x778d64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2811 | `0x778d24` | **CAST** | `(unique, 0x10002adb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2812 | `0x778d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2813 | `0x778d28` | **PTRSUB** | `(unique, 0x10001be4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2814 | `0x778d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001be4, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2815 | `0x778d2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 2816 | `0x778d30` | **CBRANCH** | `` | `(ram, 0x778d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2817 | `0x778d34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2818 | `0x778d34` | **PTRSUB** | `(unique, 0x10001bfc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2819 | `0x778d34` | **PTRSUB** | `(unique, 0x10001c0c, 8)` | `(unique, 0x10001bfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2820 | `0x778d34` | **PTRSUB** | `(unique, 0x10001c1c, 8)` | `(unique, 0x10001c0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x778d34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001c1c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2822 | `0x778d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 2823 | `0x778d3c` | **CBRANCH** | `` | `(ram, 0x778d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2824 | `0x778d40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 2825 | `0x778d44` | **CBRANCH** | `` | `(ram, 0x778d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2826 | `0x778d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 2827 | `0x778d50` | **CBRANCH** | `` | `(ram, 0x778d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2828 | `0x778d54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x259, 2)` | Integer inequality comparison (!=) |
| 2829 | `0x778d58` | **CBRANCH** | `` | `(ram, 0x778d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2830 | `0x778d60` | **CALL** | `` | `(ram, 0x32db20, 8), (unique, 0x10002adc, 8)` | Direct function call |
| 2831 | `0x778d60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x778d60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x778d60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x778d60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x778d60` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x778d60` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x778d60` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x778d60` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x778d60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x778d60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x778d60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x778d60` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x778d60` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x778d60` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x778d60` | **PTRSUB** | `(unique, 0x10002adc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2846 | `0x778d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x778d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x778d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x778d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x778d64` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x778d64` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x778d64` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x778d64` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x778d64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x778d64` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x778d64` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x778d64` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x778d64` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x778d64` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x778d74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 2861 | `0x778d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2862 | `0x778d84` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2863 | `0x778d84` | **PTRADD** | `(unique, 0x1000241c, 8)` | `(unique, 0x1000050c, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2864 | `0x778d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000241c, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 2865 | `0x778d88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x1f5, 4)` | Unsigned integer less-than (<) |
| 2866 | `0x778d8c` | **CBRANCH** | `` | `(ram, 0x778da0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2867 | `0x778d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2868 | `0x778d90` | **PTRSUB** | `(unique, 0x10001c3c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2869 | `0x778d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c3c, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2870 | `0x778d94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 2871 | `0x778d98` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2872 | `0x778d9c` | **CBRANCH** | `` | `(ram, 0x778ddc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2873 | `0x778da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2874 | `0x778da0` | **PTRSUB** | `(unique, 0x10001c54, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2875 | `0x778da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c54, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2876 | `0x778da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2877 | `0x778da4` | **PTRSUB** | `(unique, 0x10001c6c, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2878 | `0x778da4` | **PTRSUB** | `(unique, 0x10001c7c, 8)` | `(unique, 0x10001c6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2879 | `0x778da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2880 | `0x778da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2881 | `0x778da8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x778da8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x778da8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x778da8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x778da8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x778da8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x778da8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x778da8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x778da8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x778da8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x778da8` | **PTRSUB** | `(unique, 0x10001c94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2892 | `0x778da8` | **PTRSUB** | `(unique, 0x10001ca4, 8)` | `(unique, 0x10001c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2893 | `0x778da8` | **PTRSUB** | `(unique, 0x10001cb4, 8)` | `(unique, 0x10001ca4, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2894 | `0x778da8` | **PTRSUB** | `(unique, 0x10001cc4, 8)` | `(unique, 0x10001cb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2895 | `0x778da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001cc4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2896 | `0x778dac` | **INT_NOTEQUAL** | `(unique, 0x1000252d, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2897 | `0x778dac` | **CBRANCH** | `` | `(ram, 0x7790dc, 1), (unique, 0x1000252d, 1)` | Conditional branch based on boolean condition |
| 2898 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x1000252e, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x10002532, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x10002536, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x1000253a, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x10002542, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x10002546, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x10002547, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x1000254b, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x1000254f, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x10002553, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x10002557, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x10002558, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x10002559, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x778dac` | **MULTIEQUAL** | `(unique, 0x1000255a, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x778db0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2913 | `0x778db0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 2914 | `0x778db4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2915 | `0x778db4` | **CBRANCH** | `` | `(ram, 0x7790dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2916 | `0x778db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2917 | `0x778db8` | **PTRSUB** | `(unique, 0x10001ce4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2918 | `0x778db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ce4, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2919 | `0x778dbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 2920 | `0x778dc0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2921 | `0x778dc4` | **CBRANCH** | `` | `(ram, 0x7790dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2922 | `0x778dc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2923 | `0x778dcc` | **CBRANCH** | `` | `(ram, 0x778e74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2924 | `0x778dd4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3b23d70a, 4)` | Direct copy/assignment of a value |
| 2925 | `0x778dd8` | **BRANCH** | `` | `(ram, 0x778e88, 1)` | Unconditional jump to target address |
| 2926 | `0x778ddc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f4, 4)` | Integer subtraction |
| 2927 | `0x778de0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3e7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2928 | `0x778de8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2929 | `0x778de8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 2930 | `0x778de8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x78c00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x778dec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2932 | `0x778dec` | **CBRANCH** | `` | `(ram, 0x778fec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2933 | `0x778df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2934 | `0x778df0` | **PTRSUB** | `(unique, 0x10001cfc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2935 | `0x778df0` | **PTRSUB** | `(unique, 0x10001d0c, 8)` | `(unique, 0x10001cfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2936 | `0x778df0` | **PTRSUB** | `(unique, 0x10001d1c, 8)` | `(unique, 0x10001d0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x778df0` | **PTRSUB** | `(unique, 0x10001d2c, 8)` | `(unique, 0x10001d1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2938 | `0x778df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d2c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2939 | `0x778dfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2940 | `0x778dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2941 | `0x778e04` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbecccccd, 4)` | Floating-point less-than-or-equal |
| 2942 | `0x778e04` | **CBRANCH** | `` | `(ram, 0x778fec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2943 | `0x778e08` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 2944 | `0x778e08` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2945 | `0x778e18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2946 | `0x778e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2947 | `0x778e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2948 | `0x778e1c` | **PTRSUB** | `(unique, 0x10001d54, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2949 | `0x778e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d54, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2950 | `0x778e24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 2951 | `0x778e28` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2952 | `0x778e2c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2953 | `0x778e2c` | **PTRSUB** | `(unique, 0x10001d6c, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2954 | `0x778e2c` | **PTRSUB** | `(unique, 0x10001d7c, 8)` | `(unique, 0x10001d6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2955 | `0x778e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2956 | `0x778e38` | **CBRANCH** | `` | `(ram, 0x778e3c, 1), (unique, 0x1000043a, 1)` | Conditional branch based on boolean condition |
| 2957 | `0x778e38` | **FLOAT_LESSEQUAL** | `(unique, 0x1000043a, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2958 | `0x778e38` | **COPY** | `(unique, 0x10002905, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2959 | `0x778e38` | **COPY** | `(unique, 0x10002909, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2960 | `0x778e3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002905, 4), (unique, 0x10002909, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x778e40` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (ram, 0x98cf04, 4)` | Floating-point multiplication |
| 2962 | `0x778e44` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x40b0, 8)` | Direct function call |
| 2963 | `0x778e44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x778e44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x778e44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x778e44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x778e44` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x778e44` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x778e44` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x778e44` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x778e44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x778e44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x778e44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x778e44` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x778e44` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x778e44` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x778e50` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2978 | `0x778e54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2979 | `0x778e54` | **PTRSUB** | `(unique, 0x10001d94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2980 | `0x778e54` | **PTRSUB** | `(unique, 0x10001da4, 8)` | `(unique, 0x10001d94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2981 | `0x778e54` | **PTRSUB** | `(unique, 0x10001db4, 8)` | `(unique, 0x10001da4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2982 | `0x778e54` | **PTRSUB** | `(unique, 0x10001dc4, 8)` | `(unique, 0x10001db4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x778e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001dc4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2984 | `0x778e58` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2985 | `0x778e5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 2986 | `0x778e60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2987 | `0x778e64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2988 | `0x778e64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2989 | `0x778e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2990 | `0x778e68` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x778e68` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x778e68` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x778e68` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x778e68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x778e68` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x778e68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x778e68` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x778e68` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x778e68` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x778e68` | **PTRSUB** | `(unique, 0x10001ddc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3001 | `0x778e68` | **PTRSUB** | `(unique, 0x10001dec, 8)` | `(unique, 0x10001ddc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3002 | `0x778e68` | **PTRSUB** | `(unique, 0x10001dfc, 8)` | `(unique, 0x10001dec, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3003 | `0x778e68` | **PTRSUB** | `(unique, 0x10001e0c, 8)` | `(unique, 0x10001dfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3004 | `0x778e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e0c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3005 | `0x778e78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0xe, 4)` | Direct function call |
| 3006 | `0x778e78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000252e, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x778e78` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10002532, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x778e78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10002536, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x778e78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000253a, 8), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x778e78` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(unique, 0x10002542, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x778e78` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(unique, 0x10002546, 1), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x778e78` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(unique, 0x10002547, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x778e78` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(unique, 0x1000254b, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x778e78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000254f, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x778e78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10002553, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x778e78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10002557, 1), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x778e78` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(unique, 0x10002558, 1), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x778e78` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(unique, 0x10002559, 1), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x778e78` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(unique, 0x1000255a, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x778e84` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3a378034, 4)` | Floating-point multiplication |
| 3021 | `0x778e88` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x778e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000252e, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x778e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10002532, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x778e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10002536, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x778e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000253a, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x778e88` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(unique, 0x10002542, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x778e88` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(unique, 0x10002546, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x778e88` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(unique, 0x10002547, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x778e88` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(unique, 0x1000254b, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x778e88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000254f, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x778e88` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10002553, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x778e88` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10002557, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x778e88` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(unique, 0x10002558, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x778e88` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(unique, 0x10002559, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x778e88` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(unique, 0x1000255a, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x778e8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3037 | `0x778e8c` | **PTRSUB** | `(unique, 0x10001e24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3038 | `0x778e8c` | **PTRSUB** | `(unique, 0x10001e34, 8)` | `(unique, 0x10001e24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3039 | `0x778e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e34, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 3040 | `0x778e9c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x453b8000, 4), (register, 0x5000, 4)` | Floating-point division |
| 3041 | `0x778ea0` | **CALLOTHER** | `(unique, 0x10002ae4, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3042 | `0x778ea0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10002ae4, 4)` | Type cast without changing bit representation |
| 3043 | `0x778ea4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3044 | `0x778ea8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x40b0, 8)` | Direct function call |
| 3045 | `0x778ea8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x778ea8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x778ea8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x778ea8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x778ea8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x778ea8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x778ea8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x778ea8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x778ea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x778ea8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x778ea8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x778ea8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x778ea8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x778ea8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x778eb4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3060 | `0x778eb8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 3061 | `0x778ec0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 3062 | `0x778ec4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3275d0, 8), (register, 0x40b0, 8)` | Direct function call |
| 3063 | `0x778ec4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x778ec4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x778ec4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x778ec4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x778ec4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x778ec4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x778ec4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x778ec4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x778ec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x778ec4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x778ec4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x778ec4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x778ec4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x778ec4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x778ec8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3078 | `0x778ecc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 3079 | `0x778ed0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 3080 | `0x778ed4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 3081 | `0x778ed4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x778ed4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x778ed4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x778ed4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x778ed4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x778ed4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x778ed4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x778ed4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x778ed4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x778ed4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x778ed4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x778ed4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x778ed4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x778ed4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x778ed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3096 | `0x778edc` | **CBRANCH** | `` | `(ram, 0x778f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3097 | `0x778ee8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Floating-point absolute value |
| 3098 | `0x778eec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 3099 | `0x778ef0` | **CBRANCH** | `` | `(ram, 0x778f34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3100 | `0x778ef4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 3101 | `0x778ef8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 3102 | `0x778efc` | **CBRANCH** | `` | `(ram, 0x778f34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3103 | `0x778f1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 3104 | `0x778f20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 3105 | `0x778f24` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0xbfc00000, 4)` | Floating-point less-than-or-equal |
| 3106 | `0x778f24` | **CBRANCH** | `` | `(ram, 0x778f28, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3107 | `0x778f24` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 3108 | `0x778f28` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point less-than-or-equal |
| 3109 | `0x778f28` | **CBRANCH** | `` | `(ram, 0x778f2c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3110 | `0x778f28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 3111 | `0x778f28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x778f2c` | **CALLOTHER** | `(unique, 0x10002ae8, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3fc00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3113 | `0x778f2c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x778f2c` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10002ae8, 4)` | Type cast without changing bit representation |
| 3115 | `0x778f30` | **CALLOTHER** | `(unique, 0x10002aec, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fc00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3116 | `0x778f30` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10002aec, 4)` | Type cast without changing bit representation |
| 3117 | `0x778f34` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3118 | `0x778f34` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x778f38` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 3120 | `0x778f3c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31f6f0, 8), (register, 0x40b0, 8)` | Direct function call |
| 3121 | `0x778f3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x778f3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x778f3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x778f3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x778f3c` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x778f3c` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x778f3c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x778f3c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x778f3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x778f3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x778f3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x778f3c` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x778f3c` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x778f3c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x778f44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3136 | `0x778f44` | **CBRANCH** | `` | `(ram, 0x77901c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3137 | `0x778f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3138 | `0x778f48` | **PTRSUB** | `(unique, 0x10001e4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3139 | `0x778f48` | **PTRSUB** | `(unique, 0x10001e5c, 8)` | `(unique, 0x10001e4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3140 | `0x778f48` | **PTRSUB** | `(unique, 0x10001e6c, 8)` | `(unique, 0x10001e5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3141 | `0x778f48` | **PTRSUB** | `(unique, 0x10001e7c, 8)` | `(unique, 0x10001e6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3142 | `0x778f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e7c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3143 | `0x778f4c` | **PTRSUB** | `(unique, 0x10001e94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3144 | `0x778f4c` | **PTRSUB** | `(unique, 0x100027f5, 8)` | `(unique, 0x10001e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3145 | `0x778f4c` | **PTRSUB** | `(unique, 0x100027fd, 8)` | `(unique, 0x100027f5, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3146 | `0x778f4c` | **PTRSUB** | `(unique, 0x10002805, 8)` | `(unique, 0x100027fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3147 | `0x778f4c` | **PTRSUB** | `(unique, 0x1000280d, 8)` | `(unique, 0x10002805, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3148 | `0x778f4c` | **PTRSUB** | `(unique, 0x10002815, 8)` | `(unique, 0x10001e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3149 | `0x778f4c` | **PTRSUB** | `(unique, 0x1000281d, 8)` | `(unique, 0x10002815, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3150 | `0x778f4c` | **PTRSUB** | `(unique, 0x10002825, 8)` | `(unique, 0x1000281d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3151 | `0x778f4c` | **PTRSUB** | `(unique, 0x1000282d, 8)` | `(unique, 0x10002825, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3152 | `0x778f4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000280d, 8)` | Load value from memory address |
| 3153 | `0x778f4c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000282d, 8)` | Load value from memory address |
| 3154 | `0x778f50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100024fd, 8)` | Load value from memory address |
| 3155 | `0x778f50` | **PTRSUB** | `(unique, 0x10001edc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3156 | `0x778f50` | **PTRSUB** | `(unique, 0x10001eec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3157 | `0x778f50` | **PTRSUB** | `(unique, 0x10001ef4, 8)` | `(unique, 0x10001edc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3158 | `0x778f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ef4, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3159 | `0x778f50` | **PTRSUB** | `(unique, 0x100024fd, 8)` | `(unique, 0x10001eec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3160 | `0x778f54` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3161 | `0x778f58` | **PTRSUB** | `(unique, 0x10002835, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3162 | `0x778f58` | **PTRSUB** | `(unique, 0x1000283d, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3163 | `0x778f58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002835, 8)` | Load value from memory address |
| 3164 | `0x778f58` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000283d, 8)` | Load value from memory address |
| 3165 | `0x778f5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3166 | `0x778f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3167 | `0x778f60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002b00, 4), (unique, 0x10002b04, 4)` | Floating-point multiplication |
| 3168 | `0x778f60` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10002b08, 4), (unique, 0x10002b0c, 4)` | Floating-point multiplication |
| 3169 | `0x778f60` | **CAST** | `(unique, 0x10002b00, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 3170 | `0x778f60` | **CAST** | `(unique, 0x10002b04, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3171 | `0x778f60` | **CAST** | `(unique, 0x10002b08, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 3172 | `0x778f60` | **CAST** | `(unique, 0x10002b0c, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 3173 | `0x778f64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3174 | `0x778f64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3175 | `0x778f6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 3176 | `0x778f70` | **CBRANCH** | `` | `(ram, 0x778f84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3177 | `0x778f7c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point less-than |
| 3178 | `0x778f80` | **CBRANCH** | `` | `(ram, 0x778f9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3179 | `0x778f88` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 3180 | `0x778f88` | **CBRANCH** | `` | `(ram, 0x77902c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3181 | `0x778f98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbca3d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3182 | `0x778f98` | **CBRANCH** | `` | `(ram, 0x77902c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3183 | `0x778fa4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3184 | `0x778fa4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3185 | `0x778fa4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3186 | `0x778fa4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3187 | `0x778fa8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002505, 8)` | Load value from memory address |
| 3188 | `0x778fa8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3189 | `0x778fa8` | **PTRSUB** | `(unique, 0x10001f2c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3190 | `0x778fa8` | **PTRSUB** | `(unique, 0x10001f3c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3191 | `0x778fa8` | **PTRSUB** | `(unique, 0x10001f44, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3192 | `0x778fa8` | **PTRSUB** | `(unique, 0x10001f54, 8)` | `(unique, 0x10001f2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3193 | `0x778fa8` | **PTRSUB** | `(unique, 0x10001f64, 8)` | `(unique, 0x10001f44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3194 | `0x778fa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001f54, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3195 | `0x778fa8` | **PTRSUB** | `(unique, 0x10001f7c, 8)` | `(unique, 0x10001f64, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3196 | `0x778fa8` | **PTRSUB** | `(unique, 0x10001f8c, 8)` | `(unique, 0x10001f7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3197 | `0x778fa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001f8c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x778fa8` | **PTRSUB** | `(unique, 0x10002505, 8)` | `(unique, 0x10001f3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3199 | `0x778fac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fa4, 8)` | Load value from memory address |
| 3200 | `0x778fac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3201 | `0x778fac` | **PTRSUB** | `(unique, 0x10001fa4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3202 | `0x778fac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3203 | `0x778fb4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3204 | `0x778fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3205 | `0x778fb8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3206 | `0x778fb8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x778fb8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x778fb8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x778fb8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x778fb8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x778fb8` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x778fb8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x778fb8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x778fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x778fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x778fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x778fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x778fb8` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x778fb8` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x778fb8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x778fb8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x778fb8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x778fb8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x778fb8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x778fb8` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x778fb8` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x778fb8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3228 | `0x778fbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3229 | `0x778fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3230 | `0x778fc0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 3231 | `0x778fc4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3232 | `0x778fc4` | **PTRSUB** | `(unique, 0x10001fc4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3233 | `0x778fc4` | **PTRSUB** | `(unique, 0x10001fd4, 8)` | `(unique, 0x10001fc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3234 | `0x778fc4` | **PTRSUB** | `(unique, 0x10001fe4, 8)` | `(unique, 0x10001fd4, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3235 | `0x778fc4` | **PTRSUB** | `(unique, 0x10001ff4, 8)` | `(unique, 0x10001fe4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3236 | `0x778fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ff4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3237 | `0x778fc8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3238 | `0x778fcc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3239 | `0x778fd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3240 | `0x778fd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3241 | `0x778fd8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3242 | `0x778fdc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 3243 | `0x778fe4` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002b10, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 3244 | `0x778fe4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3245 | `0x778fe4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3246 | `0x778fe4` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 3247 | `0x778fe4` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3248 | `0x778fe4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x778fe4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x778fe4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x778fe4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x778fe4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x778fe4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x778fe4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x778fe4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x778fe4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x778fe4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x778fe4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x778fe4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x778fe4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x778fe4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x778fe4` | **CAST** | `(unique, 0x10002b10, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3263 | `0x778fe8` | **BRANCH** | `` | `(ram, 0x77902c, 1)` | Unconditional jump to target address |
| 3264 | `0x778ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3265 | `0x778ff0` | **PTRSUB** | `(unique, 0x1000200c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3266 | `0x778ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000200c, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 3267 | `0x778ff8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3268 | `0x778ff8` | **PTRSUB** | `(unique, 0x10002024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x778ff8` | **PTRSUB** | `(unique, 0x10002034, 8)` | `(unique, 0x10002024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3270 | `0x778ff8` | **PTRSUB** | `(unique, 0x10002044, 8)` | `(unique, 0x10002034, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x778ff8` | **PTRSUB** | `(unique, 0x10002054, 8)` | `(unique, 0x10002044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x778ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3273 | `0x779000` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3274 | `0x779000` | **PTRSUB** | `(unique, 0x1000206c, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3275 | `0x779000` | **PTRSUB** | `(unique, 0x1000207c, 8)` | `(unique, 0x1000206c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3276 | `0x779000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000207c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3277 | `0x779008` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98cf04, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 3278 | `0x77900c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3279 | `0x77900c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3280 | `0x779010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3281 | `0x779010` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x779010` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x779010` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x779010` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x779010` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x779010` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x779010` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x779010` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x779010` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x779010` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x779010` | **PTRSUB** | `(unique, 0x10002094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3292 | `0x779010` | **PTRSUB** | `(unique, 0x100020a4, 8)` | `(unique, 0x10002094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3293 | `0x779010` | **PTRSUB** | `(unique, 0x100020b4, 8)` | `(unique, 0x100020a4, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3294 | `0x779010` | **PTRSUB** | `(unique, 0x100020c4, 8)` | `(unique, 0x100020b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3295 | `0x779010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3296 | `0x779020` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x40b0, 8)` | Direct function call |
| 3297 | `0x779020` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x779020` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x779020` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x779020` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x779020` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x779020` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x779020` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x779020` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x779020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x779020` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x779020` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x779020` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x779020` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x779020` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x779028` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3312 | `0x779028` | **CBRANCH** | `` | `(ram, 0x779114, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3313 | `0x77902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x77902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x77902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x77902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x77902c` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x77902c` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x77902c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3320 | `0x77902c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x77902c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x77902c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x77902c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x77902c` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x77902c` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x77902c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x779030` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x40b0, 8)` | Direct function call |
| 3328 | `0x779030` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x779030` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x779030` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x779030` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x779030` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x779030` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x779030` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x779030` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x779030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x779030` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x779030` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x779030` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x779030` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x779030` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x779038` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3343 | `0x779038` | **CBRANCH** | `` | `(ram, 0x7790dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3344 | `0x77903c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3345 | `0x77903c` | **PTRSUB** | `(unique, 0x100020dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3346 | `0x77903c` | **PTRSUB** | `(unique, 0x100020ec, 8)` | `(unique, 0x100020dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3347 | `0x77903c` | **PTRSUB** | `(unique, 0x100020fc, 8)` | `(unique, 0x100020ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3348 | `0x77903c` | **PTRSUB** | `(unique, 0x1000210c, 8)` | `(unique, 0x100020fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3349 | `0x77903c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000210c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3350 | `0x779040` | **PTRSUB** | `(unique, 0x10002124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x779040` | **PTRSUB** | `(unique, 0x10002845, 8)` | `(unique, 0x10002124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x779040` | **PTRSUB** | `(unique, 0x1000284d, 8)` | `(unique, 0x10002845, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3353 | `0x779040` | **PTRSUB** | `(unique, 0x10002855, 8)` | `(unique, 0x1000284d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x779040` | **PTRSUB** | `(unique, 0x1000285d, 8)` | `(unique, 0x10002855, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3355 | `0x779040` | **PTRSUB** | `(unique, 0x10002865, 8)` | `(unique, 0x10002124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3356 | `0x779040` | **PTRSUB** | `(unique, 0x1000286d, 8)` | `(unique, 0x10002865, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3357 | `0x779040` | **PTRSUB** | `(unique, 0x10002875, 8)` | `(unique, 0x1000286d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3358 | `0x779040` | **PTRSUB** | `(unique, 0x1000287d, 8)` | `(unique, 0x10002875, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3359 | `0x779040` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000285d, 8)` | Load value from memory address |
| 3360 | `0x779040` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000287d, 8)` | Load value from memory address |
| 3361 | `0x779044` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000250d, 8)` | Load value from memory address |
| 3362 | `0x779044` | **PTRSUB** | `(unique, 0x1000216c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3363 | `0x779044` | **PTRSUB** | `(unique, 0x1000217c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x779044` | **PTRSUB** | `(unique, 0x10002184, 8)` | `(unique, 0x1000216c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3365 | `0x779044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002184, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3366 | `0x779044` | **PTRSUB** | `(unique, 0x1000250d, 8)` | `(unique, 0x1000217c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3367 | `0x779048` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3368 | `0x77904c` | **PTRSUB** | `(unique, 0x10002885, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3369 | `0x77904c` | **PTRSUB** | `(unique, 0x1000288d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3370 | `0x77904c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002885, 8)` | Load value from memory address |
| 3371 | `0x77904c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000288d, 8)` | Load value from memory address |
| 3372 | `0x779050` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100021a4, 8)` | Load value from memory address |
| 3373 | `0x779050` | **PTRSUB** | `(unique, 0x100021a4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x779054` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002b18, 4), (unique, 0x10002b1c, 4)` | Floating-point multiplication |
| 3375 | `0x779054` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10002b20, 4), (unique, 0x10002b24, 4)` | Floating-point multiplication |
| 3376 | `0x779054` | **CAST** | `(unique, 0x10002b18, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 3377 | `0x779054` | **CAST** | `(unique, 0x10002b1c, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3378 | `0x779054` | **CAST** | `(unique, 0x10002b20, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 3379 | `0x779054` | **CAST** | `(unique, 0x10002b24, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 3380 | `0x779058` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3381 | `0x779058` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3382 | `0x779060` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 3383 | `0x779064` | **CBRANCH** | `` | `(ram, 0x779078, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3384 | `0x779070` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point less-than |
| 3385 | `0x779074` | **CBRANCH** | `` | `(ram, 0x779090, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3386 | `0x77907c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 3387 | `0x77907c` | **CBRANCH** | `` | `(ram, 0x7790dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3388 | `0x77908c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbca3d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3389 | `0x77908c` | **CBRANCH** | `` | `(ram, 0x7790dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3390 | `0x779098` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3391 | `0x779098` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3392 | `0x779098` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3393 | `0x779098` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3394 | `0x77909c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002515, 8)` | Load value from memory address |
| 3395 | `0x77909c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3396 | `0x77909c` | **PTRSUB** | `(unique, 0x100021bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3397 | `0x77909c` | **PTRSUB** | `(unique, 0x100021cc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3398 | `0x77909c` | **PTRSUB** | `(unique, 0x100021d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3399 | `0x77909c` | **PTRSUB** | `(unique, 0x100021e4, 8)` | `(unique, 0x100021bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3400 | `0x77909c` | **PTRSUB** | `(unique, 0x100021f4, 8)` | `(unique, 0x100021d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3401 | `0x77909c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100021e4, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3402 | `0x77909c` | **PTRSUB** | `(unique, 0x1000220c, 8)` | `(unique, 0x100021f4, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3403 | `0x77909c` | **PTRSUB** | `(unique, 0x1000221c, 8)` | `(unique, 0x1000220c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3404 | `0x77909c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000221c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3405 | `0x77909c` | **PTRSUB** | `(unique, 0x10002515, 8)` | `(unique, 0x100021cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3406 | `0x7790a0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3407 | `0x7790a0` | **PTRSUB** | `(unique, 0x10002234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3408 | `0x7790a0` | **PTRSUB** | `(unique, 0x10002244, 8)` | `(unique, 0x10002234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3409 | `0x7790a0` | **PTRSUB** | `(unique, 0x10002254, 8)` | `(unique, 0x10002244, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3410 | `0x7790a0` | **PTRSUB** | `(unique, 0x10002264, 8)` | `(unique, 0x10002254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3411 | `0x7790a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002264, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3412 | `0x7790a8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3413 | `0x7790a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3414 | `0x7790ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3415 | `0x7790b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3416 | `0x7790b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3417 | `0x7790b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3418 | `0x7790b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3419 | `0x7790b4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 3420 | `0x7790b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3421 | `0x7790b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3422 | `0x7790bc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 3423 | `0x7790c0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3424 | `0x7790c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3425 | `0x7790c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3426 | `0x7790cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3427 | `0x7790d0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 3428 | `0x7790d8` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002b28, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 3429 | `0x7790d8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3430 | `0x7790d8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3431 | `0x7790d8` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 3432 | `0x7790d8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3433 | `0x7790d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x7790d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x7790d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x7790d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x7790d8` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x7790d8` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x7790d8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x7790d8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x7790d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x7790d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x7790d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x7790d8` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x7790d8` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x7790d8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x7790d8` | **CAST** | `(unique, 0x10002b28, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3448 | `0x7790dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000252e, 4), (unique, 0x1000252e, 4), (unique, 0x1000252e...` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x7790dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10002532, 4), (unique, 0x10002532, 4), (unique, 0x10002532...` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x7790dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10002536, 4), (unique, 0x10002536, 4), (unique, 0x10002536...` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x7790dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000253a, 8), (unique, 0x1000253a, 8), (unique, 0x1000253a...` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x7790dc` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(unique, 0x10002542, 4), (unique, 0x10002542, 4), (unique, 0x10002542...` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x7790dc` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(unique, 0x10002546, 1), (unique, 0x10002546, 1), (unique, 0x10002546...` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x7790dc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(unique, 0x10002547, 4), (unique, 0x10002547, 4), (unique, 0x10002547...` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x7790dc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(unique, 0x1000254b, 4), (unique, 0x1000254b, 4), (unique, 0x1000254b...` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x7790dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000254f, 4), (unique, 0x1000254f, 4), (unique, 0x1000254f...` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x7790dc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10002553, 4), (unique, 0x10002553, 4), (unique, 0x10002553...` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x7790dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10002557, 1), (unique, 0x10002557, 1), (unique, 0x10002557...` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x7790dc` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(unique, 0x10002558, 1), (unique, 0x10002558, 1), (unique, 0x10002558...` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x7790dc` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(unique, 0x10002559, 1), (unique, 0x10002559, 1), (unique, 0x10002559...` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x7790dc` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(unique, 0x1000255a, 4), (unique, 0x1000255a, 4), (unique, 0x1000255a...` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x7790e4` | **CALL** | `` | `(ram, 0x779404, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3463 | `0x7790e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x7790e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x7790e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x7790e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x7790e4` | **INDIRECT** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x7790e4` | **INDIRECT** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x7790e4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x7790e4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x7790e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x7790e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x7790e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x7790e4` | **INDIRECT** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x7790e4` | **INDIRECT** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x7790e4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x7790ec` | **MULTIEQUAL** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x7790ec` | **MULTIEQUAL** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x7790ec` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x7790ec` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x7790ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x7790ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x7790ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x7790ec` | **MULTIEQUAL** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x7790ec` | **MULTIEQUAL** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x7790ec` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x779110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3488 | `0x779110` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3489 | `0x779110` | **COPY** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4)` | Direct copy/assignment of a value |
| 3490 | `0x779110` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3491 | `0x779110` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3492 | `0x779110` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3493 | `0x779110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3494 | `0x779110` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3495 | `0x779110` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3496 | `0x779110` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 3497 | `0x779110` | **COPY** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1)` | Direct copy/assignment of a value |
| 3498 | `0x779110` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 3499 | `0x779110` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3500 | `0x779110` | **COPY** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4)` | Direct copy/assignment of a value |
| 3501 | `0x779110` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3502 | `0x779110` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3503 | `0x779110` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3504 | `0x779110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3505 | `0x779110` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3506 | `0x779110` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3507 | `0x779110` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 3508 | `0x779110` | **COPY** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1)` | Direct copy/assignment of a value |
| 3509 | `0x779110` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 3510 | `0x779110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3511 | `0x779110` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3512 | `0x779110` | **COPY** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4)` | Direct copy/assignment of a value |
| 3513 | `0x779110` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3514 | `0x779110` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3515 | `0x779110` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3516 | `0x779110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3517 | `0x779110` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3518 | `0x779110` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3519 | `0x779110` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 3520 | `0x779110` | **COPY** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1)` | Direct copy/assignment of a value |
| 3521 | `0x779110` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 3522 | `0x779110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3523 | `0x779110` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3524 | `0x779110` | **COPY** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4)` | Direct copy/assignment of a value |
| 3525 | `0x779110` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3526 | `0x779110` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3527 | `0x779110` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3528 | `0x779110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3529 | `0x779110` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3530 | `0x779110` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3531 | `0x779110` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 3532 | `0x779110` | **COPY** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1)` | Direct copy/assignment of a value |
| 3533 | `0x779110` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 3534 | `0x779110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3535 | `0x779110` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3536 | `0x779110` | **COPY** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4)` | Direct copy/assignment of a value |
| 3537 | `0x779110` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3538 | `0x779110` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3539 | `0x779110` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3540 | `0x779110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3541 | `0x779110` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3542 | `0x779110` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3543 | `0x779110` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 3544 | `0x779110` | **COPY** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1)` | Direct copy/assignment of a value |
| 3545 | `0x779110` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 3546 | `0x779110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3547 | `0x779110` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3548 | `0x779110` | **COPY** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4)` | Direct copy/assignment of a value |
| 3549 | `0x779110` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3550 | `0x779110` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3551 | `0x779110` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3552 | `0x779110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3553 | `0x779110` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3554 | `0x779110` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3555 | `0x779110` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 3556 | `0x779110` | **COPY** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1)` | Direct copy/assignment of a value |
| 3557 | `0x779110` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 3558 | `0x779110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3559 | `0x779110` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3560 | `0x779110` | **COPY** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4)` | Direct copy/assignment of a value |
| 3561 | `0x779110` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3562 | `0x779110` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3563 | `0x779110` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3564 | `0x779110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3565 | `0x779110` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3566 | `0x779110` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3567 | `0x779110` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 3568 | `0x779110` | **COPY** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1)` | Direct copy/assignment of a value |
| 3569 | `0x779110` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 3570 | `0x779110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3571 | `0x779110` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3572 | `0x779110` | **COPY** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4)` | Direct copy/assignment of a value |
| 3573 | `0x779110` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3574 | `0x779110` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3575 | `0x779110` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3576 | `0x779110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3577 | `0x779110` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3578 | `0x779110` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3579 | `0x779110` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 3580 | `0x779110` | **COPY** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1)` | Direct copy/assignment of a value |
| 3581 | `0x779110` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 3582 | `0x779110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3583 | `0x779110` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3584 | `0x779110` | **COPY** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4)` | Direct copy/assignment of a value |
| 3585 | `0x779110` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3586 | `0x779110` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3587 | `0x779110` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3588 | `0x779110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3589 | `0x779110` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3590 | `0x779110` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3591 | `0x779110` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 3592 | `0x779110` | **COPY** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1)` | Direct copy/assignment of a value |
| 3593 | `0x779110` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 3594 | `0x779110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3595 | `0x779110` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3596 | `0x779110` | **COPY** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4)` | Direct copy/assignment of a value |
| 3597 | `0x779110` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3598 | `0x779110` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3599 | `0x779110` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3600 | `0x779110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3601 | `0x779110` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3602 | `0x779110` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3603 | `0x779110` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 3604 | `0x779110` | **COPY** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1)` | Direct copy/assignment of a value |
| 3605 | `0x779110` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 3606 | `0x779110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3607 | `0x779110` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3608 | `0x779110` | **COPY** | `(ram, 0x98cf04, 4)` | `(ram, 0x98cf04, 4)` | Direct copy/assignment of a value |
| 3609 | `0x779110` | **COPY** | `(ram, 0xa76903, 1)` | `(ram, 0xa76903, 1)` | Direct copy/assignment of a value |
| 3610 | `0x779110` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 3611 | `0x779110` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 3612 | `0x779110` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3613 | `0x779110` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3614 | `0x779110` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3615 | `0x779110` | **COPY** | `(ram, 0xdb3090, 1)` | `(ram, 0xdb3090, 1)` | Direct copy/assignment of a value |
| 3616 | `0x779110` | **COPY** | `(ram, 0xdb3091, 1)` | `(ram, 0xdb3091, 1)` | Direct copy/assignment of a value |
| 3617 | `0x779110` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 3618 | `0x779110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3619 | `0x779114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3620 | `0x779114` | **PTRSUB** | `(unique, 0x1000229c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3621 | `0x779114` | **PTRSUB** | `(unique, 0x100022ac, 8)` | `(unique, 0x1000229c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3622 | `0x779114` | **PTRSUB** | `(unique, 0x100022bc, 8)` | `(unique, 0x100022ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3623 | `0x779114` | **PTRSUB** | `(unique, 0x100022cc, 8)` | `(unique, 0x100022bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3624 | `0x779114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3625 | `0x779118` | **PTRSUB** | `(unique, 0x100022e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3626 | `0x779118` | **PTRSUB** | `(unique, 0x10002895, 8)` | `(unique, 0x100022e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3627 | `0x779118` | **PTRSUB** | `(unique, 0x1000289d, 8)` | `(unique, 0x10002895, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3628 | `0x779118` | **PTRSUB** | `(unique, 0x100028a5, 8)` | `(unique, 0x1000289d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3629 | `0x779118` | **PTRSUB** | `(unique, 0x100028ad, 8)` | `(unique, 0x100028a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3630 | `0x779118` | **PTRSUB** | `(unique, 0x100028b5, 8)` | `(unique, 0x100022e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3631 | `0x779118` | **PTRSUB** | `(unique, 0x100028bd, 8)` | `(unique, 0x100028b5, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3632 | `0x779118` | **PTRSUB** | `(unique, 0x100028c5, 8)` | `(unique, 0x100028bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3633 | `0x779118` | **PTRSUB** | `(unique, 0x100028cd, 8)` | `(unique, 0x100028c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3634 | `0x779118` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100028ad, 8)` | Load value from memory address |
| 3635 | `0x779118` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100028cd, 8)` | Load value from memory address |
| 3636 | `0x77911c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000251d, 8)` | Load value from memory address |
| 3637 | `0x77911c` | **PTRSUB** | `(unique, 0x1000232c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3638 | `0x77911c` | **PTRSUB** | `(unique, 0x1000233c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3639 | `0x77911c` | **PTRSUB** | `(unique, 0x10002344, 8)` | `(unique, 0x1000232c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3640 | `0x77911c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002344, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3641 | `0x77911c` | **PTRSUB** | `(unique, 0x1000251d, 8)` | `(unique, 0x1000233c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3642 | `0x779120` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3643 | `0x779124` | **PTRSUB** | `(unique, 0x100028d5, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3644 | `0x779124` | **PTRSUB** | `(unique, 0x100028dd, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3645 | `0x779124` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100028d5, 8)` | Load value from memory address |
| 3646 | `0x779124` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100028dd, 8)` | Load value from memory address |
| 3647 | `0x779128` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3648 | `0x779128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3649 | `0x77912c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002af0, 4), (unique, 0x10002af4, 4)` | Floating-point multiplication |
| 3650 | `0x77912c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10002af8, 4), (unique, 0x10002afc, 4)` | Floating-point multiplication |
| 3651 | `0x77912c` | **CAST** | `(unique, 0x10002af0, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 3652 | `0x77912c` | **CAST** | `(unique, 0x10002af4, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3653 | `0x77912c` | **CAST** | `(unique, 0x10002af8, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 3654 | `0x77912c` | **CAST** | `(unique, 0x10002afc, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 3655 | `0x779130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3656 | `0x779130` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3657 | `0x779138` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 3658 | `0x77913c` | **CBRANCH** | `` | `(ram, 0x779150, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3659 | `0x779148` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point less-than |
| 3660 | `0x77914c` | **CBRANCH** | `` | `(ram, 0x779168, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3661 | `0x779154` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 3662 | `0x779154` | **CBRANCH** | `` | `(ram, 0x77902c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3663 | `0x779164` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbca3d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3664 | `0x779164` | **CBRANCH** | `` | `(ram, 0x77902c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3665 | `0x779170` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3666 | `0x779170` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3667 | `0x779170` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3668 | `0x779170` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3669 | `0x779174` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002525, 8)` | Load value from memory address |
| 3670 | `0x779174` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3671 | `0x779174` | **PTRSUB** | `(unique, 0x1000237c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3672 | `0x779174` | **PTRSUB** | `(unique, 0x1000238c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3673 | `0x779174` | **PTRSUB** | `(unique, 0x10002394, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3674 | `0x779174` | **PTRSUB** | `(unique, 0x100023a4, 8)` | `(unique, 0x1000237c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3675 | `0x779174` | **PTRSUB** | `(unique, 0x100023b4, 8)` | `(unique, 0x10002394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3676 | `0x779174` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100023a4, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3677 | `0x779174` | **PTRSUB** | `(unique, 0x100023cc, 8)` | `(unique, 0x100023b4, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3678 | `0x779174` | **PTRSUB** | `(unique, 0x100023dc, 8)` | `(unique, 0x100023cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3679 | `0x779174` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100023dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3680 | `0x779174` | **PTRSUB** | `(unique, 0x10002525, 8)` | `(unique, 0x1000238c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3681 | `0x779178` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100023f4, 8)` | Load value from memory address |
| 3682 | `0x779178` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3683 | `0x779178` | **PTRSUB** | `(unique, 0x100023f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3684 | `0x779178` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3685 | `0x779180` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3686 | `0x779180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3687 | `0x779184` | **BRANCH** | `` | `(ram, 0x778fb8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (unique, 0x1000252e, 4) | ? | — | 13779 | 18026 | 4247 |
| local_80 | (register, 0x5020, 4) | ? | — | 889 | 13737 | 12848 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13729 | 13729 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13729 | 13730 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13730 | 13819 | 89 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13731 | 13819 | 88 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13732 | 13819 | 87 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13733 | 13819 | 86 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13734 | 13808 | 74 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13735 | 13808 | 73 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13808 | 13809 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13807 | 13819 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13807 | 13809 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13736 | 13818 | 82 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13801 | 13818 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13739 | 13817 | 78 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13755 | 13756 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13756 | 13757 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13757 | 13816 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13758 | 13816 | 58 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13759 | 13816 | 57 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13760 | 13816 | 56 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13760 | 13803 | 43 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13761 | 13803 | 42 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13761 | 13798 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13762 | 13798 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13762 | 13793 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13763 | 13793 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13763 | 13791 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13764 | 13791 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13736 | 13818 | 82 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13765 | 13766 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13766 | 13767 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13767 | 13768 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13768 | 13769 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13769 | 13770 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13770 | 13771 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13771 | 13771 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13744 | 13745 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13745 | 13817 | 72 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13746 | 13747 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13747 | 13748 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13748 | 13817 | 69 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13749 | 13817 | 68 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13749 | 13750 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13750 | 13805 | 55 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13751 | 13752 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13752 | 13753 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13753 | 13805 | 52 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13754 | 13813 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13812 | 13813 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13739 | 13739 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13740 | 13741 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13741 | 13742 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13742 | 13743 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13743 | 13743 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13737 | 13801 | 64 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13738 | 13801 | 63 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13772 | 13773 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13772 | 13813 | 41 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13773 | 13814 | 41 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13776 | 13814 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13764 | 13764 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13754 | 13804 | 50 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13774 | 13804 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13774 | 13814 | 40 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13775 | 13814 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13777 | 13814 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13777 | 13800 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13778 | 18026 | 4248 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13778 | 18026 | 4248 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13779 | 13799 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13780 | 13799 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13780 | 13781 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13781 | 13782 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13782 | 13783 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13783 | 13795 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13785 | 13795 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13785 | 13794 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13784 | 13795 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13786 | 13794 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13786 | 13789 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13787 | 13789 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13788 | 13789 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 13788 | 13788 | 0 |
| local_48 | (unique, 0x1000253a, 8) | ? | — | 14507 | 18029 | 3522 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14457 | 14457 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14457 | 14458 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14458 | 14547 | 89 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14459 | 14547 | 88 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14460 | 14547 | 87 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14461 | 14547 | 86 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14462 | 14536 | 74 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14463 | 14536 | 73 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14536 | 14537 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14535 | 14547 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14535 | 14537 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14464 | 14546 | 82 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14529 | 14546 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14467 | 14545 | 78 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14483 | 14484 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14484 | 14485 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14485 | 14544 | 59 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14486 | 14544 | 58 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14487 | 14544 | 57 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14488 | 14544 | 56 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14488 | 14531 | 43 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14489 | 14531 | 42 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14489 | 14526 | 37 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14490 | 14526 | 36 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14490 | 14521 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14491 | 14521 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14491 | 14519 | 28 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14492 | 14519 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14464 | 14546 | 82 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14493 | 14494 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14494 | 14495 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14495 | 14496 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14496 | 14497 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14497 | 14498 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14498 | 14499 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14499 | 14499 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14472 | 14473 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14473 | 14545 | 72 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14474 | 14475 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14475 | 14476 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14476 | 14545 | 69 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14477 | 14545 | 68 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14477 | 14478 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14478 | 14533 | 55 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14479 | 14480 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14480 | 14481 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14481 | 14533 | 52 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14482 | 14541 | 59 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14540 | 14541 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14467 | 14467 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14468 | 14469 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14469 | 14470 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14470 | 14471 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14471 | 14471 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 909 | 14465 | 13556 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 939 | 14529 | 13590 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14466 | 14529 | 63 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14500 | 14501 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14500 | 14541 | 41 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14501 | 14542 | 41 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14504 | 14542 | 38 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14492 | 14492 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14482 | 14532 | 50 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14502 | 14532 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14502 | 14542 | 40 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14503 | 14542 | 39 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14505 | 14542 | 37 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14505 | 14528 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14506 | 18029 | 3523 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14506 | 18029 | 3523 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14507 | 14527 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14508 | 14527 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14508 | 14509 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14509 | 14510 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14510 | 14511 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14511 | 14523 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14513 | 14523 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14513 | 14522 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14512 | 14523 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14514 | 14522 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14514 | 14517 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14515 | 14517 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14516 | 14517 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 14516 | 14516 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4557 | 17072 | 12515 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4555 | 18455 | 13900 |
| pCVar2 | (unique, 0x100028e5, 8) | ? | — | 4555 | 18430 | 13875 |
| pCVar2 | (unique, 0x100028ed, 8) | ? | — | 4555 | 18431 | 13876 |
| pCVar2 | (unique, 0x100028f5, 8) | ? | — | 4557 | 18432 | 13875 |
| pCVar2 | (unique, 0x100028fd, 8) | ? | — | 4557 | 18433 | 13876 |
| UVar3 | (unique, 0x48f00, 4) | ? | — | 3624 | 3628 | 4 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1089 | 18438 | 17349 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 311 | 17065 | 16754 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 775 | 17678 | 16903 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 2946 | 17764 | 14818 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 6911 | 17842 | 10931 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 2281 | 18394 | 16113 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 2742 | 18426 | 15684 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 2510 | 18410 | 15900 |
| CVar27 | (register, 0x4040, 8) | ? | — | 1578 | 6929 | 5351 |
| CVar27 | (register, 0x4040, 8) | ? | — | 6929 | 18462 | 11533 |
| CVar27 | (register, 0x4040, 8) | ? | — | 6929 | 18464 | 11535 |
| CVar27 | (register, 0x4040, 8) | ? | — | 1112 | 18488 | 17376 |
| CVar27 | (register, 0x4048, 8) | ? | — | 3317 | 18483 | 15166 |
| pCVar24 | (register, 0x4000, 8) | ? | — | 1664 | 1665 | 1 |
| pCVar24 | (register, 0x4000, 8) | ? | — | 1680 | 1681 | 1 |
| pCVar24 | (register, 0x4000, 8) | ? | — | 1696 | 1697 | 1 |
| lVar25 | (register, 0x4040, 8) | ? | — | 64 | 76 | 12 |
| pCVar22 | (register, 0x4000, 8) | ? | — | 1716 | 1718 | 2 |
| pCVar22 | (register, 0x4000, 8) | ? | — | 1860 | 7329 | 5469 |
| pCVar22 | (register, 0x40b0, 8) | ? | — | 2029 | 7329 | 5300 |
| pCVar22 | (register, 0x40b0, 8) | ? | — | 7322 | 7329 | 7 |
| pCVar22 | (register, 0x40b0, 8) | ? | — | 3168 | 7322 | 4154 |
| pCVar23 | (register, 0x4000, 8) | ? | — | 1627 | 1631 | 4 |
| pCVar23 | (register, 0x4040, 8) | ? | — | 1638 | 17601 | 15963 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 105 | 17000 | 16895 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 1729 | 1736 | 7 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 1790 | 1797 | 7 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 1860 | 6047 | 4187 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 1824 | 18500 | 16676 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 3155 | 18466 | 15311 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 145 | 17013 | 16868 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 209 | 17020 | 16811 |
| CVar55 | (VARIABLE, 0x0, 12) | ? | — | 342 | 3794 | 3452 |
| CVar55 | (VARIABLE, 0x0, 12) | ? | — | 1428 | 3799 | 2371 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 2500 | 3805 | 1305 |
| pCVar32 | (register, 0x40c0, 8) | ? | — | 651 | 17178 | 16527 |
| fVar33 | (unique, 0x10002905, 4) | ? | — | 7445 | 18434 | 10989 |
| fVar33 | (unique, 0x10002909, 4) | ? | — | 7445 | 18435 | 10990 |
| fVar33 | (register, 0x5000, 4) | ? | — | 153 | 171 | 18 |
| fVar33 | (register, 0x5000, 4) | ? | — | 217 | 235 | 18 |
| fVar33 | (register, 0x5000, 4) | ? | — | 271 | 282 | 11 |
| fVar33 | (register, 0x5000, 4) | ? | — | 367 | 388 | 21 |
| fVar33 | (register, 0x5000, 4) | ? | — | 1522 | 1551 | 29 |
| fVar33 | (register, 0x5000, 4) | ? | — | 3264 | 3293 | 29 |
| fVar33 | (register, 0x5000, 4) | ? | — | 3401 | 7449 | 4048 |
| fVar33 | (register, 0x5000, 4) | ? | — | 3457 | 7449 | 3992 |
| fVar33 | (register, 0x5000, 4) | ? | — | 3390 | 7449 | 4059 |
| fVar33 | (register, 0x5000, 4) | ? | — | 7446 | 18381 | 10935 |
| fVar33 | (register, 0x5000, 4) | ? | — | 1410 | 7446 | 6036 |
| fVar33 | (register, 0x5000, 4) | ? | — | 1480 | 7446 | 5966 |
| fVar33 | (register, 0x5000, 4) | ? | — | 3475 | 3497 | 22 |
| fVar33 | (register, 0x5000, 4) | ? | — | 3547 | 3587 | 40 |
| fVar33 | (register, 0x5000, 4) | ? | — | 3050 | 7445 | 4395 |
| fVar33 | (register, 0x5000, 4) | ? | — | 2912 | 2920 | 8 |
| fVar33 | (register, 0x5020, 4) | ? | — | 538 | 556 | 18 |
| fVar33 | (register, 0x5080, 4) | ? | — | 3350 | 7449 | 4099 |
| fVar33 | (register, 0x50a0, 4) | ? | — | 2702 | 2717 | 15 |
| fVar33 | (register, 0x5120, 4) | ? | — | 3050 | 3083 | 33 |
| fVar33 | (register, 0x5120, 4) | ? | — | 2269 | 2702 | 433 |
| fVar33 | (register, 0x5120, 4) | ? | — | 2269 | 13118 | 10849 |
| fVar33 | (register, 0x5120, 4) | ? | — | 2067 | 13118 | 11051 |
| fVar33 | (register, 0x5120, 4) | ? | — | 2920 | 13118 | 10198 |
| ptVar30 | (register, 0x4048, 8) | ? | — | 983 | 18323 | 17340 |
| ptVar30 | (register, 0x4050, 8) | ? | — | 970 | 18360 | 17390 |
| ptVar30 | (register, 0x4050, 8) | ? | — | 3473 | 17286 | 13813 |
| p_Var31 | (register, 0x40b0, 8) | ? | — | 1727 | 1736 | 9 |
| p_Var31 | (register, 0x40b0, 8) | ? | — | 1788 | 1797 | 9 |
| uVar28 | (unique, 0x100002e0, 8) | ? | — | 993 | 6942 | 5949 |
| uVar28 | (register, 0x4040, 8) | ? | — | 578 | 6942 | 6364 |
| uVar28 | (register, 0x4040, 8) | ? | — | 523 | 6942 | 6419 |
| pCVar29 | (register, 0x4050, 8) | ? | — | 468 | 17108 | 16640 |
| RVar10 | (unique, 0x10002691, 4) | ? | — | 18327 | 18336 | 9 |
| RVar10 | (unique, 0x10002791, 4) | ? | — | 18364 | 18373 | 9 |
| bVar11 | (unique, 0x10000488, 1) | ? | — | 1866 | 15365 | 13499 |
| bVar11 | (unique, 0x10000489, 1) | ? | — | 15365 | 15366 | 1 |
| bVar11 | (unique, 0x1000048a, 1) | ? | — | 15365 | 15367 | 2 |
| bVar11 | (register, 0x4000, 1) | ? | — | 927 | 930 | 3 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1631 | 1636 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1097 | 15305 | 14208 |
| bVar11 | (register, 0x4000, 1) | ? | — | 3609 | 15317 | 11708 |
| UVar8 | (unique, 0x4a500, 2) | ? | — | 1580 | 1597 | 17 |
| UVar8 | (unique, 0x4a500, 2) | ? | — | 3172 | 3194 | 22 |
| UVar8 | (unique, 0x4a500, 2) | ? | — | 3397 | 3419 | 22 |
| sVar9 | (unique, 0x4a500, 2) | ? | — | 1925 | 1970 | 45 |
| sVar9 | (unique, 0x4bb00, 2) | ? | — | 750 | 768 | 18 |
| sVar9 | (unique, 0x4bb00, 2) | ? | — | 1288 | 1319 | 31 |
| CVar6 | (unique, 0x49f00, 1) | ? | — | 12904 | 18445 | 5541 |
| CVar6 | (unique, 0x49f00, 1) | ? | — | 438 | 18448 | 18010 |
| CVar6 | (unique, 0x49f00, 1) | ? | — | 997 | 12904 | 11907 |
| CVar6 | (unique, 0x4a100, 1) | ? | — | 13347 | 18470 | 5123 |
| CVar6 | (unique, 0x4a100, 1) | ? | — | 1604 | 13347 | 11743 |
| CVar6 | (unique, 0x4a100, 1) | ? | — | 651 | 18482 | 17831 |
| UVar7 | (unique, 0x4a100, 1) | ? | — | 3487 | 3517 | 30 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 1827 | 1849 | 22 |
| this | (register, 0x4000, 8) | ? | — | 97 | 18522 | 18425 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 3238 | 3256 | 18 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 1911 | 1932 | 21 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 2037 | 2058 | 21 |
| nProcContFlags | (register, 0x4008, 8) | ? | — | 201 | 2733 | 2532 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 85 | 86 | 1 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 97 | 18439 | 18342 |
| HVar16 | (register, 0x4000, 4) | ? | — | 2142 | 2148 | 6 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 45 | 17855 | 17810 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1157 | 1163 | 6 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1196 | 1202 | 6 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1235 | 1241 | 6 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1274 | 1280 | 6 |
| uVar15 | (unique, 0x24300, 4) | ? | — | 971 | 13054 | 12083 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 2975 | 4550 | 1575 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 2941 | 4550 | 1609 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 455 | 12891 | 12436 |
| uVar15 | (unique, 0x59b00, 4) | ? | — | 415 | 12881 | 12466 |
| uVar15 | (unique, 0x59b00, 4) | ? | — | 1075 | 12881 | 11806 |
| uVar15 | (unique, 0x59b00, 4) | ? | — | 493 | 13054 | 12561 |
| uVar15 | (unique, 0x78c00, 4) | ? | — | 2925 | 4550 | 1625 |
| uVar15 | (unique, 0x1000036f, 4) | ? | — | 521 | 13054 | 12533 |
| uVar15 | (register, 0x4000, 4) | ? | — | 3137 | 18502 | 15365 |
| uVar15 | (register, 0x4040, 4) | ? | — | 419 | 12881 | 12462 |
| uVar15 | (register, 0x4048, 4) | ? | — | 524 | 12891 | 12367 |
| iVar12 | (register, 0x4000, 2) | ? | — | 1718 | 1721 | 3 |
| iVar12 | (register, 0x4000, 2) | ? | — | 3056 | 3065 | 9 |
| iVar12 | (register, 0x4000, 2) | ? | — | 2104 | 2113 | 9 |
| iVar12 | (register, 0x4000, 2) | ? | — | 2127 | 2129 | 2 |
| iVar12 | (register, 0x4000, 2) | ? | — | 2275 | 2278 | 3 |
| iVar12 | (register, 0x4000, 2) | ? | — | 2736 | 2739 | 3 |
| iVar12 | (register, 0x4000, 2) | ? | — | 2504 | 2507 | 3 |
| bVar13 | (register, 0x4000, 2) | ? | — | 1768 | 1771 | 3 |
| fVar53 | (register, 0x5000, 4) | ? | — | 2267 | 7437 | 5170 |
| fVar53 | (register, 0x5000, 4) | ? | — | 2237 | 7437 | 5200 |
| fVar53 | (register, 0x5000, 4) | ? | — | 2261 | 7437 | 5176 |
| fVar53 | (register, 0x5040, 4) | ? | — | 3336 | 3362 | 26 |
| fVar53 | (register, 0x5080, 4) | ? | — | 3567 | 3587 | 20 |
| fVar53 | (register, 0x5100, 4) | ? | — | 2600 | 13268 | 10668 |
| fVar53 | (register, 0x5100, 4) | ? | — | 2136 | 13190 | 11054 |
| fVar53 | (register, 0x5100, 4) | ? | — | 13190 | 18508 | 5318 |
| fVar54 | (register, 0x5020, 4) | ? | — | 2266 | 13215 | 10949 |
| fVar54 | (register, 0x5020, 4) | ? | — | 2232 | 13215 | 10983 |
| fVar54 | (register, 0x5020, 4) | ? | — | 13215 | 13216 | 1 |
| fVar54 | (register, 0x50c0, 4) | ? | — | 2473 | 2488 | 15 |
| fVar54 | (register, 0x5140, 4) | ? | — | 2371 | 13310 | 10939 |
| fVar54 | (register, 0x5140, 4) | ? | — | 2121 | 13181 | 11060 |
| fVar54 | (register, 0x5140, 4) | ? | — | 13181 | 18507 | 5326 |
| fVar51 | (register, 0x50a0, 4) | ? | — | 2457 | 10277 | 7820 |
| fVar51 | (register, 0x50a0, 4) | ? | — | 2405 | 10277 | 7872 |
| fVar51 | (register, 0x50a0, 4) | ? | — | 2866 | 10277 | 7411 |
| fVar52 | (register, 0x50e0, 4) | ? | — | 2493 | 11197 | 8704 |
| fVar52 | (register, 0x50e0, 4) | ? | — | 2441 | 11197 | 8756 |
| fVar52 | (register, 0x50e0, 4) | ? | — | 2902 | 11197 | 8295 |
| vecOffset_00 | (VARIABLE, 0x10, 12) | ? | — | 2729 | 3823 | 1094 |
| fVar50 | (register, 0x5080, 4) | ? | — | 2457 | 9807 | 7350 |
| fVar50 | (register, 0x5080, 4) | ? | — | 2417 | 9807 | 7390 |
| fVar50 | (register, 0x5080, 4) | ? | — | 2878 | 9807 | 6929 |
| fVar49 | (register, 0x5060, 4) | ? | — | 2446 | 9327 | 6881 |
| fVar49 | (register, 0x5060, 4) | ? | — | 2411 | 9327 | 6916 |
| fVar49 | (register, 0x5060, 4) | ? | — | 2872 | 9327 | 6455 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 2500 | 3817 | 1317 |
| uVar39 | (register, 0x5024, 4) | ? | — | 18408 | 18520 | 112 |
| uVar40 | (register, 0x5024, 4) | ? | — | 18424 | 18511 | 87 |
| uVar37 | (register, 0x5020, 4) | ? | — | 18423 | 18509 | 86 |
| uVar38 | (register, 0x5024, 4) | ? | — | 18392 | 18515 | 123 |
| uVar35 | (register, 0x5020, 4) | ? | — | 18391 | 18513 | 122 |
| uVar36 | (register, 0x5020, 4) | ? | — | 18407 | 18518 | 111 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 2729 | 3811 | 1082 |
| fVar34 | (register, 0x5000, 4) | ? | — | 3324 | 3360 | 36 |
| fVar34 | (register, 0x5000, 4) | ? | — | 2075 | 2098 | 23 |
| fVar34 | (register, 0x5000, 4) | ? | — | 2790 | 13318 | 10528 |
| fVar34 | (register, 0x5000, 4) | ? | — | 2478 | 7441 | 4963 |
| fVar34 | (register, 0x5000, 4) | ? | — | 2423 | 7441 | 5018 |
| fVar34 | (register, 0x5000, 4) | ? | — | 2884 | 7441 | 4557 |
| fVar34 | (register, 0x5000, 4) | ? | — | 2329 | 13228 | 10899 |
| fVar34 | (register, 0x5000, 4) | ? | — | 2558 | 13276 | 10718 |
| fVar34 | (register, 0x5020, 4) | ? | — | 147 | 176 | 29 |
| fVar34 | (register, 0x5020, 4) | ? | — | 211 | 240 | 29 |
| fVar34 | (register, 0x5020, 4) | ? | — | 265 | 287 | 22 |
| fVar34 | (register, 0x5020, 4) | ? | — | 362 | 372 | 10 |
| fVar34 | (register, 0x5020, 4) | ? | — | 1528 | 1546 | 18 |
| fVar34 | (register, 0x5020, 4) | ? | — | 3270 | 3288 | 18 |
| fVar34 | (register, 0x5020, 4) | ? | — | 12982 | 18380 | 5398 |
| fVar34 | (register, 0x5020, 4) | ? | — | 1415 | 12982 | 11567 |
| fVar34 | (register, 0x5020, 4) | ? | — | 1485 | 12982 | 11497 |
| fVar34 | (register, 0x5040, 4) | ? | — | 3555 | 3577 | 22 |
| fVar34 | (register, 0x5100, 4) | ? | — | 3010 | 3089 | 79 |
| uVar47 | (register, 0x5044, 4) | ? | — | 18413 | 18521 | 108 |
| uVar48 | (register, 0x5044, 4) | ? | — | 18429 | 18512 | 83 |
| uVar45 | (register, 0x5040, 4) | ? | — | 18428 | 18510 | 82 |
| uVar46 | (register, 0x5044, 4) | ? | — | 18397 | 18516 | 119 |
| fVar43 | (register, 0x5040, 4) | ? | — | 2446 | 13251 | 10805 |
| fVar43 | (register, 0x5040, 4) | ? | — | 2399 | 13251 | 10852 |
| fVar43 | (register, 0x5040, 4) | ? | — | 2860 | 13251 | 10391 |
| uVar44 | (register, 0x5040, 4) | ? | — | 18412 | 18519 | 107 |
| fVar41 | (register, 0x5020, 4) | ? | — | 3330 | 3355 | 25 |
| fVar41 | (register, 0x5020, 4) | ? | — | 2098 | 18506 | 16408 |
| fVar41 | (register, 0x5020, 4) | ? | — | 2483 | 13255 | 10772 |
| fVar41 | (register, 0x5020, 4) | ? | — | 2429 | 13255 | 10826 |
| fVar41 | (register, 0x5020, 4) | ? | — | 2890 | 13255 | 10365 |
| fVar41 | (register, 0x5040, 4) | ? | — | 159 | 178 | 19 |
| fVar41 | (register, 0x5040, 4) | ? | — | 223 | 242 | 19 |
| fVar41 | (register, 0x5040, 4) | ? | — | 277 | 289 | 12 |
| fVar41 | (register, 0x5040, 4) | ? | — | 383 | 390 | 7 |
| fVar41 | (register, 0x5040, 4) | ? | — | 1534 | 1553 | 19 |
| fVar41 | (register, 0x5040, 4) | ? | — | 3276 | 3295 | 19 |
| fVar41 | (register, 0x5040, 4) | ? | — | 12986 | 18379 | 5393 |
| fVar41 | (register, 0x5040, 4) | ? | — | 1420 | 12986 | 11566 |
| fVar41 | (register, 0x5040, 4) | ? | — | 1490 | 12986 | 11496 |
| fVar41 | (register, 0x5040, 4) | ? | — | 1405 | 1420 | 15 |
| fVar41 | (register, 0x5040, 4) | ? | — | 1475 | 1490 | 15 |
| fVar41 | (register, 0x5060, 4) | ? | — | 3561 | 3582 | 21 |
| uVar42 | (register, 0x5040, 4) | ? | — | 18396 | 18514 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| nProcContFlags | uint32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (unique, 0x1000252e, 4) | 0x778dac | INDIRECT@0x778e78, MULTIEQUAL@0x778e88, MULTIEQUAL@0x7790dc, MULTIEQUAL@0x7790dc, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7783fc | MULTIEQUAL@0x77842c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778408 | MULTIEQUAL@0x77842c, MULTIEQUAL@0x778430, MULTIEQUAL@0x778430 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x77842c | MULTIEQUAL@0x778430 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778430 | INDIRECT@0x7786ec, MULTIEQUAL@0x778508, MULTIEQUAL@0x778508 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778508 | MULTIEQUAL@0x778550, MULTIEQUAL@0x778550, MULTIEQUAL@0x778550, MULTIEQUAL@0x778550, MUL... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778550 | INDIRECT@0x778a54, INDIRECT@0x778b04, INDIRECT@0x7788f4, MULTIEQUAL@0x77892c, INDIRECT@... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7785b8 | INDIRECT@0x7785ec, MULTIEQUAL@0x7785f8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7785f8 | INDIRECT@0x778610, MULTIEQUAL@0x77861c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x77861c | INDIRECT@0x778634, MULTIEQUAL@0x778640 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778640 | INDIRECT@0x778658 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778664 | INDIRECT@0x778ce4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x77892c | INDIRECT@0x77894c, MULTIEQUAL@0x778990, MULTIEQUAL@0x778990 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778990 | INDIRECT@0x778cf0, MULTIEQUAL@0x7789bc, MULTIEQUAL@0x778c74 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7789bc | MULTIEQUAL@0x778c74, MULTIEQUAL@0x778c74 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778c74 | INDIRECT@0x778c74 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778cf8 | INDIRECT@0x778cfc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778d1c | INDIRECT@0x778d60, MULTIEQUAL@0x778d64, MULTIEQUAL@0x778d64, MULTIEQUAL@0x778d64, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778d64 | INDIRECT@0x778e44, MULTIEQUAL@0x778dac, MULTIEQUAL@0x778dac |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778e88 | INDIRECT@0x778ea8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x778fb8 | INDIRECT@0x778fe4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x77902c | INDIRECT@0x779030 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7790dc | INDIRECT@0x7790e4 |
| local_48 | (unique, 0x1000253a, 8) | 0x778dac | INDIRECT@0x778e78, MULTIEQUAL@0x778e88, MULTIEQUAL@0x7790dc, MULTIEQUAL@0x7790dc, MULTI... |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7783fc | MULTIEQUAL@0x77842c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778408 | MULTIEQUAL@0x77842c, MULTIEQUAL@0x778430, MULTIEQUAL@0x778430 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x77842c | MULTIEQUAL@0x778430 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778430 | INDIRECT@0x7786ec, MULTIEQUAL@0x778508, MULTIEQUAL@0x778508 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778508 | MULTIEQUAL@0x778550, MULTIEQUAL@0x778550, MULTIEQUAL@0x778550, MULTIEQUAL@0x778550, MUL... |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778550 | INDIRECT@0x778a54, INDIRECT@0x778b04, INDIRECT@0x7788f4, MULTIEQUAL@0x77892c, INDIRECT@... |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7785b8 | INDIRECT@0x7785ec, MULTIEQUAL@0x7785f8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7785f8 | INDIRECT@0x778610, MULTIEQUAL@0x77861c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x77861c | INDIRECT@0x778634, MULTIEQUAL@0x778640 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778640 | INDIRECT@0x778658 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778664 | INDIRECT@0x778ce4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x77892c | INDIRECT@0x77894c, MULTIEQUAL@0x778990, MULTIEQUAL@0x778990 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778990 | INDIRECT@0x778cf0, MULTIEQUAL@0x7789bc, MULTIEQUAL@0x778c74 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7789bc | MULTIEQUAL@0x778c74, MULTIEQUAL@0x778c74 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778c74 | INDIRECT@0x778c74 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778cf8 | INDIRECT@0x778cfc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778d1c | INDIRECT@0x778d60, MULTIEQUAL@0x778d64, MULTIEQUAL@0x778d64, MULTIEQUAL@0x778d64, MULTI... |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778d64 | INDIRECT@0x778e44, MULTIEQUAL@0x778dac, MULTIEQUAL@0x778dac |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778e88 | INDIRECT@0x778ea8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x778fb8 | INDIRECT@0x778fe4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x77902c | INDIRECT@0x779030 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7790dc | INDIRECT@0x7790e4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7783c0 | PTRSUB@0x7783c8, PTRSUB@0x7783c8, PTRSUB@0x7783cc |
| pCVar2 | (unique, 0x3b500, 8) | 0x778bd4 | PTRSUB@0x778bdc, PTRSUB@0x778bdc, PTRSUB@0x778be4, PTRSUB@0x778c40 |
| pCVar26 | (register, 0x4040, 8) | 0x778fb8 | PTRSUB@0x778fbc |
| CVar27 | (register, 0x4040, 8) | 0x778b6c | STORE@0x778b6c |
| pCVar22 | (register, 0x40b0, 8) | 0x778d1c | INT_EQUAL@0x778dec, CALL@0x778e44, INT_NOTEQUAL@0x778dac, CALL@0x778ea8, CALL@0x778ec4,... |
| pCVar22 | (register, 0x40b0, 8) | 0x778cf8 | MULTIEQUAL@0x778d1c, MULTIEQUAL@0x778d1c |
| pCVar20 | (register, 0x4000, 8) | 0x778c74 | CALL@0x778c74 |
| fVar33 | (register, 0x5000, 4) | 0x778aa8 | STORE@0x778ab0 |
| fVar33 | (register, 0x5000, 4) | 0x778ce0 | COPY@0x778ce4 |
| fVar33 | (register, 0x5000, 4) | 0x778e3c | FLOAT_MULT@0x778e40 |
| fVar33 | (register, 0x5120, 4) | 0x778e88 | FLOAT_MULT@0x778f38 |
| uVar28 | (register, 0x4040, 8) | 0x7784e8 | SUBPIECE@0x7784ec, INT_LEFT@0x7784f8 |
| bVar11 | (unique, 0x10000488, 1) | 0x778c74 | CBRANCH@0x778c84 |
| CVar6 | (unique, 0x49f00, 1) | 0x7784e4 | CAST@0x7784e4 |
| CVar6 | (unique, 0x4a100, 1) | 0x778b90 | CAST@0x778b90 |
| uVar15 | (unique, 0x3b200, 4) | 0x778de8 | INT_ZEXT@0x778e08 |
| uVar15 | (unique, 0x1000036f, 4) | 0x778a74 | STORE@0x778a74, MULTIEQUAL@0x778a78 |
| uVar15 | (register, 0x4040, 4) | 0x77842c | STORE@0x77842c |
| uVar15 | (register, 0x4048, 4) | 0x778a78 | INT_RIGHT@0x778a7c |
| fVar53 | (register, 0x5000, 4) | 0x778f2c | CALLOTHER@0x778f30 |
| fVar53 | (register, 0x5100, 4) | 0x778f34 | FLOAT_LESS@0x779048, FLOAT_LESS@0x77907c, FLOAT_MULT@0x7790bc |
| fVar54 | (register, 0x5020, 4) | 0x778f28 | CALLOTHER@0x778f2c |
| fVar54 | (register, 0x5140, 4) | 0x778f34 | FLOAT_LESS@0x779120, FLOAT_LESS@0x779154, FLOAT_LESS@0x778f54, FLOAT_LESS@0x778f88, FLO... |
| fVar51 | (register, 0x50a0, 4) | 0x778fb8 | FLOAT_ADD@0x778fc0 |
| fVar52 | (register, 0x50e0, 4) | 0x778fb8 | FLOAT_ADD@0x778fdc |
| fVar50 | (register, 0x5080, 4) | 0x778fb8 | FLOAT_ADD@0x778fc0 |
| fVar49 | (register, 0x5060, 4) | 0x778fb8 | FLOAT_ADD@0x778fb8 |
| fVar34 | (register, 0x5000, 4) | 0x778fb8 | FLOAT_MULT@0x778fd0 |
| fVar34 | (register, 0x5020, 4) | 0x778ce0 | COPY@0x778ce4 |
| fVar43 | (register, 0x5040, 4) | 0x778fb8 | FLOAT_ADD@0x778fb8 |
| fVar41 | (register, 0x5020, 4) | 0x778fb8 | FLOAT_MULT@0x778fd4 |
| fVar41 | (register, 0x5040, 4) | 0x778ce0 | COPY@0x778ce4 |

### SSA Def-Use Graph

Nodes: 385 | Edges: 1253

## Decompiler AST

Nodes: 7571 | Edges: 7570

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x778274 | — |
| block_1 | BlockNode | B1 | 0x7782c0 | — |
| block_2 | BlockNode | B2 | 0x7790ec | — |
| block_3 | BlockNode | B3 | 0x7782d0 | — |
| block_4 | BlockNode | B4 | 0x7782e0 | — |
| block_5 | BlockNode | B5 | 0x7782f4 | — |
| block_6 | BlockNode | B6 | 0x778310 | — |
| block_7 | BlockNode | B7 | 0x778320 | — |
| block_8 | BlockNode | B8 | 0x778408 | — |
| block_9 | BlockNode | B9 | 0x778414 | — |
| block_10 | BlockNode | B10 | 0x778424 | — |
| block_11 | BlockNode | B11 | 0x778350 | — |
| block_12 | BlockNode | B12 | 0x77838c | — |
| block_13 | BlockNode | B13 | 0x7783ac | — |
| block_14 | BlockNode | B14 | 0x7783c0 | — |
| block_15 | BlockNode | B15 | 0x7783c0 | — |
| block_16 | BlockNode | B16 | 0x7783fc | — |
| block_17 | BlockNode | B17 | 0x77842c | — |
| block_18 | BlockNode | B18 | 0x778430 | — |
| block_19 | BlockNode | B19 | 0x778438 | — |
| block_20 | BlockNode | B20 | 0x7784a4 | — |
| block_21 | BlockNode | B21 | 0x778448 | — |
| block_22 | BlockNode | B22 | 0x7784d0 | — |
| block_23 | BlockNode | B23 | 0x7784e4 | — |
| block_24 | BlockNode | B24 | 0x77845c | — |
| block_25 | BlockNode | B25 | 0x778464 | — |
| block_26 | BlockNode | B26 | 0x77846c | — |
| block_27 | BlockNode | B27 | 0x778474 | — |
| block_28 | BlockNode | B28 | 0x778a5c | — |
| block_29 | BlockNode | B29 | 0x778480 | — |
| block_30 | BlockNode | B30 | 0x778a74 | — |
| block_31 | BlockNode | B31 | 0x778a78 | — |
| block_32 | BlockNode | B32 | 0x778a80 | — |
| block_33 | BlockNode | B33 | 0x7784e8 | — |
| block_34 | BlockNode | B34 | 0x7784f4 | — |
| block_35 | BlockNode | B35 | 0x7786e0 | — |
| block_36 | BlockNode | B36 | 0x7786e8 | — |
| block_37 | BlockNode | B37 | 0x778508 | — |
| block_38 | BlockNode | B38 | 0x77851c | — |
| block_39 | BlockNode | B39 | 0x778528 | — |
| block_40 | BlockNode | B40 | 0x778534 | — |
| block_41 | BlockNode | B41 | 0x778ba8 | — |
| block_42 | BlockNode | B42 | 0x778bb4 | — |
| block_43 | BlockNode | B43 | 0x778bbc | — |
| block_44 | BlockNode | B44 | 0x778bd4 | — |
| block_45 | BlockNode | B45 | 0x778bd4 | — |
| block_46 | BlockNode | B46 | 0x778c48 | — |
| block_47 | BlockNode | B47 | 0x778c54 | — |
| block_48 | BlockNode | B48 | 0x778550 | — |
| block_49 | BlockNode | B49 | 0x778a28 | — |
| block_50 | BlockNode | B50 | 0x7790ec | — |
| block_51 | BlockNode | B51 | 0x778a48 | — |
| block_52 | BlockNode | B52 | 0x7789f0 | — |
| block_53 | BlockNode | B53 | 0x778afc | — |
| block_54 | BlockNode | B54 | 0x778b04 | — |
| block_55 | BlockNode | B55 | 0x778b0c | — |
| block_56 | BlockNode | B56 | 0x778b1c | — |
| block_57 | BlockNode | B57 | 0x778b30 | — |
| block_58 | BlockNode | B58 | 0x778b48 | — |
| block_59 | BlockNode | B59 | 0x778a14 | — |
| block_60 | BlockNode | B60 | 0x778b60 | — |
| block_61 | BlockNode | B61 | 0x778b6c | — |
| block_62 | BlockNode | B62 | 0x778b80 | — |
| block_63 | BlockNode | B63 | 0x778b8c | — |
| block_64 | BlockNode | B64 | 0x7788e0 | — |
| block_65 | BlockNode | B65 | 0x7788f0 | — |
| block_66 | BlockNode | B66 | 0x778904 | — |
| block_67 | BlockNode | B67 | 0x77892c | — |
| block_68 | BlockNode | B68 | 0x778938 | — |
| block_69 | BlockNode | B69 | 0x778948 | — |
| block_70 | BlockNode | B70 | 0x778960 | — |
| block_71 | BlockNode | B71 | 0x778968 | — |
| block_72 | BlockNode | B72 | 0x778990 | — |
| block_73 | BlockNode | B73 | 0x778c64 | — |
| block_74 | BlockNode | B74 | 0x778c6c | — |
| block_75 | BlockNode | B75 | 0x778cec | — |
| block_76 | BlockNode | B76 | 0x7788ac | — |
| block_77 | BlockNode | B77 | 0x7788d0 | — |
| block_78 | BlockNode | B78 | 0x778b90 | — |
| block_79 | BlockNode | B79 | 0x778b9c | — |
| block_80 | BlockNode | B80 | 0x7787e0 | — |
| block_81 | BlockNode | B81 | 0x7787e8 | — |
| block_82 | BlockNode | B82 | 0x7787f4 | — |
| block_83 | BlockNode | B83 | 0x7787fc | — |
| block_84 | BlockNode | B84 | 0x778808 | — |
| block_85 | BlockNode | B85 | 0x778810 | — |
| block_86 | BlockNode | B86 | 0x77881c | — |
| block_87 | BlockNode | B87 | 0x778824 | — |
| block_88 | BlockNode | B88 | 0x778830 | — |
| block_89 | BlockNode | B89 | 0x77883c | — |
| block_90 | BlockNode | B90 | 0x778844 | — |
| block_91 | BlockNode | B91 | 0x778868 | — |
| block_92 | BlockNode | B92 | 0x778870 | — |
| block_93 | BlockNode | B93 | 0x778aa4 | — |
| block_94 | BlockNode | B94 | 0x778878 | — |
| block_95 | BlockNode | B95 | 0x7788a4 | — |
| block_96 | BlockNode | B96 | 0x778aa8 | — |
| block_97 | BlockNode | B97 | 0x778ac4 | — |
| block_98 | BlockNode | B98 | 0x778ad0 | — |
| block_99 | BlockNode | B99 | 0x778adc | — |
| block_100 | BlockNode | B100 | 0x778ae0 | — |
| block_101 | BlockNode | B101 | 0x778ae4 | — |
| block_102 | BlockNode | B102 | 0x778578 | — |
| block_103 | BlockNode | B103 | 0x77859c | — |
| block_104 | BlockNode | B104 | 0x7785a8 | — |
| block_105 | BlockNode | B105 | 0x7785b8 | — |
| block_106 | BlockNode | B106 | 0x7785c0 | — |
| block_107 | BlockNode | B107 | 0x7785d0 | — |
| block_108 | BlockNode | B108 | 0x7785e0 | — |
| block_109 | BlockNode | B109 | 0x7785f8 | — |
| block_110 | BlockNode | B110 | 0x778604 | — |
| block_111 | BlockNode | B111 | 0x77861c | — |
| block_112 | BlockNode | B112 | 0x778628 | — |
| block_113 | BlockNode | B113 | 0x778640 | — |
| block_114 | BlockNode | B114 | 0x77864c | — |
| block_115 | BlockNode | B115 | 0x778664 | — |
| block_116 | BlockNode | B116 | 0x7790ec | — |
| block_117 | BlockNode | B117 | 0x778674 | — |
| block_118 | BlockNode | B118 | 0x7790ec | — |
| block_119 | BlockNode | B119 | 0x77867c | — |
| block_120 | BlockNode | B120 | 0x7790ec | — |
| block_121 | BlockNode | B121 | 0x778684 | — |
| block_122 | BlockNode | B122 | 0x778cac | — |
| block_123 | BlockNode | B123 | 0x7786a4 | — |
| block_124 | BlockNode | B124 | 0x778ce0 | — |
| block_125 | BlockNode | B125 | 0x7786f4 | — |
| block_126 | BlockNode | B126 | 0x77879c | — |
| block_127 | BlockNode | B127 | 0x7787a8 | — |
| block_128 | BlockNode | B128 | 0x7787b8 | — |
| block_129 | BlockNode | B129 | 0x7787c0 | — |
| block_130 | BlockNode | B130 | 0x7787c8 | — |
| block_131 | BlockNode | B131 | 0x7789bc | — |
| block_132 | BlockNode | B132 | 0x7790ec | — |
| block_133 | BlockNode | B133 | 0x7789c4 | — |
| block_134 | BlockNode | B134 | 0x7789d8 | — |
| block_135 | BlockNode | B135 | 0x7790ec | — |
| block_136 | BlockNode | B136 | 0x778c74 | — |
| block_137 | BlockNode | B137 | 0x778cf8 | — |
| block_138 | BlockNode | B138 | 0x778d08 | — |
| block_139 | BlockNode | B139 | 0x778c88 | — |
| block_140 | BlockNode | B140 | 0x778c98 | — |
| block_141 | BlockNode | B141 | 0x778d1c | — |
| block_142 | BlockNode | B142 | 0x778d28 | — |
| block_143 | BlockNode | B143 | 0x778d34 | — |
| block_144 | BlockNode | B144 | 0x778d40 | — |
| block_145 | BlockNode | B145 | 0x778d48 | — |
| block_146 | BlockNode | B146 | 0x778d54 | — |
| block_147 | BlockNode | B147 | 0x778d5c | — |
| block_148 | BlockNode | B148 | 0x778d64 | — |
| block_149 | BlockNode | B149 | 0x778d90 | — |
| block_150 | BlockNode | B150 | 0x778da0 | — |
| block_151 | BlockNode | B151 | 0x778ddc | — |
| block_152 | BlockNode | B152 | 0x778de8 | — |
| block_153 | BlockNode | B153 | 0x778de8 | — |
| block_154 | BlockNode | B154 | 0x778df0 | — |
| block_155 | BlockNode | B155 | 0x778fec | — |
| block_156 | BlockNode | B156 | 0x778e08 | — |
| block_157 | BlockNode | B157 | 0x778e38 | — |
| block_158 | BlockNode | B158 | 0x778e3c | — |
| block_159 | BlockNode | B159 | 0x778dac | — |
| block_160 | BlockNode | B160 | 0x778db0 | — |
| block_161 | BlockNode | B161 | 0x778db8 | — |
| block_162 | BlockNode | B162 | 0x778dc8 | — |
| block_163 | BlockNode | B163 | 0x778e74 | — |
| block_164 | BlockNode | B164 | 0x778dd0 | — |
| block_165 | BlockNode | B165 | 0x778e88 | — |
| block_166 | BlockNode | B166 | 0x778ee0 | — |
| block_167 | BlockNode | B167 | 0x778ef4 | — |
| block_168 | BlockNode | B168 | 0x778f00 | — |
| block_169 | BlockNode | B169 | 0x778f24 | — |
| block_170 | BlockNode | B170 | 0x778f28 | — |
| block_171 | BlockNode | B171 | 0x778f28 | — |
| block_172 | BlockNode | B172 | 0x778f2c | — |
| block_173 | BlockNode | B173 | 0x778f34 | — |
| block_174 | BlockNode | B174 | 0x77901c | — |
| block_175 | BlockNode | B175 | 0x779114 | — |
| block_176 | BlockNode | B176 | 0x779140 | — |
| block_177 | BlockNode | B177 | 0x779150 | — |
| block_178 | BlockNode | B178 | 0x779158 | — |
| block_179 | BlockNode | B179 | 0x779168 | — |
| block_180 | BlockNode | B180 | 0x778f48 | — |
| block_181 | BlockNode | B181 | 0x778f74 | — |
| block_182 | BlockNode | B182 | 0x778f84 | — |
| block_183 | BlockNode | B183 | 0x778f8c | — |
| block_184 | BlockNode | B184 | 0x778f9c | — |
| block_185 | BlockNode | B185 | 0x778fb8 | — |
| block_186 | BlockNode | B186 | 0x77902c | — |
| block_187 | BlockNode | B187 | 0x77903c | — |
| block_188 | BlockNode | B188 | 0x779068 | — |
| block_189 | BlockNode | B189 | 0x779078 | — |
| block_190 | BlockNode | B190 | 0x779080 | — |
| block_191 | BlockNode | B191 | 0x779090 | — |
| block_192 | BlockNode | B192 | 0x7790dc | — |
| block_193 | BlockNode | B193 | 0x7790ec | — |
| stmt_0 | StmtNode | call | 0x7782a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x1000290d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7782a0 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7782a0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x2d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7782a0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7782a0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7782a0 | 5 |
| expr_11 | ExprNode | (ram, 0x98cf04, 4) (ram, 0x98cf04, 4), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7782a0 | 6 |
| expr_13 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7782a0 | 7 |
| expr_15 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7782a0 | 8 |
| expr_17 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7782a0 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7782a0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7782a0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7782a0 | 12 |
| expr_25 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7782a0 | 13 |
| expr_27 | ExprNode | (ram, 0xdb3091, 1) (ram, 0xdb3091, 1), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7782a0 | 14 |
| expr_29 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7782a0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000290d, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7782a4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7782a4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x1000051c, 8), (const, 0x4c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7782a4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000052c, 8), (const, 0x4b, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7782a8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10002915, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7782a8 | 20 |
| expr_41 | ExprNode | (unique, 0x10002915, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7782b0 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffc, 2) | — | — |
| stmt_44 | StmtNode | store | 0x7782b4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000291d, 8), (unique, 0x24300, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x7782b4 | 23 |
| expr_47 | ExprNode | (ram, 0x98cf04, 4) (ram, 0x98cf04, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7782b4 | 24 |
| expr_49 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7782b4 | 25 |
| expr_51 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7782b4 | 26 |
| expr_53 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7782b4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7782b4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7782b4 | 29 |
| expr_59 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7782b4 | 30 |
| expr_61 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7782b4 | 31 |
| expr_63 | ExprNode | (ram, 0xdb3091, 1) (ram, 0xdb3091, 1), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7782b4 | 32 |
| expr_65 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7782b4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000291d, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7782b8 | 34 |
| expr_69 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7782b8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7782b8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000544, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7782b8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000554, 8) (unique, 0x10000544, 8), (const, 0x4c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7782b8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000554, 8), (const, 0xa0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7782bc | 39 |
| expr_79 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x7782bc | 40 |
| expr_81 | ExprNode | None (ram, 0x7782d0, 1), (unique, 0x30800, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7782c8 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004d4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x7782c8 | 42 |
| expr_85 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7782c8 | 43 |
| expr_87 | ExprNode | (unique, 0x100004d4, 8) (const, 0x0, 8), (const, 0xa97710, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7782cc | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x7782cc | 45 |
| expr_91 | ExprNode | None (ram, 0x7790e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | call | 0x7782d8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_94 | StmtNode | assignment | 0x7782d8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7782d8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7782d8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7782d8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7782d8 | 51 |
| expr_103 | ExprNode | (ram, 0x98cf04, 4) (ram, 0x98cf04, 4), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7782d8 | 52 |
| expr_105 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7782d8 | 53 |
| expr_107 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7782d8 | 54 |
| expr_109 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7782d8 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x55, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7782d8 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x55, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7782d8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x55, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7782d8 | 58 |
| expr_117 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x55, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7782d8 | 59 |
| expr_119 | ExprNode | (ram, 0xdb3091, 1) (ram, 0xdb3091, 1), (const, 0x55, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7782d8 | 60 |
| expr_121 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x55, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7782dc | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x7782dc | 62 |
| expr_125 | ExprNode | None (ram, 0x778408, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x7782e8 | 63 |
| expr_127 | ExprNode | (unique, 0x10002925, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x7782e8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7782e8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7782e8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7782e8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7782e8 | 68 |
| expr_137 | ExprNode | (ram, 0x98cf04, 4) (ram, 0x98cf04, 4), (const, 0x5c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7782e8 | 69 |
| expr_139 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0x5c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7782e8 | 70 |
| expr_141 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x5c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7782e8 | 71 |
| expr_143 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x5c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7782e8 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7782e8 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7782e8 | 74 |
| expr_149 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7782e8 | 75 |
| expr_151 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x5c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7782e8 | 76 |
| expr_153 | ExprNode | (ram, 0xdb3091, 1) (ram, 0xdb3091, 1), (const, 0x5c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7782e8 | 77 |
| expr_155 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x5c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7782e8 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (unique, 0x10002925, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7782ec | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x7782f0 | 80 |
| expr_161 | ExprNode | None (ram, 0x778408, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | call | 0x7782f8 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7782f8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x69, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7782f8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x69, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7782f8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7782f8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x69, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7782f8 | 86 |
| expr_173 | ExprNode | (ram, 0x98cf04, 4) (ram, 0x98cf04, 4), (const, 0x69, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7782f8 | 87 |
| expr_175 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0x69, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7782f8 | 88 |
| expr_177 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x69, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7782f8 | 89 |
| expr_179 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x69, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7782f8 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x69, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7782f8 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x69, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7782f8 | 92 |
| expr_185 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x69, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7782f8 | 93 |
| expr_187 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x69, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7782f8 | 94 |
| expr_189 | ExprNode | (ram, 0xdb3091, 1) (ram, 0xdb3091, 1), (const, 0x69, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7782f8 | 95 |
| expr_191 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x69, 4) | — | — |
| stmt_192 | StmtNode | load | 0x7782fc | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7782fc | 97 |
| expr_195 | ExprNode | (unique, 0x1000056c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7782fc | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000056c, 8), (const, 0x540, 8) | — | — |
| stmt_198 | StmtNode | load | 0x778300 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000584, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x778300 | 100 |
| expr_201 | ExprNode | (unique, 0x10000584, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x778304 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x778304 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x77830c | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000292d, 4), (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x77830c | 104 |
| expr_209 | ExprNode | None (ram, 0x778408, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x77830c | 105 |
| expr_211 | ExprNode | (unique, 0x1000292d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | load | 0x778310 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x778310 | 107 |
| expr_215 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x778310 | 108 |
| expr_217 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x1000058c, 8), (const, 0x4c0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x778310 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000059c, 8), (const, 0x2a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x778314 | 110 |
| expr_221 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x778314 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 4) (unique, 0x10002931, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x778314 | 112 |
| expr_225 | ExprNode | (unique, 0x10002931, 1) (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x77831c | 113 |
| expr_227 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x77831c | 114 |
| expr_229 | ExprNode | None (ram, 0x778408, 1), (unique, 0x1d00, 1) | — | — |
| stmt_230 | StmtNode | call | 0x778324 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x324050, 8), (const, 0xffffffff, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x778324 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x91, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x778324 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x91, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x778324 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x91, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x778324 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x91, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x778324 | 120 |
| expr_241 | ExprNode | (ram, 0x98cf04, 4) (ram, 0x98cf04, 4), (const, 0x91, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x778324 | 121 |
| expr_243 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0x91, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x778324 | 122 |
| expr_245 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x91, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x778324 | 123 |
| expr_247 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x91, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x778324 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x91, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x778324 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x91, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x778324 | 126 |
| expr_253 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x91, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x778324 | 127 |
| expr_255 | ExprNode | (ram, 0xdb3090, 1) (ram, 0xdb3090, 1), (const, 0x91, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x778324 | 128 |
| expr_257 | ExprNode | (ram, 0xdb3091, 1) (ram, 0xdb3091, 1), (const, 0x91, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x778324 | 129 |
| expr_259 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x91, 4) | — | — |
| stmt_260 | StmtNode | load | 0x778328 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10002465, 8) | — | — |
| stmt_262 | StmtNode | load | 0x778328 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x778328 | 132 |
| expr_265 | ExprNode | (unique, 0x100005b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x778328 | 133 |
| expr_267 | ExprNode | (unique, 0x100005bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x778328 | 134 |
| expr_269 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005bc, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x778328 | 135 |
| expr_271 | ExprNode | (unique, 0x10002465, 8) (unique, 0x100005b4, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x77832c | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x77832c | 137 |
| expr_275 | ExprNode | (unique, 0x100005d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x77832c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d4, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x778338 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x77833c | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x77833c | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x778340 | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x778340 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x778344 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x77834c | 145 |
| expr_291 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x77834c | 146 |
| expr_293 | ExprNode | None (ram, 0x778408, 1), (unique, 0x2b00, 1) | — | — |
| stmt_294 | StmtNode | load | 0x778350 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x778358 | 148 |
| expr_297 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | store | 0x77835c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x59b00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x77835c | 150 |
| expr_301 | ExprNode | (ram, 0x98cf04, 4) (ram, 0x98cf04, 4), (const, 0xcf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x77835c | 151 |
| expr_303 | ExprNode | (ram, 0xa76903, 1) (ram, 0xa76903, 1), (const, 0xcf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x77835c | 152 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7782a0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x1000290d, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x1000290d, 8) | inferred |
| 1 | 0x7782a0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2d, 4) | inferred |
| 2 | 0x7782a0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2d, 4) | inferred |
| 3 | 0x7782a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2d, 4) | inferred |
| 4 | 0x7782a0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2d, 4) | inferred |
| 5 | 0x7782a0 | (ram, 0x98cf04, 4) = indirect((ram, 0x98cf04, 4), (const, 0x2d, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (const, 0x2d, 4) | inferred |
| 6 | 0x7782a0 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x2d, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x2d, 4) | inferred |
| 7 | 0x7782a0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x2d, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x7782a0 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x2d, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x2d, 4) | inferred |
| 9 | 0x7782a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x7782a0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2d, 4) | inferred |
| 11 | 0x7782a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d, 4) | inferred |
| 12 | 0x7782a0 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x2d, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x2d, 4) | inferred |
| 13 | 0x7782a0 | (ram, 0xdb3091, 1) = indirect((ram, 0xdb3091, 1), (const, 0x2d, 4)) | (ram, 0xdb3091, 1) | (ram, 0xdb3091, 1), (const, 0x2d, 4) | inferred |
| 14 | 0x7782a0 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x2d, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x7782a0 | (unique, 0x1000290d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000290d, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x7782a4 | (unique, 0x1000051c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7782a4 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x4c0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000051c, 8), (const, 0x4c0, 8) | inferred |
| 18 | 0x7782a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052c, 8), (const, 0x4b, 8) | inferred |
| 19 | 0x7782a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10002915, 8) | exact |
| 20 | 0x7782a8 | (unique, 0x10002915, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002915, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7782b0 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffc, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffc, 2) | inferred |
| 22 | 0x7782b4 | *((unique, 0x1000291d, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0x1000291d, 8), (unique, 0x24300, 2) | exact |
| 23 | 0x7782b4 | (ram, 0x98cf04, 4) = indirect((ram, 0x98cf04, 4), (const, 0x3d, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x7782b4 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x3d, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x3d, 4) | inferred |
| 25 | 0x7782b4 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x3d, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x7782b4 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x3d, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x3d, 4) | inferred |
| 27 | 0x7782b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 28 | 0x7782b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3d, 4) | inferred |
| 29 | 0x7782b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3d, 4) | inferred |
| 30 | 0x7782b4 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x3d, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x3d, 4) | inferred |
| 31 | 0x7782b4 | (ram, 0xdb3091, 1) = indirect((ram, 0xdb3091, 1), (const, 0x3d, 4)) | (ram, 0xdb3091, 1) | (ram, 0xdb3091, 1), (const, 0x3d, 4) | inferred |
| 32 | 0x7782b4 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x3d, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x3d, 4) | inferred |
| 33 | 0x7782b4 | (unique, 0x1000291d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000291d, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x7782b8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x7782b8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 36 | 0x7782b8 | (unique, 0x10000544, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7782b8 | (unique, 0x10000554, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x4c0, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000544, 8), (const, 0x4c0, 8) | inferred |
| 38 | 0x7782b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000554, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000554, 8), (const, 0xa0, 8) | inferred |
| 39 | 0x7782bc | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x7782bc | if ((unique, 0x30800, 1)) goto (ram, 0x7782d0, 1) |  | (ram, 0x7782d0, 1), (unique, 0x30800, 1) | inferred |
| 41 | 0x7782c8 | (unique, 0xe300, 8) = ptradd((unique, 0x100004d4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004d4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 42 | 0x7782c8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x7782c8 | (unique, 0x100004d4, 8) = ptrsub((const, 0x0, 8), (const, 0xa97710, 8)) | (unique, 0x100004d4, 8) | (const, 0x0, 8), (const, 0xa97710, 8) | inferred |
| 44 | 0x7782cc | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 45 | 0x7782cc | if ((unique, 0x31500, 1)) goto (ram, 0x7790e8, 1) |  | (ram, 0x7790e8, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x7782d8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 47 | 0x7782d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x55, 4) | inferred |
| 48 | 0x7782d8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x55, 4) | inferred |
| 49 | 0x7782d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x55, 4) | inferred |
| 50 | 0x7782d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x55, 4) | inferred |
| 51 | 0x7782d8 | (ram, 0x98cf04, 4) = indirect((ram, 0x98cf04, 4), (const, 0x55, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (const, 0x55, 4) | inferred |
| 52 | 0x7782d8 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x55, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x55, 4) | inferred |
| 53 | 0x7782d8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x55, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x55, 4) | inferred |
| 54 | 0x7782d8 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x55, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x55, 4) | inferred |
| 55 | 0x7782d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x55, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x55, 4) | inferred |
| 56 | 0x7782d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x55, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x55, 4) | inferred |
| 57 | 0x7782d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x55, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x55, 4) | inferred |
| 58 | 0x7782d8 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x55, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x55, 4) | inferred |
| 59 | 0x7782d8 | (ram, 0xdb3091, 1) = indirect((ram, 0xdb3091, 1), (const, 0x55, 4)) | (ram, 0xdb3091, 1) | (ram, 0xdb3091, 1), (const, 0x55, 4) | inferred |
| 60 | 0x7782d8 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x55, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x55, 4) | inferred |
| 61 | 0x7782dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7782dc | if ((unique, 0x31600, 1)) goto (ram, 0x778408, 1) |  | (ram, 0x778408, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x7782e8 | (unique, 0x10002925, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x10002925, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 64 | 0x7782e8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5c, 4) | inferred |
| 65 | 0x7782e8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5c, 4) | inferred |
| 66 | 0x7782e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5c, 4) | inferred |
| 67 | 0x7782e8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4) | inferred |
| 68 | 0x7782e8 | (ram, 0x98cf04, 4) = indirect((ram, 0x98cf04, 4), (const, 0x5c, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (const, 0x5c, 4) | inferred |
| 69 | 0x7782e8 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x5c, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x5c, 4) | inferred |
| 70 | 0x7782e8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x5c, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x5c, 4) | inferred |
| 71 | 0x7782e8 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x5c, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x5c, 4) | inferred |
| 72 | 0x7782e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5c, 4) | inferred |
| 73 | 0x7782e8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5c, 4) | inferred |
| 74 | 0x7782e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5c, 4) | inferred |
| 75 | 0x7782e8 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x5c, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x5c, 4) | inferred |
| 76 | 0x7782e8 | (ram, 0xdb3091, 1) = indirect((ram, 0xdb3091, 1), (const, 0x5c, 4)) | (ram, 0xdb3091, 1) | (ram, 0xdb3091, 1), (const, 0x5c, 4) | inferred |
| 77 | 0x7782e8 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x5c, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x5c, 4) | inferred |
| 78 | 0x7782e8 | (register, 0x4000, 8) = cast((unique, 0x10002925, 8)) | (register, 0x4000, 8) | (unique, 0x10002925, 8) | inferred |
| 79 | 0x7782ec | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x7782f0 | if ((register, 0x108, 1)) goto (ram, 0x778408, 1) |  | (ram, 0x778408, 1), (register, 0x108, 1) | inferred |
| 81 | 0x7782f8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 82 | 0x7782f8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x69, 4) | inferred |
| 83 | 0x7782f8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x69, 4) | inferred |
| 84 | 0x7782f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | inferred |
| 85 | 0x7782f8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x69, 4) | inferred |
| 86 | 0x7782f8 | (ram, 0x98cf04, 4) = indirect((ram, 0x98cf04, 4), (const, 0x69, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (const, 0x69, 4) | inferred |
| 87 | 0x7782f8 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x69, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x69, 4) | inferred |
| 88 | 0x7782f8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x69, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x69, 4) | inferred |
| 89 | 0x7782f8 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x69, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x69, 4) | inferred |
| 90 | 0x7782f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69, 4) | inferred |
| 91 | 0x7782f8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x69, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x69, 4) | inferred |
| 92 | 0x7782f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x69, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x69, 4) | inferred |
| 93 | 0x7782f8 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x69, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x69, 4) | inferred |
| 94 | 0x7782f8 | (ram, 0xdb3091, 1) = indirect((ram, 0xdb3091, 1), (const, 0x69, 4)) | (ram, 0xdb3091, 1) | (ram, 0xdb3091, 1), (const, 0x69, 4) | inferred |
| 95 | 0x7782f8 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x69, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x69, 4) | inferred |
| 96 | 0x7782fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x7782fc | (unique, 0x1000056c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7782fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056c, 8), (const, 0x540, 8) | inferred |
| 99 | 0x778300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000584, 8) | exact |
| 100 | 0x778300 | (unique, 0x10000584, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x778304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x778304 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 103 | 0x77830c | (unique, 0x2400, 1) = int_sless((unique, 0x1000292d, 4), (const, 0x4, 4)) | (unique, 0x2400, 1) | (unique, 0x1000292d, 4), (const, 0x4, 4) | inferred |
| 104 | 0x77830c | if ((unique, 0x2400, 1)) goto (ram, 0x778408, 1) |  | (ram, 0x778408, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x77830c | (unique, 0x1000292d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000292d, 4) | (unique, 0x48f00, 4) | inferred |
| 106 | 0x778310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x778310 | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x778310 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x4c0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x1000058c, 8), (const, 0x4c0, 8) | inferred |
| 109 | 0x778310 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000059c, 8), (const, 0x2a, 8) | inferred |
| 110 | 0x778314 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 111 | 0x778314 | (register, 0x4040, 4) = int_zext((unique, 0x10002931, 1)) | (register, 0x4040, 4) | (unique, 0x10002931, 1) | inferred |
| 112 | 0x778314 | (unique, 0x10002931, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10002931, 1) | (unique, 0x4a100, 1) | inferred |
| 113 | 0x77831c | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 114 | 0x77831c | if ((unique, 0x1d00, 1)) goto (ram, 0x778408, 1) |  | (ram, 0x778408, 1), (unique, 0x1d00, 1) | inferred |
| 115 | 0x778324 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 116 | 0x778324 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x91, 4) | inferred |
| 117 | 0x778324 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x91, 4) | inferred |
| 118 | 0x778324 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x91, 4) | inferred |
| 119 | 0x778324 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x91, 4) | inferred |
| 120 | 0x778324 | (ram, 0x98cf04, 4) = indirect((ram, 0x98cf04, 4), (const, 0x91, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (const, 0x91, 4) | inferred |
| 121 | 0x778324 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x91, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x91, 4) | inferred |
| 122 | 0x778324 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x91, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x91, 4) | inferred |
| 123 | 0x778324 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x91, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x91, 4) | inferred |
| 124 | 0x778324 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x91, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x91, 4) | inferred |
| 125 | 0x778324 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x91, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x91, 4) | inferred |
| 126 | 0x778324 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x91, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x91, 4) | inferred |
| 127 | 0x778324 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x91, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x91, 4) | inferred |
| 128 | 0x778324 | (ram, 0xdb3091, 1) = indirect((ram, 0xdb3091, 1), (const, 0x91, 4)) | (ram, 0xdb3091, 1) | (ram, 0xdb3091, 1), (const, 0x91, 4) | inferred |
| 129 | 0x778324 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x91, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x91, 4) | inferred |
| 130 | 0x778328 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10002465, 8) | exact |
| 131 | 0x778328 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 132 | 0x778328 | (unique, 0x100005b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x778328 | (unique, 0x100005bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x778328 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005bc, 8), (const, 0x4, 8) | inferred |
| 135 | 0x778328 | (unique, 0x10002465, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x0, 8)) | (unique, 0x10002465, 8) | (unique, 0x100005b4, 8), (const, 0x0, 8) | inferred |
| 136 | 0x77832c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x77832c | (unique, 0x100005d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x77832c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d4, 8), (const, 0x8, 8) | inferred |
| 139 | 0x778338 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x77833c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x77833c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x778340 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 143 | 0x778340 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x778344 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 145 | 0x77834c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 146 | 0x77834c | if ((unique, 0x2b00, 1)) goto (ram, 0x778408, 1) |  | (ram, 0x778408, 1), (unique, 0x2b00, 1) | inferred |
| 147 | 0x778350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 148 | 0x778358 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 149 | 0x77835c | *((register, 0x4008, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x59b00, 4) | exact |
| 150 | 0x77835c | (ram, 0x98cf04, 4) = indirect((ram, 0x98cf04, 4), (const, 0xcf, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (const, 0xcf, 4) | inferred |
| 151 | 0x77835c | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0xcf, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0xcf, 4) | inferred |
| 152 | 0x77835c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xcf, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xcf, 4) | inferred |
| 153 | 0x77835c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xcf, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xcf, 4) | inferred |
| 154 | 0x77835c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcf, 4) | inferred |
| 155 | 0x77835c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcf, 4) | inferred |
| 156 | 0x77835c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcf, 4) | inferred |
| 157 | 0x77835c | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0xcf, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0xcf, 4) | inferred |
| 158 | 0x77835c | (ram, 0xdb3091, 1) = indirect((ram, 0xdb3091, 1), (const, 0xcf, 4)) | (ram, 0xdb3091, 1) | (ram, 0xdb3091, 1), (const, 0xcf, 4) | inferred |
| 159 | 0x77835c | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xcf, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xcf, 4) | inferred |
| 160 | 0x778360 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 161 | 0x778360 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd1, 4) | inferred |
| 162 | 0x778360 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd1, 4) | inferred |
| 163 | 0x778360 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd1, 4) | inferred |
| 164 | 0x778360 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4) | inferred |
| 165 | 0x778360 | (ram, 0x98cf04, 4) = indirect((ram, 0x98cf04, 4), (const, 0xd1, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (const, 0xd1, 4) | inferred |
| 166 | 0x778360 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0xd1, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0xd1, 4) | inferred |
| 167 | 0x778360 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xd1, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xd1, 4) | inferred |
| 168 | 0x778360 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xd1, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xd1, 4) | inferred |
| 169 | 0x778360 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd1, 4) | inferred |
| 170 | 0x778360 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd1, 4) | inferred |
| 171 | 0x778360 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd1, 4) | inferred |
| 172 | 0x778360 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0xd1, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0xd1, 4) | inferred |
| 173 | 0x778360 | (ram, 0xdb3091, 1) = indirect((ram, 0xdb3091, 1), (const, 0xd1, 4)) | (ram, 0xdb3091, 1) | (ram, 0xdb3091, 1), (const, 0xd1, 4) | inferred |
| 174 | 0x778360 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xd1, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xd1, 4) | inferred |
| 175 | 0x778364 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000246d, 8) | exact |
| 176 | 0x778364 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 177 | 0x778364 | (unique, 0x100005ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x778364 | (unique, 0x100005f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x778364 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005f4, 8), (const, 0x4, 8) | inferred |
| 180 | 0x778364 | (unique, 0x1000246d, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x0, 8)) | (unique, 0x1000246d, 8) | (unique, 0x100005ec, 8), (const, 0x0, 8) | inferred |
| 181 | 0x778368 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x778368 | (unique, 0x1000060c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x778368 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060c, 8), (const, 0x8, 8) | inferred |
| 184 | 0x778374 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x778378 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 186 | 0x778378 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x77837c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 188 | 0x77837c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x778380 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 190 | 0x778388 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 191 | 0x778388 | if ((unique, 0x2b00, 1)) goto (ram, 0x7783ac, 1) |  | (ram, 0x7783ac, 1), (unique, 0x2b00, 1) | inferred |
| 192 | 0x77838c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10002475, 8) | exact |
| 193 | 0x77838c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 194 | 0x77838c | (unique, 0x10000624, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x77838c | (unique, 0x10000634, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 196 | 0x77838c | (unique, 0x1000063c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x77838c | (unique, 0x1000064c, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000624, 8), (const, 0x0, 8) | inferred |
| 198 | 0x77838c | (unique, 0x1000065c, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0x1000063c, 8), (const, 0x0, 8) | inferred |
| 199 | 0x77838c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000064c, 8), (const, 0x68, 8) | inferred |
| 200 | 0x77838c | (unique, 0x10000674, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x68, 8)) | (unique, 0x10000674, 8) | (unique, 0x1000065c, 8), (const, 0x68, 8) | inferred |
| 201 | 0x77838c | (unique, 0x10000684, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x0, 8)) | (unique, 0x10000684, 8) | (unique, 0x10000674, 8), (const, 0x0, 8) | inferred |
| 202 | 0x77838c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000684, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000684, 8), (const, 0x4, 8) | inferred |
| 203 | 0x77838c | (unique, 0x10002475, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x0, 8)) | (unique, 0x10002475, 8) | (unique, 0x10000634, 8), (const, 0x0, 8) | inferred |
| 204 | 0x778390 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x778390 | (unique, 0x1000069c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x778390 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (unique, 0x1000069c, 8), (const, 0x0, 8) | inferred |
| 207 | 0x778390 | (unique, 0x100006bc, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x68, 8)) | (unique, 0x100006bc, 8) | (unique, 0x100006ac, 8), (const, 0x68, 8) | inferred |
| 208 | 0x778390 | (unique, 0x100006cc, 8) = ptrsub((unique, 0x100006bc, 8), (const, 0x0, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100006bc, 8), (const, 0x0, 8) | inferred |
| 209 | 0x778390 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cc, 8), (const, 0x8, 8) | inferred |
| 210 | 0x778394 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x778398 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x778398 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 213 | 0x77839c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x77839c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x7783a0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 216 | 0x7783a4 | (register, 0x100, 1) = float_lessequal((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x7783a8 | if ((register, 0x100, 1)) goto (ram, 0x7783fc, 1) |  | (ram, 0x7783fc, 1), (register, 0x100, 1) | inferred |
| 218 | 0x7783ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x7783ac | (unique, 0x100006e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7783ac | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100006e4, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7783ac | (unique, 0x10000704, 8) = ptrsub((unique, 0x100006f4, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x100006f4, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7783ac | (unique, 0x10000714, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x0, 8)) | (unique, 0x10000714, 8) | (unique, 0x10000704, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7783ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000714, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000714, 8), (const, 0x18, 8) | inferred |
| 224 | 0x7783b0 | (unique, 0x1000072c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7783b0 | (unique, 0x1000073c, 8) = ptrsub((unique, 0x1000072c, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (unique, 0x1000072c, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7783b0 | (unique, 0x1000074c, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x0, 8)) | (unique, 0x1000074c, 8) | (unique, 0x1000073c, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7783b0 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x1000074c, 8), (const, 0x0, 8)) | (unique, 0x1000075c, 8) | (unique, 0x1000074c, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7783b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000075c, 8), (const, 0x8, 8) | inferred |
| 229 | 0x7783b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 230 | 0x7783bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7783c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 232 | 0x7783c0 | (unique, 0x3b500, 8) = phi((unique, 0x100028f5, 8), (unique, 0x100028fd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100028f5, 8), (unique, 0x100028fd, 8) | inferred |
| 233 | 0x7783c0 | (unique, 0x100028f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100028f5, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x7783c0 | (unique, 0x100028fd, 8) = copy((unique, 0x10002933, 8)) | (unique, 0x100028fd, 8) | (unique, 0x10002933, 8) | inferred |
| 235 | 0x7783c0 | (unique, 0x10002933, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002933, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x7783c4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 237 | 0x7783c4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 238 | 0x7783c4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 239 | 0x7783c4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 240 | 0x7783c4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x156, 4) | inferred |
| 241 | 0x7783c4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x156, 4) | inferred |
| 242 | 0x7783c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x156, 4) | inferred |
| 243 | 0x7783c4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x156, 4) | inferred |
| 244 | 0x7783c4 | (ram, 0x98cf04, 4) = indirect((ram, 0x98cf04, 4), (const, 0x156, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (const, 0x156, 4) | inferred |
| 245 | 0x7783c4 | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x156, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x156, 4) | inferred |
| 246 | 0x7783c4 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x156, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x156, 4) | inferred |
| 247 | 0x7783c4 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x156, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x156, 4) | inferred |
| 248 | 0x7783c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x156, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x156, 4) | inferred |
| 249 | 0x7783c4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x156, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x156, 4) | inferred |
| 250 | 0x7783c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x156, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x156, 4) | inferred |
| 251 | 0x7783c4 | (ram, 0xdb3090, 1) = indirect((ram, 0xdb3090, 1), (const, 0x156, 4)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (const, 0x156, 4) | inferred |
| 252 | 0x7783c4 | (ram, 0xdb3091, 1) = indirect((ram, 0xdb3091, 1), (const, 0x156, 4)) | (ram, 0xdb3091, 1) | (ram, 0xdb3091, 1), (const, 0x156, 4) | inferred |
| 253 | 0x7783c4 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x156, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x156, 4) | inferred |
| 254 | 0x7783c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000256d, 8) | exact |
| 255 | 0x7783c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 256 | 0x7783c8 | (unique, 0x1000077c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7783c8 | (unique, 0x10000784, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000784, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 258 | 0x7783c8 | (unique, 0x10000794, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (unique, 0x10000784, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7783c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000794, 8), (const, 0x4, 8) | inferred |
| 260 | 0x7783c8 | (unique, 0x1000247d, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x0, 8)) | (unique, 0x1000247d, 8) | (unique, 0x1000077c, 8), (const, 0x0, 8) | inferred |
| 261 | 0x7783c8 | (unique, 0x1000256d, 8) = ptrsub((unique, 0x1000247d, 8), (const, 0x0, 8)) | (unique, 0x1000256d, 8) | (unique, 0x1000247d, 8), (const, 0x0, 8) | inferred |
| 262 | 0x7783cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x7783cc | (unique, 0x100007ac, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007ac, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7783cc | (unique, 0x100007bc, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x0, 8)) | (unique, 0x100007bc, 8) | (unique, 0x100007ac, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7783cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007bc, 8), (const, 0x8, 8) | inferred |
| 266 | 0x7783d4 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 267 | 0x7783d8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x7783dc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 269 | 0x7783e4 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 270 | 0x7783e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 271 | 0x7783e8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 272 | 0x7783ec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 273 | 0x7783ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 274 | 0x7783f0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 275 | 0x7783f8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42480000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 276 | 0x7783f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x778430, 1) |  | (ram, 0x778430, 1), (unique, 0x2b00, 1) | inferred |
| 277 | 0x7783fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 278 | 0x7783fc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 279 | 0x7783fc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 280 | 0x7783fc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 281 | 0x7783fc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 282 | 0x7783fc | (ram, 0x98cf04, 4) = phi((ram, 0x98cf04, 4), (ram, 0x98cf04, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (ram, 0x98cf04, 4) | inferred |
| 283 | 0x7783fc | (ram, 0xa76903, 1) = phi((ram, 0xa76903, 1), (ram, 0xa76903, 1)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (ram, 0xa76903, 1) | inferred |
| 284 | 0x7783fc | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 285 | 0x7783fc | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 286 | 0x7783fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 287 | 0x7783fc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 288 | 0x7783fc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 289 | 0x7783fc | (ram, 0xdb3090, 1) = phi((ram, 0xdb3090, 1), (ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (ram, 0xdb3090, 1) | inferred |
| 290 | 0x7783fc | (ram, 0xdb3091, 1) = phi((ram, 0xdb3091, 1), (ram, 0xdb3091, 1)) | (ram, 0xdb3091, 1) | (ram, 0xdb3091, 1), (ram, 0xdb3091, 1) | inferred |
| 291 | 0x7783fc | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 292 | 0x778400 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 293 | 0x778404 | branch((ram, 0x77842c, 1)) |  | (ram, 0x77842c, 1) | inferred |
| 294 | 0x778408 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 295 | 0x778408 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 296 | 0x778408 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 297 | 0x778408 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 298 | 0x778408 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 299 | 0x778408 | (ram, 0x98cf04, 4) = phi((ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0x98cf04, 4), (ram, 0... | inferred |
| 300 | 0x778408 | (ram, 0xa76903, 1) = phi((ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0xa76903, 1), (ram, 0... | inferred |
| 301 | 0x778408 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0... | inferred |
| 302 | 0x778408 | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0... | inferred |
| 303 | 0x778408 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 304 | 0x778408 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 305 | 0x778408 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 306 | 0x778408 | (ram, 0xdb3090, 1) = phi((ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1)) | (ram, 0xdb3090, 1) | (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0xdb3090, 1), (ram, 0... | inferred |
| 307 | 0x778408 | (ram, 0xdb3091, 1) = phi((ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1)) | (ram, 0xdb3091, 1) | (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0xdb3091, 1), (ram, 0... | inferred |
| 308 | 0x778408 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0... | inferred |
| 309 | 0x778408 | (unique, 0x100007d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x778408 | (unique, 0x100007e4, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0x0, 8)) | (unique, 0x100007e4, 8) | (unique, 0x100007d4, 8), (const, 0x0, 8) | inferred |
| 311 | 0x778408 | (unique, 0x100007f4, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x0, 8)) | (unique, 0x100007f4, 8) | (unique, 0x100007e4, 8), (const, 0x0, 8) | inferred |
| 312 | 0x778408 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007f4, 8), (const, 0x32, 8) | inferred |
| 313 | 0x77840c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b9, 2) | inferred |
| 314 | 0x778410 | if ((register, 0x108, 1)) goto (ram, 0x778430, 1) |  | (ram, 0x778430, 1), (register, 0x108, 1) | inferred |
| 315 | 0x778414 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 316 | 0x778414 | (unique, 0x1000080c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000080c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x778414 | (unique, 0x1000081c, 8) = ptrsub((unique, 0x1000080c, 8), (const, 0x0, 8)) | (unique, 0x1000081c, 8) | (unique, 0x1000080c, 8), (const, 0x0, 8) | inferred |
| 318 | 0x778414 | (unique, 0x1000082c, 8) = ptrsub((unique, 0x1000081c, 8), (const, 0x0, 8)) | (unique, 0x1000082c, 8) | (unique, 0x1000081c, 8), (const, 0x0, 8) | inferred |
| 319 | 0x778414 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000082c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000082c, 8), (const, 0x5a, 8) | inferred |
| 320 | 0x778418 | (unique, 0x24300, 1) = int_and((unique, 0x10002932, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10002932, 1), (const, 0xf8, 1) | inferred |
| 321 | 0x778418 | (unique, 0x10002932, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10002932, 1) | (unique, 0x4a100, 1) | inferred |
| 322 | 0x77841c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x40, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x40, 1) | inferred |
| 323 | 0x778420 | if ((register, 0x108, 1)) goto (ram, 0x778430, 1) |  | (ram, 0x778430, 1), (register, 0x108, 1) | inferred |
| 324 | 0x778424 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 325 | 0x778428 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 326 | 0x77842c | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 327 | 0x77842c | (register, 0x4040, 4) = phi((unique, 0x59b00, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x59b00, 4), (unique, 0x59b00, 4) | inferred |
| 328 | 0x77842c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 329 | 0x77842c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 330 | 0x77842c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 331 | 0x77842c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 332 | 0x77842c | (ram, 0x98cf04, 4) = indirect((ram, 0x98cf04, 4), (const, 0x1a3, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (const, 0x1a3, 4) | inferred |
| 333 | 0x77842c | (ram, 0x98cf04, 4) = phi((ram, 0x98cf04, 4), (ram, 0x98cf04, 4)) | (ram, 0x98cf04, 4) | (ram, 0x98cf04, 4), (ram, 0x98cf04, 4) | inferred |
| 334 | 0x77842c | (ram, 0xa76903, 1) = indirect((ram, 0xa76903, 1), (const, 0x1a3, 4)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (const, 0x1a3, 4) | inferred |
| 335 | 0x77842c | (ram, 0xa76903, 1) = phi((ram, 0xa76903, 1), (ram, 0xa76903, 1)) | (ram, 0xa76903, 1) | (ram, 0xa76903, 1), (ram, 0xa76903, 1) | inferred |
| 336 | 0x77842c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x1a3, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x1a3, 4) | inferred |

---

[Next part →](CAutomobile_ProcessAI_0x778274_2.md)