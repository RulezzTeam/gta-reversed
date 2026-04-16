_Part 1 of 3_ | [Next part](CPlayerInfo_Process_0x5ed8b0_2.md)

---

# Function: `Process`

> **Qualified Name:** `CPlayerInfo::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ed8b0` |
| **Signature** | `void Process(CPlayerInfo * this, Int32 PlayerNumber)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1855 |
| **Body Range** | `0x5ed8b0` .. `0x5ef5ab` |

## Function Metadata

**Comment:**

player.cpp:240
DWARF DIE: a3c4a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CPlayerInfo * this, Int32 PlayerNumber)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ed8b0
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void Process(CPlayerInfo * this, Int32 PlayerNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: WorkOutEnergyFromHunger @ 0x5ef5ac | CPlayerInfo
 * CALLEE: SetNewRecordStat @ 0x320d20 | CStats
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * CALLEE: StreamParachuteWeapon @ 0x5ed738 | CPlayerInfo
 * CALLEE: CalcRoadDensity @ 0x330700 | CPathFind
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: IsTargetingActive @ 0x3202e0 | CCamera
 * CALLEE: FindObjectToSteal @ 0x5ef89c | CPlayerInfo
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoPickUpEntity @ 0x32f350 | CTaskComplexGoPickUpEntity
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: RestoreWithJumpCut @ 0x3263c0 | CCamera
 * CALLEE: Process @ 0x323250 | CCamera
 * CALLEE: Stop @ 0x31f1d0 | CTimer
 * CALLEE: RequestObjectsInFrustum @ 0x32c3d0 | CRenderer
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: Update @ 0x321fd0 | CTimer
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CBike * | CBike
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined1 * | undefined1
 * TYPE: eWeaponType | eWeaponType
 * TYPE: char | char
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: CPedIntelligence * | CPedIntelligence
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
 * TYPE: CTaskComplexGoPickUpEntity * | CTaskComplexGoPickUpEntity
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTask * | CTask
 */

/* WARNING: Removing unreachable block (ram,0x005ef450) */
/* WARNING: Removing unreachable block (ram,0x005ef464) */
/* WARNING: Removing unreachable block (ram,0x005ef3a0) */
/* WARNING: Removing unreachable block (ram,0x005ef43c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonEnterCar": ignoring overlapping field "m_fRadians" */
/* player.cpp:240
   DWARF DIE: a3c4a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CPlayerInfo * this, Int32 PlayerNumber) */

void __thiscall CPlayerInfo::Process(CPlayerInfo *this,Int32 PlayerNumber)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  CSimpleTransform *pCVar3;
  CBike *pBike;
  CSimpleTransform *pCVar4;
  CVehicle *pCVar5;
  UInt32 UVar6;
  eWeaponType eVar7;
  char cVar8;
  short sVar9;
  uint uVar10;
  CAEAudioEntity *pCVar11;
  bool bVar12;
  bool bVar13;
  Bool8 BVar14;
  int16 iVar15;
  UInt16 UVar16;
  int iVar17;
  uint uVar18;
  CNodeAddress CVar19;
  eVehicleAppearance eVar20;
  CPad *this_00;
  CObject *pEntity;
  CTask *pCVar22;
  CTaskSimpleHoldEntity *pCVar23;
  CTaskSimpleFight *pCVar24;
  CTaskComplexGoPickUpEntity *this_01;
  CTaskSimpleSwim *pCVar25;
  CPad *pCVar26;
  CTaskSimpleJetPack *pCVar27;
  CTaskComplexLeaveCar *pCVar28;
  CTask *pCVar29;
  CPlayerPed *pCVar30;
  ulong uVar31;
  CBike *pCVar32;
  CPlayerPedData *pCVar33;
  CVehicle *pCVar34;
  uint32 uVar35;
  CVehicle *pCVar36;
  CEntity *pCVar37;
  CPlayerPed *pCVar38;
  CPlayerPed *pCVar39;
  CVehicle *pCVar40;
  int iVar41;
  CMatrix *pCVar42;
  CVehicle *pCVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  CPedIntelligence *pCVar46;
  uint uVar47;
  undefined8 uVar48;
  int iVar49;
  undefined8 extraout_d0;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined8 in_d3;
  CVector SearchCoors;
  int local_c8;
  float local_c4;
  CVehicle *local_c0;
  CEventScriptCommand local_b8;
  CPlayerInfo *pCVar21;
  
                    /* Unresolved local var: Bool8 ResetTaxiTimer@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: UInt32 CurrentTime@[???]
                       Unresolved local var: UInt32 Difference@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: Int32 LoopX@[???]
                       Unresolved local var: CVector DropCoors@[???]
                       Unresolved local var: CVector Delta@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: bool CoopPassenger@[???] */
  this_00 = CPad::GetPad(PlayerNumber);
  pCVar30 = this->pPed;
  uVar35 = CTimer::m_snTimeInMilliseconds;
  if ((this->bTaxiTimerScore == '\0') || (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) {
LAB_005ed934:
    this->TaxiTimer = uVar35;
  }
  else {
    pCVar36 = (pCVar30->super_CPed).m_pMyVehicle;
    sVar9 = (pCVar36->super_CPhysical).super_CEntity.m_nModelIndex;
    if (((sVar9 != 0x1b6) && (sVar9 != 0x1a4)) ||
       (((CPlayerPed *)pCVar36->pDriver != pCVar30 || (pCVar36->m_nNumPassengers == '\0'))))
    goto LAB_005ed934;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    UVar6 = this->TaxiTimer;
    if (999 < CTimer::m_snTimeInMilliseconds - UVar6) {
      uVar18 = ((CTimer::m_snTimeInMilliseconds - 1000) - UVar6) / 1000;
      this->Score = this->Score + uVar18 + 1;
      uVar35 = UVar6 + uVar18 * 1000 + 1000;
      goto LAB_005ed934;
    }
  }
  if ((((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
     (pCVar36 = (pCVar30->super_CPed).m_pMyVehicle, pCVar36 == (CVehicle *)0x0)) {
LAB_005ed99c:
    this->nCarTwoWheelCounter = 0;
    this->nCarLess3WheelCounter = 0;
    this->nBikeRearWheelCounter = 0;
    this->nBikeFrontWheelCounter = 0;
    this->nTempBufferCounter = 0;
  }
  else if (pCVar36->m_baseVehicleType == 9) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: CBike * pBike@[???] */
    fVar50 = *(float *)&pCVar36[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
                        m_pPhysicalEntity;
    if (((fVar50 == 1.0) &&
        (*(float *)((long)&pCVar36[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
                           m_pPhysicalEntity + 4) == 1.0)) && (this->nBikeFrontWheelCounter == 0)) {
      if (((1.0 <= (float)pCVar36[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
                          m_AudioEvent) &&
          (1.0 <= pCVar36[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.m_ClientVariable
          )) || ((pCVar36->super_CPhysical).m_fDamageImpulseMagnitude != 0.0)) {
        uVar18 = this->nBikeRearWheelCounter;
        if (uVar18 != 0) {
          uVar47 = this->nTempBufferCounter;
          if (uVar47 < 500) {
LAB_005eecd0:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
            this->nTempBufferCounter = uVar47 + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
            goto LAB_005ee8c8;
          }
          if (0x270 < uVar18 >> 3) {
            this->nBestBikeWheelieTimeMs = uVar18;
            uVar18 = (uint)((ulong)uVar18 * 0x10624dd3 >> 0x20);
            this->fBestBikeWheelieDistM = this->fBikeRearWheelDist;
            goto LAB_005eda60;
          }
        }
LAB_005eda74:
        this->nBikeRearWheelCounter = 0;
        this->fBikeRearWheelDist = 0.0;
        goto LAB_005ee8c4;
      }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      uVar18 = (uint)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      fVar50 = (float)NEON_ucvtf(this->nTempBufferCounter);
      this->nBikeRearWheelCounter = this->nBikeRearWheelCounter + uVar18;
      fVar50 = fVar50 + (float)uVar18 * -0.2;
      in_d3 = 0;
      if (fVar50 <= 0.0) {
        fVar50 = 0.0;
      }
      this->fBikeRearWheelDist =
           (pCVar36->super_CPhysical).m_fTrueDistanceTravelled + this->fBikeRearWheelDist;
      this->nTempBufferCounter = (int)fVar50;
    }
    else {
      uVar18 = this->nBikeRearWheelCounter;
      if (uVar18 != 0) {
        if (0x270 < uVar18 >> 3) {
          this->nBestBikeWheelieTimeMs = uVar18;
          this->fBestBikeWheelieDistM = this->fBikeRearWheelDist;
          uVar18 = (uint)((ulong)uVar18 * 0x10624dd3 >> 0x20);
LAB_005eda60:
          CStats::SetNewRecordStat(0x11,(float)(uVar18 >> 6));
          CStats::SetNewRecordStat(10,this->fBikeRearWheelDist);
        }
        goto LAB_005eda74;
      }
      if (((float)pCVar36[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.m_AudioEvent ==
           1.0) && (pCVar36[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
                    m_ClientVariable == 1.0)) {
        if (((fVar50 < 1.0) ||
            (*(float *)((long)&pCVar36[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
                               m_pPhysicalEntity + 4) < 1.0)) &&
           ((pCVar36->super_CPhysical).m_fDamageImpulseMagnitude == 0.0)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
          uVar18 = (uint)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
          fVar50 = (float)NEON_ucvtf(this->nTempBufferCounter);
          this->nBikeFrontWheelCounter = this->nBikeFrontWheelCounter + uVar18;
          fVar50 = fVar50 + (float)uVar18 * -0.2;
          in_d3 = 0;
          if (fVar50 <= 0.0) {
            fVar50 = 0.0;
          }
          this->fBikeFrontWheelDist =
               (pCVar36->super_CPhysical).m_fTrueDistanceTravelled + this->fBikeFrontWheelDist;
          this->nTempBufferCounter = (int)fVar50;
          goto LAB_005ee8c8;
        }
        uVar18 = this->nBikeFrontWheelCounter;
        if (uVar18 != 0) {
          uVar47 = this->nTempBufferCounter;
          if (uVar47 < 500) goto LAB_005eecd0;
          goto joined_r0x005ee888;
        }
      }
      else {
        uVar18 = this->nBikeFrontWheelCounter;
joined_r0x005ee888:
        if (1999 < uVar18) {
          this->nBestBikeStoppieTimeMs = uVar18;
          this->fBestBikeStoppieDistM = this->fBikeFrontWheelDist;
          CStats::SetNewRecordStat(0x12,(float)(uVar18 / 1000));
          CStats::SetNewRecordStat(0xb,this->fBikeFrontWheelDist);
        }
      }
      this->nBikeFrontWheelCounter = 0;
      this->fBikeFrontWheelDist = 0.0;
LAB_005ee8c4:
      this->nTempBufferCounter = 0;
    }
LAB_005ee8c8:
    this->nCarTwoWheelCounter = 0;
    this->nCarLess3WheelCounter = 0;
  }
  else {
    if (pCVar36->m_baseVehicleType != 0) goto LAB_005ed99c;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CAutomobile * pCar@[???] */
    if (*(byte *)&pCVar36[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                  m_ListenerVolume < 3) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      this->nCarLess3WheelCounter =
           this->nCarLess3WheelCounter + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    }
    else {
      this->nCarLess3WheelCounter = 0;
    }
    fVar50 = *(float *)(pCVar36[1].m_VehicleAudioEntity.m_EngineSounds + 2);
    if ((fVar50 == 1.0) &&
       (*(float *)&pCVar36[1].m_VehicleAudioEntity.m_EngineSounds[2].field_0x4 == 1.0)) {
      if ((1.0 <= *(float *)&pCVar36[1].m_VehicleAudioEntity.m_EngineSounds[1].SoundPtr) ||
         (1.0 <= *(float *)((long)&pCVar36[1].m_VehicleAudioEntity.m_EngineSounds[1].SoundPtr + 4)))
      {
LAB_005ee214:
        uVar18 = this->nCarTwoWheelCounter;
        if (uVar18 == 0) goto LAB_005ee44c;
        if (499 < this->nTempBufferCounter) goto joined_r0x005ee414;
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        this->nTempBufferCounter =
             this->nTempBufferCounter + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      }
      else {
LAB_005ee19c:
                    /* Begin: inline float GetDamageImpulseMagnitude(CPhysical * this) */
        if ((pCVar36->super_CPhysical).m_fDamageImpulseMagnitude != 0.0) goto LAB_005ee214;
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        uVar18 = (uint)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
        fVar50 = (float)NEON_ucvtf(this->nTempBufferCounter);
        this->nCarTwoWheelCounter = this->nCarTwoWheelCounter + uVar18;
        fVar50 = fVar50 + (float)uVar18 * -0.5;
        in_d3 = 0;
        if (fVar50 <= 0.0) {
          fVar50 = 0.0;
        }
        this->fCarTwoWheelDist =
             (pCVar36->super_CPhysical).m_fTrueDistanceTravelled + this->fCarTwoWheelDist;
        this->nTempBufferCounter = (int)fVar50;
      }
    }
    else {
      if ((*(float *)&pCVar36[1].m_VehicleAudioEntity.m_EngineSounds[1].SoundPtr == 1.0) &&
         (*(float *)((long)&pCVar36[1].m_VehicleAudioEntity.m_EngineSounds[1].SoundPtr + 4) == 1.0))
      {
        if ((fVar50 < 1.0) &&
           (*(float *)&pCVar36[1].m_VehicleAudioEntity.m_EngineSounds[2].field_0x4 < 1.0))
        goto LAB_005ee19c;
        goto LAB_005ee214;
      }
      uVar18 = this->nCarTwoWheelCounter;
      if (uVar18 == 0) goto LAB_005ee458;
joined_r0x005ee414:
      if (1999 < uVar18) {
        this->nBestCarTwoWheelsTimeMs = uVar18;
        this->fBestCarTwoWheelsDistM = this->fCarTwoWheelDist;
        CStats::SetNewRecordStat(0x13,(float)(uVar18 / 1000));
        CStats::SetNewRecordStat(0xc,this->fCarTwoWheelDist);
      }
LAB_005ee44c:
      this->nCarTwoWheelCounter = 0;
      this->fCarTwoWheelDist = 0.0;
      this->nTempBufferCounter = 0;
    }
LAB_005ee458:
    this->nBikeRearWheelCounter = 0;
    this->nBikeFrontWheelCounter = 0;
  }
  WorkOutEnergyFromHunger(this);
  iVar17 = this->Score - this->DisplayScore;
  if (iVar17 != 0) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: Int32 Diff@[???]
                       Unresolved local var: Int32 AbsDiff@[???]
                       Unresolved local var: Int32 Change@[???] */
    iVar49 = -iVar17;
    if (-1 < iVar17) {
      iVar49 = iVar17;
    }
    if (iVar49 < 0x186a1) {
      if (iVar49 < 0x2711) {
        if (iVar49 < 0x3e9) {
          iVar41 = 0x2a;
          if (iVar49 < 0x33) {
            iVar41 = 1;
          }
        }
        else {
          iVar41 = 0x7b;
        }
      }
      else {
        iVar41 = 0x4d2;
      }
    }
    else {
      iVar41 = 0x3039;
    }
    iVar49 = -iVar41;
    if (-1 < iVar17) {
      iVar49 = iVar41;
    }
    this->DisplayScore = this->DisplayScore + iVar49;
  }
  fVar50 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_MAX_HEALTH);
  (this->pPed->super_CPed).m_nMaxHealth = fVar50;
  this->MaxHealth = (UInt8)(int)(this->pPed->super_CPed).m_nMaxHealth;
  if ((((this->pPed->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
     (fVar50 = CStats::GetStatValue(0xdf), fVar50 < 400.0)) {
                    /* Begin: inline void StreamParachuteWeapon(CPlayerInfo * this, bool
                       bAllowParachute) */
    if ((this->m_bParachuteReferenced != false) &&
       (CGameLogic::IsCoopGameGoingOn(), this->m_bParachuteReferenced != false)) {
      CStreaming::SetModelIsDeletable(0x173);
      this->m_bParachuteReferenced = false;
      this->m_nRequireParachuteTimer = 0;
    }
  }
  else {
    StreamParachuteWeapon(this,true);
  }
  if (((byte)CTimer::m_FrameCounter & 0xf) == 0) {
    pCVar30 = this->pPed;
    if (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) {
      pCVar30 = (CPlayerPed *)(pCVar30->super_CPed).m_pMyVehicle;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar42 = (pCVar30->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar4 = &(pCVar30->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar42 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar42->tx;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar42 = (pCVar30->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar30->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar42 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar42->tx;
    }
    fVar50 = CPathFind::CalcRoadDensity
                       (&ThePaths,(pCVar4->m_translate).super_RwV3d.x,
                        (pCVar3->m_translate).super_RwV3d.y);
    this->RoadDensityAroundPlayer = fVar50;
  }
  else {
    fVar50 = this->RoadDensityAroundPlayer;
  }
  fVar50 = (fVar50 + -1.0) * 0.6 + 1.0;
  pCVar30 = this->pPed;
  if (fVar50 <= 0.5) {
    fVar50 = 0.5;
  }
  fVar50 = (float)NEON_fminnm(fVar50,0x3fb9999a);
  this->RoadDensityAroundPlayer = fVar50;
  if ((((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
     (pCVar36 = (pCVar30->super_CPed).m_pMyVehicle, pCVar36 == (CVehicle *)0x0)) {
    bVar12 = false;
  }
  else {
    bVar12 = CVehicle::IsPassenger(pCVar36,&pCVar30->super_CPed);
    pCVar30 = this->pPed;
  }
  bVar13 = CCamera::IsTargetingActive(&TheCamera,pCVar30);
  pCVar21 = (CPlayerInfo *)(ulong)bVar13;
  if (((bVar12 == false) && (bVar13)) ||
     (pCVar30 = this->pPed,
     (*(ulong *)&(pCVar30->super_CPed).m_nPedFlags.field_0x8 & 0x204000000) != 0x4000000)) {
    this->m_bTryingToExitCar = '\0';
    goto LAB_005edde0;
  }
  this->m_bTryingToExitCar = '\0';
  if ((((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
     (this->pRemoteVehicle == (CVehicle *)0x0)) {
    pCVar36 = (pCVar30->super_CPed).m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar42 = (pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar4 = &(pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar42 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar42->tx;
    }
    bVar12 = CPad::ExitVehicleJustDown(this_00,true,pCVar36,false,&pCVar4->m_translate);
    pCVar21 = (CPlayerInfo *)(ulong)bVar12;
    if (!bVar12) {
      if (this->m_bTryingToExitCar != '\0') {
        bVar12 = CPad::GetExitVehicle(this_00);
        pCVar21 = (CPlayerInfo *)(ulong)bVar12;
        if ((bVar12) &&
           (pCVar30 = this->pPed, ((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) != 0))
        goto LAB_005ee310;
      }
      goto LAB_005edc7c;
    }
    pCVar30 = this->pPed;
LAB_005ee310:
    pCVar37 = ((pCVar30->super_CPed).m_pMyVehicle)->pEntityWeAreOnForVisibilityCheck;
    if (pCVar37 != (CEntity *)0x0) {
      bVar12 = CBridge::ThisIsABridgeObjectMovingUp((int)pCVar37->m_nModelIndex);
      if (bVar12) goto LAB_005edde0;
      pCVar30 = this->pPed;
    }
    pCVar36 = (pCVar30->super_CPed).m_pMyVehicle;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
    if ((((byte)(pCVar36->super_CPhysical).super_CEntity.m_info >> 3) - 5 < 2) ||
       (pCVar36->m_eDoorLockState == CARLOCK_LOCKED_PLAYER_INSIDE)) goto LAB_005edde0;
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: CTask * pTaskActive@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar22 = CTaskManager::GetActiveTask
                        (&((pCVar30->super_CPed).m_pPedIntelligence)->m_taskManager);
    if ((pCVar22 == (CTask *)0x0) ||
       (uVar18 = (*pCVar22->_vptr_CTask[7])(pCVar22,this->pPed,1,0), (uVar18 & 1) != 0)) {
      pCVar36 = (this->pPed->super_CPed).m_pMyVehicle;
      if (pCVar36->m_baseVehicleType == 5) {
        pCVar46 = (this->pPed->super_CPed).m_pPedIntelligence;
        pCVar28 = CTask::operator_new(0x50);
        CTaskComplexLeaveCar::CTaskComplexLeaveCar
                  (pCVar28,(this->pPed->super_CPed).m_pMyVehicle,0,0,true,false);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask(&pCVar46->m_taskManager,(CTask *)pCVar28,3,false);
        pCVar1 = &(this->pPed->super_CPed).m_nPedFlags;
        puVar2 = &(this->pPed->super_CPed).m_nPedFlags.field_0x8;
        uVar31 = *(ulong *)pCVar1;
        *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
        *(ulong *)pCVar1 = uVar31 | 0x8000000000;
        cVar8 = this->bAfterRemoteVehicleExplosion;
      }
      else {
        uVar18 = (*(pCVar36->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3a])
                           (pCVar36,0);
        if (((uVar18 & 1) == 0) &&
           (uVar18 = (*(((this->pPed->super_CPed).m_pMyVehicle)->super_CPhysical).super_CEntity.
                       super_CPlaceable._vptr_CPlaceable[0x3b])(), (uVar18 & 1) == 0)) {
          if (7 < (byte)(((this->pPed->super_CPed).m_pMyVehicle)->super_CPhysical).super_CEntity.
                        m_info) goto LAB_005edde0;
          this->m_bTryingToExitCar = '\x01';
          cVar8 = this->bAfterRemoteVehicleExplosion;
        }
        else {
          pCVar46 = (this->pPed->super_CPed).m_pPedIntelligence;
          pCVar28 = CTask::operator_new(0x50);
          CTaskComplexLeaveCar::CTaskComplexLeaveCar
                    (pCVar28,(this->pPed->super_CPed).m_pMyVehicle,0,0,true,false);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          CTaskManager::SetTask(&pCVar46->m_taskManager,(CTask *)pCVar28,3,false);
                    /* Begin: inline void GivePlayerParachute(CPlayerInfo * this) */
          this->m_bTryingToExitCar = '\x01';
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if ((this->m_nRequireParachuteTimer != 0) &&
             (CStreaming::ms_aInfoForModel[0x173].m_status == '\x01')) {
            CPed::GiveWeapon(&this->pPed->super_CPed,WEAPONTYPE_PARACHUTE,1,true);
            (this->pPed->super_CPed).m_eStoredWeapon = WEAPONTYPE_PARACHUTE;
          }
          pCVar33 = (this->pPed->super_CPed).m_pPlayerData;
          *(ushort *)&pCVar33->field_0x48 = *(ushort *)&pCVar33->field_0x48 & 0xfff7;
          cVar8 = this->bAfterRemoteVehicleExplosion;
        }
      }
    }
    else {
      this->m_bTryingToExitCar = '\x01';
      cVar8 = this->bAfterRemoteVehicleExplosion;
    }
    goto joined_r0x005eee90;
  }
LAB_005edc7c:
  if ((this->pPed->super_CPed).super_CPhysical.m_pAttachToEntity != (CEntity *)0x0)
  goto LAB_005edde0;
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CObject * pStealObject@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CTaskSimpleHoldEntity * pTaskHold@[???] */
  pEntity = FindObjectToSteal(pCVar21,&this->pPed->super_CPed);
  pCVar22 = CTaskManager::GetSimplestActiveTask
                      (&((this->pPed->super_CPed).m_pPedIntelligence)->m_taskManager);
  pCVar23 = CPedIntelligence::GetTaskHold((this->pPed->super_CPed).m_pPedIntelligence,false);
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
  fVar50 = 50.0;
  fVar51 = 1000.0;
  uVar18 = CTaskSimpleHoldEntity::m_nPutDownTimer - (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
  CTaskSimpleHoldEntity::m_nPutDownTimer = uVar18 & ((int)uVar18 >> 0x1f ^ 0xffffffffU);
  iVar17 = (*pCVar22->_vptr_CTask[5])(pCVar22);
  if (((iVar17 == 0xfe) ||
      (pCVar24 = CPedIntelligence::GetTaskFighting((this->pPed->super_CPed).m_pPedIntelligence),
      pCVar24 != (CTaskSimpleFight *)0x0)) ||
     ((pCVar23 != (CTaskSimpleHoldEntity *)0x0 && (pCVar23->m_pHoldEntity != (CEntity *)0x0))))
  goto LAB_005edde0;
  if (pEntity != (CObject *)0x0) {
                    /* Begin: lexical_block_10_6 - Disjoint
                       Unresolved local var: CTask * pTaskActive@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar22 = CTaskManager::GetActiveTask
                        (&((this->pPed->super_CPed).m_pPedIntelligence)->m_taskManager);
    if (((pCVar22 == (CTask *)0x0) ||
        ((iVar17 = (*pCVar22->_vptr_CTask[5])(pCVar22), iVar17 != 0x136 &&
         (uVar18 = (*pCVar22->_vptr_CTask[7])(pCVar22,this->pPed,1,0), (uVar18 & 1) != 0)))) &&
       (CTaskSimpleHoldEntity::m_nPutDownTimer == 0)) {
                    /* Begin: lexical_block_10_6_2 - Disjoint
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand cEvent@[???] */
      this_01 = CTask::operator_new(0x48);
      CTaskComplexGoPickUpEntity::CTaskComplexGoPickUpEntity
                (this_01,(CEntity *)pEntity,ANIM_CARRY_BOX);
      CEventScriptCommand::CEventScriptCommand(&local_b8,3,(CTask *)this_01,false);
                    /* Begin: inline CPlayerPed * FindPlayerPed(Int32 Player)
                       Begin: inline int GetInstanceIndex(void) */
      if (CHID::currentInstanceIndex == 1) {
        pCVar21 = CWorld::Players + 1;
      }
      else {
        pCVar21 = CWorld::Players + CWorld::PlayerInFocus;
      }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&((pCVar21->pPed->super_CPed).m_pPedIntelligence)->m_eventGroup,
                       &local_b8.super_CEvent,false);
      this->bGetOject = true;
      CEventScriptCommand::~CEventScriptCommand(&local_b8);
      cVar8 = this->bAfterRemoteVehicleExplosion;
      goto joined_r0x005eee90;
    }
    goto LAB_005edde0;
  }
                    /* Begin: lexical_block_10_7 - Disjoint
                       Unresolved local var: CVehicle * pTargetVehicle@[???]
                       Unresolved local var: float CarCloseness@[???] */
  local_c0 = (CVehicle *)0x0;
  local_c4 = 0.0;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar42 = (this->pPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = &(this->pPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar42 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar42->tx;
  }
  fVar52 = (pCVar4->m_translate).super_RwV3d.x;
  fVar53 = (pCVar4->m_translate).super_RwV3d.y;
  uVar18 = (uint)(float)(int)((fVar53 + -10.0) / 50.0 + 60.0);
  iVar17 = (int)(float)(int)((fVar53 + 10.0) / 50.0 + 60.0);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  if ((int)uVar18 <= iVar17) {
    uVar47 = (uint)(float)(int)((fVar52 + -10.0) / 50.0 + 60.0);
    iVar49 = (int)(float)(int)((fVar52 + 10.0) / 50.0 + 60.0);
    uVar48 = CONCAT44(iVar49,uVar47);
    do {
      if ((int)uVar47 <= iVar49) {
        uVar10 = uVar47;
        do {
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          FindClosestCarSectorList
                    (this,(CPtrList *)
                          (CWorld::ms_aRepeatSectors + (uVar10 & 0xf | (uVar18 & 0xf) << 4)),
                     &this->pPed->super_CPed,(float)uVar48,fVar50,fVar51,(float)in_d3,&local_c4,
                     &local_c0);
          bVar12 = (int)uVar10 < iVar49;
          uVar48 = extraout_d0;
          uVar10 = uVar10 + 1;
        } while (bVar12);
      }
      bVar12 = (int)uVar18 < iVar17;
      uVar18 = uVar18 + 1;
    } while (bVar12);
  }
  pCVar27 = CPedIntelligence::GetTaskJetPack((this->pPed->super_CPed).m_pPedIntelligence);
  if (pCVar27 != (CTaskSimpleJetPack *)0x0) {
                    /* Begin: lexical_block_10_7_6 - Disjoint
                       Unresolved local var: CWidgetButtonEnterCar * pWidgetButtonEnterCar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0] != (CWidget *)0x0) {
                    /* Begin: lexical_block_10_7_6_1
                       Unresolved local var: CVector vecVehicle@[???] */
      CWidgetButtonEnterCar::SetEnterCarVehicleType
                ((CWidgetButtonEnterCar *)CTouchInterface::m_pWidgets[0],-1,0,false,
                 (CVector *)&local_b8,0x172);
    }
    bVar12 = CTouchInterface::IsReleased(WIDGET_ENTER_CAR,(CVector2D *)0x0,1);
    if (bVar12) {
      pCVar27 = CPedIntelligence::GetTaskJetPack((this->pPed->super_CPed).m_pPedIntelligence);
      CTaskSimpleJetPack::DropJetPack(pCVar27,&this->pPed->super_CPed);
    }
  }
  if (local_c0 == (CVehicle *)0x0) goto LAB_005edde0;
  if ((local_c0->m_vehicleType == 0xb) && (local_c0->m_pTowingVehicle != (CVehicle *)0x0)) {
    local_c0 = local_c0->m_pTowingVehicle;
  }
  pCVar36 = local_c0;
  bVar12 = CVehicle::CanBeDriven(local_c0);
  if (!bVar12) goto LAB_005edde0;
  if (pCVar36->m_baseVehicleType == 5) {
                    /* Begin: lexical_block_10_7_10 - Disjoint
                       Unresolved local var: CTask * pTaskActive@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    if ((pCVar36->pDriver != (CPed *)0x0) ||
       ((pCVar22 = CTaskManager::GetActiveTask
                             (&((this->pPed->super_CPed).m_pPedIntelligence)->m_taskManager),
        pCVar22 != (CTask *)0x0 &&
        (uVar18 = (*pCVar22->_vptr_CTask[7])(pCVar22,this->pPed,1,0), (uVar18 & 1) == 0))))
    goto LAB_005edde0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar42 = (pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar4 = &(pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar42 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar42->tx;
    }
    bVar12 = CPad::ExitVehicleJustDown
                       (this_00,((undefined1  [16])(this->pPed->super_CPed).m_nPedFlags &
                                (undefined1  [16])0x100) == (undefined1  [16])0x0,pCVar36,true,
                        &pCVar4->m_translate);
    if (!bVar12) goto LAB_005edde0;
    pCVar30 = this->pPed;
    goto LAB_005ef4f0;
  }
                    /* Begin: lexical_block_10_7_11 - Disjoint
                       Unresolved local var: CTask * pTaskActive@[???]
                       Unresolved local var: bool bFlameThrowerActive@[???]
                       Unresolved local var: bool bMinigunActive@[???]
                       Unresolved local var: bool bJetPackActive@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  pCVar22 = CTaskManager::GetActiveTask
                      (&((this->pPed->super_CPed).m_pPedIntelligence)->m_taskManager);
  if (((pCVar22 != (CTask *)0x0) && (iVar17 = (*pCVar22->_vptr_CTask[5])(pCVar22), iVar17 == 0x10c))
     && (pCVar25 = CPedIntelligence::GetTaskSwim((this->pPed->super_CPed).m_pPedIntelligence),
        pCVar25 != (CTaskSimpleSwim *)0x0)) {
    iVar17 = (int)(pCVar36->super_CPhysical).super_CEntity.m_nModelIndex;
    uVar18 = iVar17 - 0x1a1;
    if (((uVar18 < 0x2c) && ((1L << ((ulong)uVar18 & 0x3f) & 0x80040000001U) != 0)) ||
       (iVar17 == 0x21b)) {
      pCVar26 = CPad::GetPad(0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar42 = (pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar4 = &(pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar42 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar42->tx;
      }
      bVar12 = CPad::ExitVehicleJustDown(pCVar26,true,pCVar36,true,&pCVar4->m_translate);
      if (bVar12) {
                    /* Begin: lexical_block_10_7_11_5
                       Unresolved local var: int iDoor@[???]
                       Unresolved local var: CVector vDoorPos@[???] */
        local_c8 = 0;
        bVar12 = CCarEnterExit::GetNearestCarDoor
                           (&this->pPed->super_CPed,pCVar36,(CVector *)&local_b8,&local_c8);
        if (bVar12) {
          pCVar25 = CPedIntelligence::GetTaskSwim((this->pPed->super_CPed).m_pPedIntelligence);
                    /* Begin: inline void SetPlayerSwimToTarget(CTaskSimpleSwim * this, CVector *
                       vecTarget, uint32 nTime) */
          pCVar22 = (CTask *)0x0;
          (pCVar25->m_vecTargetPos).super_RwV3d.z = (RwReal)local_b8.super_CEvent.m_iAccumulatedTime
          ;
          pCVar25->m_nSwimTimer = 5000;
          *(_func_int ***)&(pCVar25->m_vecTargetPos).super_RwV3d =
               local_b8.super_CEvent._vptr_CEvent;
        }
      }
    }
  }
  pCVar30 = this->pPed;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar7 = (pCVar30->super_CPed).m_WeaponSlots[(pCVar30->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  if (eVar7 == WEAPONTYPE_FLAMETHROWER) {
                    /* Begin: inline CTask * GetTaskSecondary(CPedIntelligence * this, int iType) */
    pCVar29 = CTaskManager::GetTaskSecondary
                        (&((pCVar30->super_CPed).m_pPedIntelligence)->m_taskManager,0);
    pCVar30 = this->pPed;
    bVar12 = pCVar29 != (CTask *)0x0;
    if ((pCVar30->super_CPed).m_WeaponSlots[(pCVar30->super_CPed).m_nCurrentWeapon].m_eWeaponType !=
        WEAPONTYPE_MINIGUN) goto LAB_005ef230;
LAB_005ef1d8:
                    /* Begin: inline CTask * GetTaskSecondary(CPedIntelligence * this, int iType) */
    pCVar29 = CTaskManager::GetTaskSecondary
                        (&((pCVar30->super_CPed).m_pPedIntelligence)->m_taskManager,0);
    pCVar30 = this->pPed;
    bVar13 = pCVar29 != (CTask *)0x0;
  }
  else {
    bVar12 = false;
    if (eVar7 == WEAPONTYPE_MINIGUN) goto LAB_005ef1d8;
LAB_005ef230:
    bVar13 = false;
  }
  pCVar27 = CPedIntelligence::GetTaskJetPack((pCVar30->super_CPed).m_pPedIntelligence);
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if ((pCVar22 != (CTask *)0x0) &&
     (((TheCamera.m_WideScreenOn != false ||
       (bVar13 || (bool)(pCVar27 != (CTaskSimpleJetPack *)0x0 |
                        bVar12 | CCutsceneMgr::ms_running != false))) ||
      ((iVar17 = (*pCVar22->_vptr_CTask[5])(pCVar22), iVar17 == 0x3fe ||
       ((((iVar17 = (*pCVar22->_vptr_CTask[5])(pCVar22), iVar17 == 0x517 ||
          (iVar17 = (*pCVar22->_vptr_CTask[5])(pCVar22), iVar17 == 0x1f8)) ||
         (iVar17 = (*pCVar22->_vptr_CTask[5])(pCVar22), iVar17 == 0x191)) ||
        (uVar18 = (*pCVar22->_vptr_CTask[7])(pCVar22,this->pPed,1,0), (uVar18 & 1) == 0))))))))
  goto LAB_005edde0;
  if ((CWorld::Players[1].pPed == (CPlayerPed *)0x0) ||
     (CGameLogic::bPlayersCanBeInSeparateCars != false)) {
    if (((this->pPed->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) {
      bVar12 = CPed::IsAlive(&this->pPed->super_CPed);
    }
    else {
      bVar12 = false;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar42 = (pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar4 = &(pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar42 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar42->tx;
    }
    bVar12 = CPad::ExitVehicleJustDown(this_00,bVar12,pCVar36,true,&pCVar4->m_translate);
    if (!bVar12) goto LAB_005edde0;
    goto LAB_005ef4ec;
  }
                    /* Begin: lexical_block_10_7_11_14 - Disjoint
                       Unresolved local var: Int32 OtherPlayer@[???]
                       Unresolved local var: CTask * pDefaultTask@[???]
                       Unresolved local var: Int32 TaskType2@[???]
                       Unresolved local var: Int32 TaskType1@[???]
                       Unresolved local var: CTask * pPrimaryTask@[???]
                       Unresolved local var: CVehicle * pOtherGuyIsDriverInThis@[???]
                       Unresolved local var: CVehicle * pOtherGuyIsPassengerInThis@[???] */
  uVar18 = PlayerNumber + 2;
  if (-1 < PlayerNumber + 1) {
    uVar18 = PlayerNumber + 1;
  }
  pCVar46 = ((CWorld::Players[(int)((PlayerNumber + 1) - (uVar18 & 0xfffffffe))].pPed)->super_CPed).
            m_pPedIntelligence;
  pCVar22 = (pCVar46->m_taskManager).m_tasks[3];
  pCVar29 = (pCVar46->m_taskManager).m_tasks[4];
  if (pCVar29 == (CTask *)0x0) {
    iVar17 = 0;
    if (pCVar22 != (CTask *)0x0) goto LAB_005ef35c;
LAB_005ef42c:
    iVar49 = 0;
    pCVar34 = (CVehicle *)0x0;
    goto LAB_005ef478;
  }
  iVar17 = (*pCVar29->_vptr_CTask[5])();
  if (pCVar22 == (CTask *)0x0) goto LAB_005ef42c;
LAB_005ef35c:
  iVar49 = (*pCVar22->_vptr_CTask[5])(pCVar22);
  pCVar34 = (CVehicle *)0x0;
  switch(iVar49) {
  case 0x2bd:
                    /* Begin: inline CVehicle * GetTargetVehicle(CTaskComplexEnterCar * this) */
    pCVar34 = (CVehicle *)pCVar22[1].m_pParent;
    iVar49 = 0x2bd;
    break;
  case 0x2be:
                    /* Begin: inline CVehicle * GetTargetVehicle(CTaskComplexStealCar * this) */
    pCVar34 = (CVehicle *)pCVar22[1].m_pParent;
    iVar49 = 0x2be;
    break;
  case 0x2bf:
                    /* Begin: inline CVehicle * GetTargetVehicle(CTaskComplexEnterCar * this) */
    pCVar34 = (CVehicle *)pCVar22[1].m_pParent;
    iVar49 = 0x2bf;
    break;
  default:
    goto switchD_005ef38c_caseD_2c0;
  case 0x2cb:
                    /* Begin: inline CVehicle * GetTargetVehicle(CTaskComplexEnterBoatAsDriver *
                       this) */
    pCVar34 = (CVehicle *)pCVar22[1].m_pParent;
    iVar49 = 0x2cb;
switchD_005ef38c_caseD_2c0:
    if (iVar49 != 0x2c5) break;
    goto LAB_005ef52c;
  }
LAB_005ef478:
  if (((iVar17 == 0x2c5) || (iVar17 == 1)) || (iVar49 == 1)) {
LAB_005ef52c:
    pCVar30 = CWorld::Players[(int)((PlayerNumber + 1) - (uVar18 & 0xfffffffe))].pPed;
    pCVar43 = (pCVar30->super_CPed).m_pMyVehicle;
    bVar12 = (CPlayerPed *)pCVar43->pDriver != pCVar30;
    pCVar5 = pCVar43;
    if (bVar12) {
      pCVar5 = pCVar34;
    }
    pCVar40 = (CVehicle *)0x0;
    if (bVar12) {
      pCVar40 = pCVar43;
    }
  }
  else {
    pCVar40 = (CVehicle *)0x0;
    pCVar5 = pCVar34;
  }
  if (iVar49 == 700) {
    pCVar40 = (CVehicle *)pCVar22[1].m_pParent;
  }
  if (pCVar5 == pCVar36) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar42 = (pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar4 = &(pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar42 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar42->tx;
    }
    bVar12 = CPad::ExitVehicleJustDown(this_00,true,(CVehicle *)0x0,true,&pCVar4->m_translate);
    if (!bVar12) goto LAB_005edde0;
    pCVar46 = (this->pPed->super_CPed).m_pPedIntelligence;
    pCVar22 = CTask::operator_new(0x70);
    CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
              ((CTaskComplexEnterCarAsPassenger *)pCVar22,pCVar36,0,false);
LAB_005ef508:
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar46->m_taskManager,pCVar22,3,false);
    cVar8 = this->bAfterRemoteVehicleExplosion;
  }
  else {
    if ((pCVar40 == pCVar36) || (pCVar5 == (CVehicle *)0x0 && pCVar40 == (CVehicle *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar42 = (pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar4 = &(pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar42 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar42->tx;
      }
      bVar12 = CPad::ExitVehicleJustDown(this_00,true,(CVehicle *)0x0,true,&pCVar4->m_translate);
      if (bVar12) {
LAB_005ef4ec:
        pCVar30 = this->pPed;
LAB_005ef4f0:
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
        pCVar46 = (pCVar30->super_CPed).m_pPedIntelligence;
        pCVar22 = CTask::operator_new(0x70);
        CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                  ((CTaskComplexEnterCarAsDriver *)pCVar22,pCVar36);
        goto LAB_005ef508;
      }
    }
LAB_005edde0:
    cVar8 = this->bAfterRemoteVehicleExplosion;
  }
joined_r0x005eee90:
  if (cVar8 != '\0') {
                    /* Begin: lexical_block_15
                       Unresolved local var: UInt32 OldTimeSinceEvent@[???]
                       Unresolved local var: UInt32 TimeSinceEvent@[???]
                       Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar18 = CTimer::m_snTimeInMilliseconds - this->TimeOfRemoteVehicleExplosion;
    if ((((CTimer::m_snPreviousTimeInMilliseconds - this->TimeOfRemoteVehicleExplosion < 1000) &&
         (999 < uVar18)) && (this->PlayerState == '\0')) &&
       (this->bFadeAfterRemoteVehicleExplosion != false)) {
      CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
      CCamera::Fade(&TheCamera,1.0,0);
    }
    if (2000 < uVar18) {
      if ((this->PlayerState == '\0') && (this->bFadeAfterRemoteVehicleExplosion != false)) {
        CCamera::RestoreWithJumpCut(&TheCamera);
        CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
        CCamera::Fade(&TheCamera,1.0,1);
        CCamera::Process(&TheCamera);
        CTimer::Stop();
        CRenderer::RequestObjectsInFrustum((RwMatrix *)0x0,0);
        CStreaming::LoadAllRequestedModels(false);
        CTimer::Update();
      }
      this->bAfterRemoteVehicleExplosion = false;
      uVar31 = (ulong)CWorld::PlayerInFocus;
      pCVar36 = CWorld::Players[uVar31].pRemoteVehicle;
      if (pCVar36 != (CVehicle *)0x0) {
        (pCVar36->super_CPhysical).super_CEntity.m_nFlags =
             (CFlags)((ulong)(pCVar36->super_CPhysical).super_CEntity.m_nFlags | 0x800);
      }
      CWorld::Players[uVar31].pRemoteVehicle = (CVehicle *)0x0;
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
      pCVar30 = CWorld::Players[uVar31].pPed;
      if (((pCVar30 != (CPlayerPed *)0x0) &&
          (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)) &&
         (pCVar36 = (pCVar30->super_CPed).m_pMyVehicle, pCVar36 != (CVehicle *)0x0)) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
        (pCVar36->super_CPhysical).super_CEntity.m_info =
             (CEntityInfo)((byte)(pCVar36->super_CPhysical).super_CEntity.m_info & 7);
      }
    }
  }
  uVar31 = (ulong)CWorld::PlayerInFocus;
  if (((byte)CTimer::m_FrameCounter & 0x1f) == 0) {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
    pCVar21 = CWorld::Players + uVar31;
    pCVar30 = pCVar21->pPed;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((pCVar30 == (CPlayerPed *)0x0) || (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)
         ) || (pCVar36 = (pCVar30->super_CPed).m_pMyVehicle, pCVar36 == (CVehicle *)0x0)) ||
       (((((this->pPed->super_CPed).m_nPedFlags.field_0x1 & 1) == 0 ||
         (fVar50 = ((pCVar36->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz,
         0.0 <= fVar50)) ||
        (((fVar52 = (pCVar36->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
          fVar51 = (pCVar36->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
          fVar53 = (pCVar36->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
          0.05 <= SQRT(fVar51 * fVar51 + fVar52 * fVar52 + fVar53 * fVar53) ||
          ((pCVar36->m_baseVehicleType != 5 && (pCVar36->m_baseVehicleType != 0)))) ||
         (((pCVar36->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0)))))) {
      this->TimesUpsideDownInARow = 0;
    }
    else {
      iVar17 = 2;
      if (-0.5 <= fVar50) {
        iVar17 = 1;
      }
      uVar18 = iVar17 + this->TimesUpsideDownInARow;
      this->TimesUpsideDownInARow = uVar18;
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
      if ((6 < uVar18) &&
         (pCVar36 = (pCVar21->pPed->super_CPed).m_pMyVehicle,
         ((byte)(pCVar36->m_nVehicleFlags).field_0x2 >> 5 & 1) != 0)) {
        fVar50 = (float)NEON_fminnm(pCVar36->m_nHealth,0x43790000);
        pCVar36->m_nHealth = fVar50;
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
        pCVar30 = pCVar21->pPed;
        pCVar36 = (pCVar30->super_CPed).m_pMyVehicle;
        if (pCVar36->m_baseVehicleType == 0) {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
          if (pCVar30 == (CPlayerPed *)0x0) {
            pCVar34 = (CVehicle *)0x0;
          }
          else {
            pCVar34 = (CVehicle *)0x0;
            if (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) {
              pCVar34 = pCVar36;
            }
          }
          CDamageManager::SetEngineStatus((CDamageManager *)(pCVar34 + 1),0xe1);
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
          uVar31 = (ulong)CWorld::PlayerInFocus;
          pCVar11 = &((CWorld::Players[uVar31].pPed)->super_CPed).m_pMyVehicle[1].
                     m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity;
          (pCVar11->ScratchSound).m_Position.super_RwV3d.x = 0.0;
          (pCVar11->ScratchSound).m_Position.super_RwV3d.y = 0.0;
        }
      }
    }
  }
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
  pCVar30 = CWorld::Players[uVar31].pPed;
  if (((pCVar30 == (CPlayerPed *)0x0) || (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0))
     || (pCVar36 = (pCVar30->super_CPed).m_pMyVehicle, pCVar36 == (CVehicle *)0x0)) {
                    /* Begin: inline CPlayerPed * FindPlayerPed(Int32 Player)
                       Begin: inline int GetInstanceIndex(void) */
    pCVar21 = CWorld::Players + 1;
    if (CHID::currentInstanceIndex != 1) {
      pCVar21 = CWorld::Players + uVar31;
    }
    if (0.0 < (pCVar21->pPed->super_CPed).super_CPhysical.m_fTrueDistanceTravelled) {
      pCVar25 = CPedIntelligence::GetTaskSwim((this->pPed->super_CPed).m_pPedIntelligence);
      if (pCVar25 == (CTaskSimpleSwim *)0x0) {
        pCVar27 = CPedIntelligence::GetTaskJetPack((this->pPed->super_CPed).m_pPedIntelligence);
        if (pCVar27 == (CTaskSimpleJetPack *)0x0) {
                    /* Begin: inline CPlayerPed * FindPlayerPed(Int32 Player) */
          if (CHID::currentInstanceIndex == 1) {
            pCVar21 = CWorld::Players + 1;
          }
          else {
            pCVar21 = CWorld::Players + CWorld::PlayerInFocus;
          }
          pCVar30 = pCVar21->pPed;
          UVar16 = 3;
          goto LAB_005ee56c;
        }
                    /* Begin: inline float GetTimeStep(void) */
        UVar16 = 0xad;
        fVar50 = CTimer::ms_fTimeStep * 16.0;
      }
      else {
                    /* Begin: lexical_block_53 - Disjoint
                       Unresolved local var: bool bMovement@[???] */
        pCVar26 = CPad::GetPad(0);
        iVar15 = CPad::GetPedWalkLeftRight(pCVar26);
        if (iVar15 == 0) {
                    /* Begin: inline CPlayerPed * FindPlayerPed(Int32 Player) */
          if (CHID::currentInstanceIndex == 1) {
            pCVar21 = CWorld::Players + 1;
          }
          else {
            pCVar21 = CWorld::Players + CWorld::PlayerInFocus;
          }
          fVar50 = CPlayerPed::ControlButtonSprint(pCVar21->pPed,SPRINT_ON_WATER);
          if (fVar50 < 1.0) {
                    /* Begin: inline CPlayerPed * FindPlayerPed(Int32 Player) */
            if (CHID::currentInstanceIndex == 1) {
              pCVar21 = CWorld::Players + 1;
            }
            else {
              pCVar21 = CWorld::Players + CWorld::PlayerInFocus;
            }
            if (((pCVar21->pPed->super_CPed).m_pPlayerData)->m_moveBlendRatio <= 0.5)
            goto switchD_005eec24_caseD_4;
          }
        }
                    /* Begin: inline CPlayerPed * FindPlayerPed(Int32 Player) */
        if (CHID::currentInstanceIndex == 1) {
          pCVar21 = CWorld::Players + 1;
        }
        else {
          pCVar21 = CWorld::Players + CWorld::PlayerInFocus;
        }
        pCVar30 = pCVar21->pPed;
        UVar16 = 0x1a;
LAB_005ee56c:
        fVar50 = (pCVar30->super_CPed).super_CPhysical.m_fTrueDistanceTravelled;
      }
      CStats::IncrementStat(UVar16,fVar50);
    }
  }
  else {
    if ((pCVar36->super_CPhysical).super_CEntity.m_nModelIndex == 0x1c9) {
      fVar50 = (pCVar36->super_CPhysical).m_fTrueDistanceTravelled;
      UVar16 = 7;
LAB_005eeba0:
      CStats::IncrementStat(UVar16,fVar50);
    }
    else {
      if (pCVar36->m_vehicleType == 10) {
        fVar50 = (pCVar36->super_CPhysical).m_fTrueDistanceTravelled;
        UVar16 = 0x1b;
        goto LAB_005eeba0;
      }
      eVar20 = CVehicle::GetVehicleAppearance(pCVar36);
      if (eVar20 == APR_HELI) {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
        CStats::IncrementStat
                  (8,((((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle)->
                     super_CPhysical).m_fTrueDistanceTravelled);
      }
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
      pCVar30 = CWorld::Players[CWorld::PlayerInFocus].pPed;
      if ((pCVar30 == (CPlayerPed *)0x0) || (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)
         ) {
        pCVar36 = (CVehicle *)0x0;
      }
      else {
        pCVar36 = (pCVar30->super_CPed).m_pMyVehicle;
      }
      eVar20 = CVehicle::GetVehicleAppearance(pCVar36);
      if (eVar20 == APR_PLANE) {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
        CStats::IncrementStat
                  (9,((((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle)->
                     super_CPhysical).m_fTrueDistanceTravelled);
      }
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
      pCVar30 = CWorld::Players[CWorld::PlayerInFocus].pPed;
      if ((pCVar30 == (CPlayerPed *)0x0) || (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)
         ) {
        pCVar36 = (CVehicle *)0x0;
      }
      else {
        pCVar36 = (pCVar30->super_CPed).m_pMyVehicle;
      }
      eVar20 = CVehicle::GetVehicleAppearance(pCVar36);
      if (eVar20 == APR_CAR) {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
        CStats::IncrementStat
                  (4,((((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle)->
                     super_CPhysical).m_fTrueDistanceTravelled);
      }
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
      pCVar30 = CWorld::Players[CWorld::PlayerInFocus].pPed;
      if ((pCVar30 == (CPlayerPed *)0x0) || (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)
         ) {
        pCVar36 = (CVehicle *)0x0;
      }
      else {
        pCVar36 = (pCVar30->super_CPed).m_pMyVehicle;
      }
      eVar20 = CVehicle::GetVehicleAppearance(pCVar36);
      if (eVar20 == APR_BIKE) {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
        CStats::IncrementStat
                  (5,((((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle)->
                     super_CPhysical).m_fTrueDistanceTravelled);
      }
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
      pCVar30 = CWorld::Players[CWorld::PlayerInFocus].pPed;
      if ((pCVar30 == (CPlayerPed *)0x0) || (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)
         ) {
        pCVar36 = (CVehicle *)0x0;
      }
      else {
        pCVar36 = (pCVar30->super_CPed).m_pMyVehicle;
      }
      eVar20 = CVehicle::GetVehicleAppearance(pCVar36);
      if (eVar20 == APR_BOAT) {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
        CStats::IncrementStat
                  (6,((((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle)->
                     super_CPhysical).m_fTrueDistanceTravelled);
      }
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
      pCVar30 = CWorld::Players[CWorld::PlayerInFocus].pPed;
      if ((pCVar30 == (CPlayerPed *)0x0) || (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)
         ) {
        pCVar36 = (CVehicle *)0x0;
      }
      else {
        pCVar36 = (pCVar30->super_CPed).m_pMyVehicle;
      }
      eVar20 = CVehicle::GetVehicleAppearance(pCVar36);
      if (eVar20 == APR_PLANE) {
LAB_005eeb4c:
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
        pCVar36 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar51 = (pCVar36->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        fVar50 = (pCVar36->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        fVar52 = (pCVar36->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        if (0.2 < SQRT(fVar50 * fVar50 + fVar51 * fVar51 + fVar52 * fVar52)) {
                    /* Begin: inline float GetTimeStep(void) */
          UVar16 = 0xa9;
          fVar50 = CTimer::ms_fTimeStep * 16.0;
          goto LAB_005eeba0;
        }
      }
      else {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
        pCVar30 = CWorld::Players[CWorld::PlayerInFocus].pPed;
        if ((pCVar30 == (CPlayerPed *)0x0) ||
           (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) {
          pCVar36 = (CVehicle *)0x0;
        }
        else {
          pCVar36 = (pCVar30->super_CPed).m_pMyVehicle;
        }
        eVar20 = CVehicle::GetVehicleAppearance(pCVar36);
        if (eVar20 == APR_HELI) goto LAB_005eeb4c;
      }
    }
                    /* Begin: inline CVehicle * FindPlayerTrain(Int32 Player)
                       Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
    pCVar30 = CWorld::Players[CWorld::PlayerInFocus].pPed;
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (((((pCVar30 == (CPlayerPed *)0x0) ||
          (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) ||
         (pCVar36 = (pCVar30->super_CPed).m_pMyVehicle, pCVar36 == (CVehicle *)0x0)) ||
        (pCVar36->m_baseVehicleType != 6)) &&
       (pCVar36 = (pCVar30->super_CPed).m_pMyVehicle,
       fVar51 = (pCVar36->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
       fVar50 = (pCVar36->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       fVar52 = (pCVar36->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
       0.0 < fVar50 * fVar50 + fVar51 * fVar51 + fVar52 * fVar52)) {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
      eVar20 = CVehicle::GetVehicleAppearance
                         ((CVehicle *)
                          ((ulong)pCVar36 &
                          (*(long *)&(pCVar30->super_CPed).m_nPedFlags << 0x37) >> 0x3f));
      switch(eVar20) {
      case APR_BIKE:
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
        pCVar30 = CWorld::Players[CWorld::PlayerInFocus].pPed;
        pCVar32 = (CBike *)(pCVar30->super_CPed).m_pMyVehicle;
        if ((pCVar32->super_CVehicle).m_vehicleType != 10) {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
          if (pCVar30 == (CPlayerPed *)0x0) {
            CStats::UpdateStatsWhenOnMotorBike((CBike *)0x0);
          }
          else {
            pBike = (CBike *)0x0;
            if (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) {
              pBike = pCVar32;
            }
            CStats::UpdateStatsWhenOnMotorBike(pBike);
          }
        }
        break;
      case APR_HELI:
      case APR_PLANE:
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
        pCVar30 = CWorld::Players[CWorld::PlayerInFocus].pPed;
        if ((pCVar30 == (CPlayerPed *)0x0) ||
           (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) {
          CStats::UpdateStatsWhenFlying((CVehicle *)0x0);
        }
        else {
          CStats::UpdateStatsWhenFlying((pCVar30->super_CPed).m_pMyVehicle);
        }
        break;
      case APR_BOAT:
        break;
      default:
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
        pCVar30 = CWorld::Players[CWorld::PlayerInFocus].pPed;
        if ((pCVar30 == (CPlayerPed *)0x0) ||
           (((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) {
          CStats::UpdateStatsWhenDriving((CVehicle *)0x0);
        }
        else {
          CStats::UpdateStatsWhenDriving((pCVar30->super_CPed).m_pMyVehicle);
        }
      }
    }
  }
switchD_005eec24_caseD_4:
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  if ((((this->pPed->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel == WANTED_CLEAN) ||
     (BVar14 = CTheScripts::IsPlayerOnAMission(), BVar14 != '\0')) {
    this->CurrentChaseValue = 0.0;
  }
  else {
                    /* Begin: lexical_block_58
                       Unresolved local var: float ReqChaseValue@[???]
                       Unresolved local var: float Delta@[???] */
    if (((Process(int)::OldCoors & 1) == 0) &&
       (iVar17 = __cxa_guard_acquire(&Process(int)::OldCoors), iVar17 != 0)) {
      __cxa_guard_release(&Process(int)::OldCoors);
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds / 20000 != CTimer::m_snPreviousTimeInMilliseconds / 20000) {
                    /* Begin: lexical_block_58_2
                       Unresolved local var: CNodeAddress ResultNode@[???]
                       Begin: inline CVector FindPlayerCoors(Int32 Player) */
      pCVar30 = CWorld::Players[CWorld::PlayerInFocus].pPed;
      if (pCVar30 == (CPlayerPed *)0x0) {
        uVar48 = 0;
        fVar50 = 0.0;
      }
      else {
        pCVar39 = pCVar30;
        if ((((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
           (pCVar38 = (CPlayerPed *)(pCVar30->super_CPed).m_pMyVehicle, pCVar38 != (CPlayerPed *)0x0
           )) {
          pCVar39 = pCVar38;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar42 = (pCVar39->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar4 = &(pCVar39->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar42 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar42->tx;
        }
        fVar50 = (pCVar4->m_translate).super_RwV3d.x;
        uVar48 = *(undefined8 *)&(pCVar4->m_translate).super_RwV3d.y;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar51 = Process::OldCoors.super_RwV3d.y - (float)uVar48;
      fVar52 = Process::OldCoors.super_RwV3d.z - (float)((ulong)uVar48 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      Process::bPlayerHasMoved =
           10.0 <= SQRT(fVar51 * fVar51 +
                        (Process::OldCoors.super_RwV3d.x - fVar50) *
                        (Process::OldCoors.super_RwV3d.x - fVar50) + fVar52 * fVar52);
                    /* Begin: inline CVector FindPlayerCoors(Int32 Player) */
      if (pCVar30 == (CPlayerPed *)0x0) {
        Process::OldCoors.super_RwV3d.x = 0.0;
        Process::OldCoors.super_RwV3d.y = 0.0;
        Process::OldCoors.super_RwV3d.z = 0.0;
        fVar52 = 0.0;
        fVar51 = 0.0;
        fVar50 = 0.0;
      }
      else {
        pCVar39 = pCVar30;
        if ((((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
           (pCVar38 = (CPlayerPed *)(pCVar30->super_CPed).m_pMyVehicle, pCVar38 != (CPlayerPed *)0x0
           )) {
          pCVar39 = pCVar38;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar42 = (pCVar39->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar4 = &(pCVar39->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar42 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar42->tx;
        }
        uVar44 = (pCVar4->m_translate).super_RwV3d.x;
        uVar45 = (pCVar4->m_translate).super_RwV3d.y;
        Process::OldCoors.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector FindPlayerCoors(Int32 Player) */
        if ((((pCVar30->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
           (pCVar39 = (CPlayerPed *)(pCVar30->super_CPed).m_pMyVehicle, pCVar39 != (CPlayerPed *)0x0
           )) {
          pCVar30 = pCVar39;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar42 = (pCVar30->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar4 = &(pCVar30->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar42 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar42->tx;
        }
        fVar50 = (pCVar4->m_translate).super_RwV3d.x;
        fVar51 = (pCVar4->m_translate).super_RwV3d.y;
        fVar52 = (pCVar4->m_translate).super_RwV3d.z;
        Process::OldCoors.super_RwV3d.x = (RwReal)uVar44;
        Process::OldCoors.super_RwV3d.y = (RwReal)uVar45;
      }
      SearchCoors.super_RwV3d.y = fVar51;
      SearchCoors.super_RwV3d.x = fVar50;
      SearchCoors.super_RwV3d.z = fVar52;
      CVar19 = CPathFind::FindNodeClosestToCoors
                         (&ThePaths,SearchCoors,'\0',60.0,true,false,false,false,false);
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
      Process::bPlayerIsNearCarNodes = (((uint)CVar19 ^ 0xffffffff) & 0xffff) != 0;
    }
    fVar50 = 0.0;
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    uVar18 = ((this->pPed->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel - WANTED_LEVEL1;
    if (uVar18 < 6) {
      fVar50 = *(float *)(&DAT_00850630 + (long)(int)uVar18 * 4);
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar51 = this->CurrentChaseValue;
    fVar50 = (fVar50 - fVar51) * (CTimer::ms_fTimeStep / 10000.0);
    if (0.0 <= fVar50) {
      if ((((Process::bPlayerHasMoved == false) || (Process::bPlayerIsNearCarNodes == false)) ||
          (bVar12 = CCullZones::NoPolice(), bVar12)) ||
         ((bVar12 = CCullZones::PoliceAbandonCars(), CGame::currArea != AREA_MAIN_MAP || (bVar12))))
      goto LAB_005ee598;
      fVar51 = this->CurrentChaseValue;
    }
    this->CurrentChaseValue = fVar50 + fVar51;
  }
LAB_005ee598:
  CPlayerCrossHair::Update(&this->CrossHair,PlayerNumber,this_00);
  iVar17 = this->Score;
  if (0x3b9ac9fe < this->Score) {
    iVar17 = 999999999;
  }
  this->Score = iVar17;
  iVar17 = this->DisplayScore;
  if (0x3b9ac9fe < this->DisplayScore) {
    iVar17 = 999999999;
  }
  this->DisplayScore = iVar17;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ed8e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x5ed8e8` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5ed8e8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5ed8e8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5ed8e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5ed8e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5ed8e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5ed8e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5ed8e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5ed8e8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5ed8e8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5ed8e8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5ed8e8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5ed8ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x5ed8ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5ed8f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b17, 8)` | Load value from memory address |
| 31 | `0x5ed8f0` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5ed8f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x5ed8f8` | **CBRANCH** | `` | `(ram, 0x5ed928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5ed8f8` | **COPY** | `(unique, 0x1000380c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 35 | `0x5ed8fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x5ed8fc` | **PTRSUB** | `(unique, 0x100017fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5ed8fc` | **PTRSUB** | `(unique, 0x1000180b, 8)` | `(unique, 0x100017fb, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5ed8fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000180b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5ed900` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000085c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x5ed900` | **CBRANCH** | `` | `(ram, 0x5ed928, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5ed900` | **INT_AND** | `(unique, 0x1000085c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x5ed904` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x5ed904` | **PTRSUB** | `(unique, 0x10001823, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5ed904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001823, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5ed908` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x5ed908` | **PTRSUB** | `(unique, 0x1000183b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5ed908` | **PTRSUB** | `(unique, 0x1000184b, 8)` | `(unique, 0x1000183b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5ed908` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000184b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5ed90c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b6, 2)` | Integer inequality comparison (!=) |
| 50 | `0x5ed910` | **CBRANCH** | `` | `(ram, 0x5ed91c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5ed914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a4, 2)` | Integer inequality comparison (!=) |
| 52 | `0x5ed918` | **CBRANCH** | `` | `(ram, 0x5ed928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5ed91c` | **LOAD** | `(unique, 0x10003870, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x5ed91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5ed91c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10003870, 8)` | Type cast without changing bit representation |
| 56 | `0x5ed920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 57 | `0x5ed924` | **CBRANCH** | `` | `(ram, 0x5eda7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5ed934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 59 | `0x5ed934` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10003808, 4), (unique, 0x1000380c, 4), (unique, 0x1000380c...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5ed934` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5ed934` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5ed934` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5ed934` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5ed934` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5ed934` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5ed934` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5ed934` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5ed934` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5ed934` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5ed934` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5ed934` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5ed934` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5ed934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5ed934` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5ed934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5ed934` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5ed934` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5ed934` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5ed934` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5ed934` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5ed934` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5ed934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5ed938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5ed938` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5ed938` | **PTRSUB** | `(unique, 0x1000186b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5ed938` | **PTRSUB** | `(unique, 0x1000187b, 8)` | `(unique, 0x1000186b, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5ed938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000187b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5ed93c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000085d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 129 | `0x5ed93c` | **CBRANCH** | `` | `(ram, 0x5ed99c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5ed93c` | **INT_AND** | `(unique, 0x1000085d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 131 | `0x5ed940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x5ed940` | **PTRSUB** | `(unique, 0x10001893, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5ed940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001893, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5ed944` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x5ed944` | **CBRANCH** | `` | `(ram, 0x5ed99c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5ed948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x5ed948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5ed94c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 139 | `0x5ed950` | **CBRANCH** | `` | `(ram, 0x5eda08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5ed954` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x5ed954` | **CBRANCH** | `` | `(ram, 0x5ed99c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x5ed958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100038b0, 8)` | Load value from memory address |
| 143 | `0x5ed958` | **PTRADD** | `(unique, 0x100018b3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x5ed958` | **PTRSUB** | `(unique, 0x100018bb, 8)` | `(unique, 0x100018b3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5ed958` | **PTRSUB** | `(unique, 0x100018cb, 8)` | `(unique, 0x100018bb, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5ed958` | **PTRSUB** | `(unique, 0x100018db, 8)` | `(unique, 0x100018cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5ed958` | **PTRSUB** | `(unique, 0x100018eb, 8)` | `(unique, 0x100018db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5ed958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100018eb, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5ed958` | **CAST** | `(unique, 0x100038b0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 150 | `0x5ed960` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 151 | `0x5ed960` | **CBRANCH** | `` | `(ram, 0x5ee134, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x5ed980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x5ed980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5ed984` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 155 | `0x5ed988` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 156 | `0x5ed98c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 157 | `0x5ed990` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 158 | `0x5ed994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 159 | `0x5ed994` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5ed994` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5ed994` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5ed994` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5ed994` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5ed994` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5ed994` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5ed994` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5ed994` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5ed994` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5ed994` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5ed994` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5ed994` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5ed994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5ed994` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5ed994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5ed994` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5ed994` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5ed994` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5ed994` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5ed994` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5ed994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5ed998` | **BRANCH** | `` | `(ram, 0x5ee138, 1)` | Unconditional jump to target address |
| 182 | `0x5ed99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 183 | `0x5ed99c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5ed99c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5ed99c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5ed99c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5ed99c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5ed99c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5ed99c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5ed99c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5ed99c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5ed99c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x14e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5ed99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5ed9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 206 | `0x5ed9a0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5ed9a0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5ed9a0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5ed9a0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5ed9a0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5ed9a0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x14ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5ed9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5ed9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 229 | `0x5ed9a4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5ed9a4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5ed9a4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5ed9a4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5ed9a4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5ed9a4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x14ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5ed9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5ed9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 252 | `0x5ed9a8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5ed9a8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5ed9a8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5ed9a8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5ed9a8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5ed9a8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x14f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5ed9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5ed9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 275 | `0x5ed9ac` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5ed9ac` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5ed9ac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5ed9ac` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5ed9ac` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5ed9ac` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x14f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5ed9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5ed9b0` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5ed9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5ed9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5ed9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5ed9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5ed9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5ed9b0` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5ed9b4` | **CALL** | `` | `(ram, 0x5ef5ac, 8), (register, 0x4000, 8)` | Direct function call |
| 325 | `0x5ed9b4` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5ed9b4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5ed9b4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5ed9b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5ed9b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5ed9b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5ed9b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5ed9b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5ed9b4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5ed9b4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5ed9b4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5ed9b4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5ed9b8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 353 | `0x5ed9b8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 354 | `0x5ed9b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5ed9b8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5ed9bc` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 357 | `0x5ed9bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 358 | `0x5ed9c0` | **CBRANCH** | `` | `(ram, 0x5edaf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5ed9c4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 360 | `0x5ed9cc` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 361 | `0x5ed9cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 362 | `0x5ed9cc` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10003690, 4), (unique, 0x10003694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5ed9cc` | **COPY** | `(unique, 0x10003690, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 364 | `0x5ed9cc` | **COPY** | `(unique, 0x10003694, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 365 | `0x5ed9d8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x39c00, 4), (const, 0x186a1, 4)` | Signed integer less-than (<) |
| 366 | `0x5ed9d8` | **CBRANCH** | `` | `(ram, 0x5ed9e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 367 | `0x5ed9dc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3039, 4)` | Direct copy/assignment of a value |
| 368 | `0x5ed9e0` | **BRANCH** | `` | `(ram, 0x5edae4, 1)` | Unconditional jump to target address |
| 369 | `0x5ed9ec` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x39c00, 4), (const, 0x2711, 4)` | Signed integer less-than (<) |
| 370 | `0x5ed9ec` | **CBRANCH** | `` | `(ram, 0x5ed9f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 371 | `0x5ed9f0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4d2, 4)` | Direct copy/assignment of a value |
| 372 | `0x5ed9f4` | **BRANCH** | `` | `(ram, 0x5edae4, 1)` | Unconditional jump to target address |
| 373 | `0x5ed9fc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x39c00, 4), (const, 0x3e9, 4)` | Signed integer less-than (<) |
| 374 | `0x5ed9fc` | **CBRANCH** | `` | `(ram, 0x5edad8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 375 | `0x5eda00` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x7b, 4)` | Direct copy/assignment of a value |
| 376 | `0x5eda04` | **BRANCH** | `` | `(ram, 0x5edae4, 1)` | Unconditional jump to target address |
| 377 | `0x5eda08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10003878, 8)` | Load value from memory address |
| 378 | `0x5eda08` | **PTRADD** | `(unique, 0x10001903, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x5eda08` | **PTRSUB** | `(unique, 0x1000190b, 8)` | `(unique, 0x10001903, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5eda08` | **PTRSUB** | `(unique, 0x1000191b, 8)` | `(unique, 0x1000190b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5eda08` | **PTRSUB** | `(unique, 0x1000192b, 8)` | `(unique, 0x1000191b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5eda08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000192b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5eda08` | **CAST** | `(unique, 0x10003878, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 384 | `0x5eda10` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 385 | `0x5eda14` | **CBRANCH** | `` | `(ram, 0x5eda2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 386 | `0x5eda18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x5eda18` | **PTRADD** | `(unique, 0x10001943, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x5eda18` | **PTRSUB** | `(unique, 0x1000194b, 8)` | `(unique, 0x10001943, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5eda18` | **PTRSUB** | `(unique, 0x1000195b, 8)` | `(unique, 0x1000194b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5eda18` | **PTRSUB** | `(unique, 0x1000196b, 8)` | `(unique, 0x1000195b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5eda18` | **PTRSUB** | `(unique, 0x1000197b, 8)` | `(unique, 0x1000196b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5eda18` | **INT_ADD** | `(unique, 0x10003888, 8)` | `(unique, 0x10003880, 8), (const, 0x4, 8)` | Integer addition |
| 393 | `0x5eda18` | **CAST** | `(unique, 0x10003880, 8)` | `(unique, 0x1000197b, 8)` | Type cast without changing bit representation |
| 394 | `0x5eda18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003888, 8)` | Type cast without changing bit representation |
| 395 | `0x5eda1c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 396 | `0x5eda20` | **CBRANCH** | `` | `(ram, 0x5eda2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 397 | `0x5eda24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x5eda24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5eda28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 400 | `0x5eda28` | **CBRANCH** | `` | `(ram, 0x5ee8e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 401 | `0x5eda2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x5eda2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5eda30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 404 | `0x5eda30` | **CBRANCH** | `` | `(ram, 0x5ee464, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 405 | `0x5eda34` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 406 | `0x5eda3c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x270, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 407 | `0x5eda3c` | **CBRANCH** | `` | `(ram, 0x5eda74, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 408 | `0x5eda40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x5eda40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5eda4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 411 | `0x5eda4c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5eda4c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5eda4c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5eda4c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5eda4c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5eda4c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5eda4c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5eda4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5eda4c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5eda4c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5eda4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5eda50` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 434 | `0x5eda50` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x85000, 8), (const, 0x10624dd3, 8)` | Integer multiplication |
| 435 | `0x5eda58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 436 | `0x5eda58` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5eda58` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5eda58` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5eda58` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5eda58` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5eda58` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5eda58` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5eda58` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5eda58` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5eda58` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5eda58` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5eda58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5eda58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5eda58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5eda58` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5eda58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5eda58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5eda58` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5eda58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5eda58` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5eda58` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x154a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5eda58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5eda5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000887, 4)` | P-code operation |
| 459 | `0x5eda5c` | **INT_RIGHT** | `(unique, 0x10000887, 4)` | `(unique, 0x1000088b, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 460 | `0x5eda5c` | **SUBPIECE** | `(unique, 0x100004ca, 4)` | `(unique, 0x100035b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 461 | `0x5eda5c` | **INT_RIGHT** | `(unique, 0x100035b8, 8)` | `(register, 0x4048, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 462 | `0x5eda60` | **MULTIEQUAL** | `(unique, 0x1000088b, 4)` | `(unique, 0x100004ca, 4), (unique, 0x100006fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x5eda60` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5eda64` | **CALL** | `` | `(ram, 0x320d20, 8), (const, 0x11, 2), (register, 0x5000, 4)` | Direct function call |
| 485 | `0x5eda64` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5eda64` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5eda64` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5eda64` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5eda64` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5eda64` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5eda64` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5eda64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5eda64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5eda64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5eda64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5eda64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5eda64` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5eda64` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5eda64` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5eda64` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5eda64` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5eda64` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5eda64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5eda64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5eda64` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5eda64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5eda64` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5eda64` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5eda64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5eda64` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5eda64` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5eda68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 513 | `0x5eda68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5eda70` | **CALL** | `` | `(ram, 0x320d20, 8), (const, 0xa, 2), (register, 0x5000, 4)` | Direct function call |
| 515 | `0x5eda70` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5eda70` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5eda70` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5eda70` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5eda70` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5eda70` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5eda70` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5eda70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5eda70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5eda70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5eda70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5eda70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5eda70` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5eda70` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5eda70` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5eda70` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5eda70` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5eda70` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5eda70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5eda70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5eda70` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5eda70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5eda70` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5eda70` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5eda70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5eda70` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5eda70` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x155b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5eda74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 543 | `0x5eda74` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8), (register, 0x5060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5eda74` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5eda74` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5eda74` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5eda74` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5eda74` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5eda74` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5eda74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5eda74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5eda74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5eda74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5eda74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5eda74` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5eda74` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5eda74` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5eda74` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5eda74` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5eda74` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5eda74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5eda74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5eda74` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5eda74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5eda74` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5eda74` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5eda74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x5eda74` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5eda74` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5eda74` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x5eda74` | **PTRSUB** | `(unique, 0x100035c0, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5eda74` | **PTRSUB** | `(unique, 0x100035c8, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5eda74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 594 | `0x5eda78` | **BRANCH** | `` | `(ram, 0x5ee8c4, 1)` | Unconditional jump to target address |
| 595 | `0x5eda7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 596 | `0x5eda7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5eda80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 598 | `0x5eda80` | **CBRANCH** | `` | `(ram, 0x5ed928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 599 | `0x5eda90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 600 | `0x5eda90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5eda94` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 602 | `0x5eda98` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3e7, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 603 | `0x5eda9c` | **CBRANCH** | `` | `(ram, 0x5ed938, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 604 | `0x5edaa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x5edaa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5edaa4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Integer subtraction |
| 607 | `0x5edab0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 608 | `0x5edac0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 609 | `0x5edac0` | **INT_DIV** | `(register, 0x4050, 4)` | `(unique, 0x79a00, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| 610 | `0x5edac4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4050, 4), (const, 0x3e8, 4)` | Integer multiplication |
| 611 | `0x5edac4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x48f00, 4), (unique, 0x51200, 4)` | Integer addition |
| 612 | `0x5edac8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 613 | `0x5edacc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x3e8, 4)` | Integer addition |
| 614 | `0x5edad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 615 | `0x5edad0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5edad0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5edad0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5edad0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5edad0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5edad0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5edad0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5edad0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5edad0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5edad0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5edad0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5edad0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5edad0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5edad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5edad0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5edad0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5edad0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5edad0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5edad0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5edad0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5edad0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x17e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5edad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5edad4` | **BRANCH** | `` | `(ram, 0x5ed934, 1)` | Unconditional jump to target address |
| 638 | `0x5edad4` | **COPY** | `(unique, 0x10003808, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 639 | `0x5edae0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x39c00, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 640 | `0x5edae0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 641 | `0x5edae0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 642 | `0x5edae0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 643 | `0x5edae4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 644 | `0x5edae4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5edae8` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4050, 4)` | Two's complement negation (unary minus) |
| 646 | `0x5edae8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 647 | `0x5edae8` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10003688, 4), (unique, 0x1000368c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x5edae8` | **COPY** | `(unique, 0x10003688, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 649 | `0x5edae8` | **COPY** | `(unique, 0x1000368c, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 650 | `0x5edaec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x39c00, 4)` | Integer addition |
| 651 | `0x5edaf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 652 | `0x5edaf0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5edaf0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5edaf0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5edaf0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5edaf0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5edaf0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5edaf0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5edaf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5edaf0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5edaf0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5edaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5edaf4` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5edaf8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x9, 4)` | Direct function call |
| 696 | `0x5edaf8` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5edaf8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5edaf8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5edaf8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5edaf8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5edaf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5edaf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5edaf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5edaf8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5edaf8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5edaf8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5edaf8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5edaf8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5edaf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5edaf8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5edaf8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5edafc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bc7, 8)` | Load value from memory address |
| 724 | `0x5edafc` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x5edb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 726 | `0x5edb00` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5edb00` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5edb00` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5edb00` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5edb00` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5edb00` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5edb00` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5edb00` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5edb00` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5edb00` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5edb00` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5edb00` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5edb00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5edb00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5edb00` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5edb00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5edb00` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5edb00` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5edb00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5edb00` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5edb00` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5edb00` | **PTRSUB** | `(unique, 0x10001993, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5edb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001993, 8), (const, 0x6b0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5edb04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bcf, 8)` | Load value from memory address |
| 750 | `0x5edb04` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x5edb08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 752 | `0x5edb08` | **PTRSUB** | `(unique, 0x100019ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x5edb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019ab, 8), (const, 0x6b0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x5edb0c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 755 | `0x5edb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 756 | `0x5edb10` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 757 | `0x5edb10` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5edb10` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5edb10` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5edb10` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5edb10` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5edb10` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5edb10` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5edb10` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5edb10` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5edb10` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5edb10` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5edb10` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5edb10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5edb10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5edb10` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5edb10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5edb10` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5edb10` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5edb10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5edb10` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5edb10` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5edb10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x5edb14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 780 | `0x5edb14` | **PTRSUB** | `(unique, 0x100019c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x5edb14` | **PTRSUB** | `(unique, 0x100019d3, 8)` | `(unique, 0x100019c3, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x5edb14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100019d3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x5edb18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000085e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 784 | `0x5edb18` | **CBRANCH** | `` | `(ram, 0x5edb34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 785 | `0x5edb18` | **INT_AND** | `(unique, 0x1000085e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 786 | `0x5edb20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xdf, 2)` | Direct function call |
| 787 | `0x5edb20` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5edb20` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5edb20` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5edb20` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5edb20` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5edb20` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5edb20` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5edb20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5edb20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5edb20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5edb20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5edb20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5edb20` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5edb20` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5edb20` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5edb20` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5edb20` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5edb20` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5edb20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5edb20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5edb20` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5edb20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5edb20` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5edb20` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5edb20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5edb20` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5edb20` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5edb2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than |
| 815 | `0x5edb30` | **CBRANCH** | `` | `(ram, 0x5edb5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 816 | `0x5edb34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 817 | `0x5edb34` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5edb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x5edb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x5edb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x5edb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x5edb34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x5edb34` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x5edb34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x5edb38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 846 | `0x5edb38` | **CBRANCH** | `` | `(ram, 0x5edb68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 847 | `0x5edb3c` | **CALL** | `` | `(ram, 0x322b10, 8)` | Direct function call |
| 848 | `0x5edb3c` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5edb3c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5edb3c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5edb3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5edb3c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5edb3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5edb3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5edb3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5edb3c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5edb3c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5edb3c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5edb3c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5edb3c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5edb3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5edb3c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5edb3c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5edb40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 876 | `0x5edb40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x5edb44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 878 | `0x5edb44` | **CBRANCH** | `` | `(ram, 0x5edb68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 879 | `0x5edb4c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x173, 4)` | Direct function call |
| 880 | `0x5edb4c` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5edb4c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5edb4c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5edb4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5edb4c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5edb4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5edb4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5edb4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5edb4c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5edb4c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5edb4c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5edb4c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5edb4c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5edb4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5edb4c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5edb4c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5edb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 908 | `0x5edb50` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5edb50` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5edb50` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5edb50` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5edb50` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5edb50` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5edb50` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5edb50` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5edb50` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5edb50` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5edb50` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5edb50` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5edb50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5edb50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5edb50` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5edb50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5edb50` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5edb50` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5edb50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5edb50` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5edb50` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5edb50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x5edb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 931 | `0x5edb54` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5edb54` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5edb54` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5edb54` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5edb54` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5edb54` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5edb54` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5edb54` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5edb54` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5edb54` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5edb54` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5edb54` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5edb54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5edb54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5edb54` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5edb54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5edb54` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5edb54` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5edb54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5edb54` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5edb54` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5edb54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x5edb58` | **BRANCH** | `` | `(ram, 0x5edb68, 1)` | Unconditional jump to target address |
| 954 | `0x5edb64` | **CALL** | `` | `(ram, 0x5ed738, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 955 | `0x5edb64` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5edb64` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5edb64` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5edb64` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5edb64` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5edb64` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5edb64` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5edb64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5edb64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5edb64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5edb64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5edb64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5edb64` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5edb64` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5edb64` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5edb64` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5edb64` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5edb64` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5edb64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5edb64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5edb64` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5edb64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5edb64` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5edb64` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5edb64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5edb64` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5edb64` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5edb68` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8), (register, 0x5060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x5edb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x5edb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x5edb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x5edb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x5edb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x5edb68` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x5edb74` | **INT_AND** | `(unique, 0x1000088f, 1)` | `(ram, 0xcdc590, 1), (const, 0xf, 1)` | Bitwise AND |
| 1010 | `0x5edb78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000088f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1011 | `0x5edb78` | **CBRANCH** | `` | `(ram, 0x5edb84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1012 | `0x5edb7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1013 | `0x5edb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x5edb80` | **BRANCH** | `` | `(ram, 0x5edbd4, 1)` | Unconditional jump to target address |
| 1015 | `0x5edb84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c07, 8)` | Load value from memory address |
| 1016 | `0x5edb84` | **PTRSUB** | `(unique, 0x10000c07, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x5edb88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1018 | `0x5edb88` | **PTRSUB** | `(unique, 0x100019eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x5edb88` | **PTRSUB** | `(unique, 0x100019fb, 8)` | `(unique, 0x100019eb, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5edb88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100019fb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x5edb8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000085f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1022 | `0x5edb8c` | **CBRANCH** | `` | `(ram, 0x5edb94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x5edb8c` | **INT_AND** | `(unique, 0x1000085f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1024 | `0x5edb90` | **LOAD** | `(unique, 0x10003904, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1025 | `0x5edb90` | **PTRSUB** | `(unique, 0x10001a13, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x5edb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a13, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x5edb90` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10003904, 8)` | Type cast without changing bit representation |
| 1028 | `0x5edb94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1029 | `0x5edb94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x5edb94` | **PTRSUB** | `(unique, 0x10001a2b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x5edb94` | **PTRSUB** | `(unique, 0x10001a3b, 8)` | `(unique, 0x10001a2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x5edb94` | **PTRSUB** | `(unique, 0x10001a4b, 8)` | `(unique, 0x10001a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x5edb94` | **PTRSUB** | `(unique, 0x10001a5b, 8)` | `(unique, 0x10001a4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5edb94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a5b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x5edb98` | **PTRSUB** | `(unique, 0x10001a73, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x5edb98` | **PTRSUB** | `(unique, 0x10001a83, 8)` | `(unique, 0x10001a73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x5edb98` | **PTRSUB** | `(unique, 0x10001a93, 8)` | `(unique, 0x10001a83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x5edb98` | **PTRSUB** | `(unique, 0x10001aa3, 8)` | `(unique, 0x10001a93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x5edb98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001aa3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x5edba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x5edba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1042 | `0x5edba8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x5edba8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003788, 8), (unique, 0x10003790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x5edba8` | **COPY** | `(unique, 0x10003788, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1045 | `0x5edba8` | **COPY** | `(unique, 0x10003790, 8)` | `(unique, 0x1000390c, 8)` | Direct copy/assignment of a value |
| 1046 | `0x5edba8` | **CAST** | `(unique, 0x1000390c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1047 | `0x5edbac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1048 | `0x5edbac` | **PTRSUB** | `(unique, 0x10001ac3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x5edbac` | **PTRSUB** | `(unique, 0x10001ad3, 8)` | `(unique, 0x10001ac3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x5edbac` | **PTRSUB** | `(unique, 0x10001ae3, 8)` | `(unique, 0x10001ad3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5edbac` | **PTRSUB** | `(unique, 0x10001af3, 8)` | `(unique, 0x10001ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x5edbac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001af3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x5edbb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100034c5, 8)` | Load value from memory address |
| 1054 | `0x5edbb0` | **PTRSUB** | `(unique, 0x10001b0b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x5edbb0` | **PTRSUB** | `(unique, 0x1000279f, 8)` | `(unique, 0x10001b0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x5edbb0` | **PTRSUB** | `(unique, 0x100034c5, 8)` | `(unique, 0x1000279f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x5edbb4` | **PTRSUB** | `(unique, 0x10001b13, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x5edbb4` | **PTRSUB** | `(unique, 0x10001b23, 8)` | `(unique, 0x10001b13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x5edbb4` | **PTRSUB** | `(unique, 0x10001b33, 8)` | `(unique, 0x10001b23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x5edbb4` | **PTRSUB** | `(unique, 0x10001b43, 8)` | `(unique, 0x10001b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x5edbb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001b43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x5edbb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x5edbbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1064 | `0x5edbc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1065 | `0x5edbc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003778, 8), (unique, 0x10003780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x5edbc0` | **COPY** | `(unique, 0x10003778, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1067 | `0x5edbc0` | **COPY** | `(unique, 0x10003780, 8)` | `(unique, 0x10003914, 8)` | Direct copy/assignment of a value |
| 1068 | `0x5edbc0` | **CAST** | `(unique, 0x10003914, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1069 | `0x5edbc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1070 | `0x5edbc4` | **PTRSUB** | `(unique, 0x10001b63, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x5edbc4` | **PTRSUB** | `(unique, 0x10001b73, 8)` | `(unique, 0x10001b63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x5edbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b73, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x5edbcc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330700, 8), (unique, 0x10000997, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1074 | `0x5edbcc` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5edbcc` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5edbcc` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5edbcc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5edbcc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5edbcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5edbcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5edbcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5edbcc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5edbcc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5edbcc` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5edbcc` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5edbcc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5edbcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5edbcc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5edbcc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5edbcc` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x5edbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1103 | `0x5edbd0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5edbd0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5edbd0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5edbd0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5edbd0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5edbd0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5edbd0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5edbd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5edbd0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5edbd0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5edbd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x5edbd4` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x5edbd4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x5edbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5edbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5edbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x5edbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x5edbd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5edbd4` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5edbe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1154 | `0x5edbf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1155 | `0x5edbf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1156 | `0x5edbf8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c17, 8)` | Load value from memory address |
| 1157 | `0x5edbf8` | **PTRSUB** | `(unique, 0x10000c17, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x5edbfc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 1159 | `0x5edbfc` | **CBRANCH** | `` | `(ram, 0x5edc00, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x5edbfc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1161 | `0x5edc00` | **CALLOTHER** | `(unique, 0x1000391c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fb9999a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1162 | `0x5edc00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x5edc00` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000391c, 4)` | Type cast without changing bit representation |
| 1164 | `0x5edc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1165 | `0x5edc04` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5edc04` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5edc04` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5edc04` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5edc04` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5edc04` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5edc04` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5edc04` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5edc04` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5edc04` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5edc04` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5edc04` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5edc04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5edc04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5edc04` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5edc04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5edc04` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5edc04` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5edc04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5edc04` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5edc04` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5edc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x5edc08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1188 | `0x5edc08` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x5edc08` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(unique, 0x10000c27, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x5edc08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c37, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5edc0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000860, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1192 | `0x5edc0c` | **CBRANCH** | `` | `(ram, 0x5edc28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1193 | `0x5edc0c` | **INT_AND** | `(unique, 0x10000860, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1194 | `0x5edc10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1195 | `0x5edc10` | **PTRSUB** | `(unique, 0x10000c4f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x5edc10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c4f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x5edc14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1198 | `0x5edc14` | **CBRANCH** | `` | `(ram, 0x5edc28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1199 | `0x5edc18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (unique, 0x10003920, 8)` | Direct function call |
| 1200 | `0x5edc18` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5edc18` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5edc18` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5edc18` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5edc18` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5edc18` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5edc18` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5edc18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5edc18` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5edc18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5edc18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5edc18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5edc18` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5edc18` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5edc18` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5edc18` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5edc18` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5edc18` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5edc18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5edc18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5edc18` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5edc18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5edc18` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5edc18` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5edc18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5edc18` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5edc18` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5edc18` | **PTRSUB** | `(unique, 0x10003920, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1228 | `0x5edc1c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c67, 8)` | Load value from memory address |
| 1229 | `0x5edc1c` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x5edc24` | **BRANCH** | `` | `(ram, 0x5edc2c, 1)` | Unconditional jump to target address |
| 1231 | `0x5edc28` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1232 | `0x5edc2c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x5edc2c` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x5edc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x5edc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x5edc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x5edc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x5edc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x5edc2c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x5edc2c` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x4000, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x5edc38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3202e0, 8), (unique, 0x100009a7, 8), (register, 0x4008, 8)` | Direct function call |
| 1262 | `0x5edc38` | **INT_ZEXT** | `(unique, 0x10003928, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1263 | `0x5edc38` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5edc38` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5edc38` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5edc38` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5edc38` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5edc38` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5edc38` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5edc38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5edc38` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5edc38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5edc38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5edc38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5edc38` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5edc38` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5edc38` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5edc38` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5edc38` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5edc38` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5edc38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5edc38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5edc38` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5edc38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5edc38` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5edc38` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5edc38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5edc38` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5edc38` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5edc38` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x5edc38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003928, 8)` | Type cast without changing bit representation |
| 1292 | `0x5edc3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40b0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1293 | `0x5edc3c` | **CBRANCH** | `` | `(ram, 0x5edc44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1294 | `0x5edc40` | **CBRANCH** | `` | `(ram, 0x5edddc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1295 | `0x5edc44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c6f, 8)` | Load value from memory address |
| 1296 | `0x5edc44` | **PTRSUB** | `(unique, 0x10000c6f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x5edc50` | **PTRSUB** | `(unique, 0x10001b8b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x5edc50` | **PTRSUB** | `(unique, 0x10001b9b, 8)` | `(unique, 0x10001b8b, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x5edc50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001b9b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x5edc54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10003930, 8)` | Load value from memory address |
| 1301 | `0x5edc54` | **CAST** | `(unique, 0x10003930, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1302 | `0x5edc58` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x204000000, 8)` | Bitwise AND |
| 1303 | `0x5edc60` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Integer inequality comparison (!=) |
| 1304 | `0x5edc60` | **CBRANCH** | `` | `(ram, 0x5edddc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x5edc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1306 | `0x5edc68` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5edc68` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5edc68` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5edc68` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5edc68` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5edc68` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5edc68` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5edc68` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5edc68` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5edc68` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5edc68` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5edc68` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5edc68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5edc68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5edc68` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5edc68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5edc68` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5edc68` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5edc68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5edc68` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5edc68` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5edc68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10d, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x5edc6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1329 | `0x5edc6c` | **PTRSUB** | `(unique, 0x10001bb3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x5edc6c` | **PTRSUB** | `(unique, 0x10001bc3, 8)` | `(unique, 0x10001bb3, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x5edc6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001bc3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x5edc70` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000861, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1333 | `0x5edc70` | **CBRANCH** | `` | `(ram, 0x5edc7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1334 | `0x5edc70` | **INT_AND** | `(unique, 0x10000861, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1335 | `0x5edc74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1336 | `0x5edc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x5edc78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1338 | `0x5edc78` | **CBRANCH** | `` | `(ram, 0x5ee2e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1339 | `0x5edc7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c87, 8)` | Load value from memory address |
| 1340 | `0x5edc7c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x5edc7c` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8), (register, 0x5060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x5edc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x5edc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x5edc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x5edc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x5edc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5edc7c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5edc7c` | **PTRSUB** | `(unique, 0x10000c87, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x5edc80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1370 | `0x5edc80` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x5edc80` | **PTRSUB** | `(unique, 0x10001bdb, 8)` | `(unique, 0x10000c8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x5edc80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bdb, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x5edc84` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1374 | `0x5edc84` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x5edc88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5ef89c, 8), (register, 0x4000, 8), (unique, 0x100039a2, 8)` | Direct function call |
| 1376 | `0x5edc88` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5edc88` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5edc88` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5edc88` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5edc88` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5edc88` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5edc88` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5edc88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5edc88` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5edc88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5edc88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5edc88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5edc88` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5edc88` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5edc88` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5edc88` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5edc88` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5edc88` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5edc88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5edc88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5edc88` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5edc88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5edc88` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5edc88` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5edc88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5edc88` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5edc88` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5edc88` | **PTRSUB** | `(unique, 0x100039a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1404 | `0x5edc8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ca7, 8)` | Load value from memory address |
| 1405 | `0x5edc8c` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x5edc94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1407 | `0x5edc94` | **PTRSUB** | `(unique, 0x10001bf3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x5edc94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bf3, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x5edc98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x5edc9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 1411 | `0x5edc9c` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5edc9c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5edc9c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5edc9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5edc9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5edc9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5edc9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5edc9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5edc9c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5edc9c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5edc9c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5edc9c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5edc9c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5edc9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5edc9c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5edc9c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5edca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000caf, 8)` | Load value from memory address |
| 1439 | `0x5edca0` | **PTRSUB** | `(unique, 0x10000caf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x5edcac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1441 | `0x5edcac` | **PTRSUB** | `(unique, 0x10001c13, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x5edcac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c13, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x5edcb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4040, 8), (const, 0x0, 1)` | Direct function call |
| 1444 | `0x5edcb4` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5edcb4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5edcb4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5edcb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5edcb4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5edcb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5edcb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5edcb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5edcb4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5edcb4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5edcb4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5edcb4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5edcb4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5edcb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5edcb4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5edcb4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5edcc8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 1472 | `0x5edcd8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 1473 | `0x5edcdc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1474 | `0x5edce8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1475 | `0x5edcec` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1476 | `0x5edcf0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xd9f590, 4), (register, 0x4048, 4)` | Integer subtraction |
| 1477 | `0x5edcf4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100039aa, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1478 | `0x5edcf4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1479 | `0x5edcf4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x79a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1480 | `0x5edcf4` | **CAST** | `(unique, 0x100039aa, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1481 | `0x5edcfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cb7, 8)` | Load value from memory address |
| 1482 | `0x5edcfc` | **PTRSUB** | `(unique, 0x10000cb7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x5edd04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1484 | `0x5edd04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1485 | `0x5edd08` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1486 | `0x5edd08` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5edd08` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5edd08` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5edd08` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5edd08` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5edd08` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5edd08` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5edd08` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5edd08` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5edd08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5edd08` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5edd08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5edd08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5edd08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5edd08` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5edd08` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5edd08` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5edd08` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5edd08` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5edd08` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5edd08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5edd08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5edd08` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5edd08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5edd08` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5edd08` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5edd08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5edd08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5edd08` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(unique, 0x2b900, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5edd0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfe, 4)` | Integer equality comparison (==) |
| 1516 | `0x5edd10` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1517 | `0x5edd14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cbf, 8)` | Load value from memory address |
| 1518 | `0x5edd14` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x5edd18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1520 | `0x5edd18` | **PTRSUB** | `(unique, 0x10001c33, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x5edd18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c33, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x5edd1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 1523 | `0x5edd1c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5edd1c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5edd1c` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5edd1c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5edd1c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5edd1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5edd1c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5edd1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5edd1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5edd1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5edd1c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x5edd1c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5edd1c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x5edd1c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5edd1c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5edd1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5edd1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5edd1c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5edd20` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1553 | `0x5edd20` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1554 | `0x5edd24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1555 | `0x5edd24` | **CBRANCH** | `` | `(ram, 0x5edd30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1556 | `0x5edd28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1557 | `0x5edd28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x5edd2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1559 | `0x5edd2c` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1560 | `0x5edd30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1561 | `0x5edd30` | **CBRANCH** | `` | `(ram, 0x5eed10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1562 | `0x5edd34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ccf, 8)` | Load value from memory address |
| 1563 | `0x5edd34` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x5edd38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1565 | `0x5edd38` | **PTRSUB** | `(unique, 0x10001c4b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x5edd38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c4b, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x5edd3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x5edd40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 1569 | `0x5edd40` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5edd40` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5edd40` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5edd40` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5edd40` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5edd40` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5edd40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5edd40` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5edd40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5edd40` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5edd40` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5edd40` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5edd40` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5edd40` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5edd40` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5edd40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5edd40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5edd40` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5edd40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5edd40` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5edd40` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5edd40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5edd40` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5edd40` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5edd48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1594 | `0x5edd48` | **CBRANCH** | `` | `(ram, 0x5edd84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1595 | `0x5edd4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cd7, 8)` | Load value from memory address |
| 1596 | `0x5edd4c` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x5edd54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1598 | `0x5edd54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1599 | `0x5edd58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1600 | `0x5edd58` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5edd58` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5edd58` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5edd58` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5edd58` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5edd58` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5edd58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5edd58` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5edd58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5edd58` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5edd58` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5edd58` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5edd58` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5edd58` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5edd58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5edd58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5edd58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5edd58` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5edd58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5edd58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5edd58` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5edd58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5edd58` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5edd58` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5edd5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x136, 4)` | Integer inequality comparison (!=) |
| 1625 | `0x5edd60` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1626 | `0x5edd64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cdf, 8)` | Load value from memory address |
| 1627 | `0x5edd64` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x5edd68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ce7, 8)` | Load value from memory address |
| 1629 | `0x5edd68` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x5edd74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1631 | `0x5edd74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1632 | `0x5edd7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 1633 | `0x5edd7c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5edd7c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5edd7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5edd7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5edd7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5edd7c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5edd7c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5edd7c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5edd7c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5edd7c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5edd7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5edd7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5edd7c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5edd80` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1658 | `0x5edd80` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1659 | `0x5edd80` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1660 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x5edd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x5edd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x5edd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x5edd84` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x5edd88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd9f590, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1685 | `0x5edd88` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1686 | `0x5edd90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1687 | `0x5edd90` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5edd90` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5edd90` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5edd90` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5edd90` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5edd90` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5edd90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5edd90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5edd90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5edd90` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5edd90` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5edd90` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5edd90` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5edd90` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5edd90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5edd90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5edd90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5edd90` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5edd90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5edd90` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5edd90` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5edd90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5edd90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5edd90` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5edda0` | **CALL** | `` | `(ram, 0x32f350, 8), (register, 0x4000, 8), (unique, 0x100039ae, 8), (...` | Direct function call |
| 1712 | `0x5edda0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5edda0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5edda0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5edda0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5edda0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5edda0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5edda0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5edda0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5edda0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5edda0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5edda0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5edda0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5edda0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5edda0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5edda0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5edda0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5edda0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5edda0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5edda0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5edda0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5edda0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5edda0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5edda0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5edda0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5edda0` | **CAST** | `(unique, 0x100039ae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1737 | `0x5edda4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x5eddb4` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 1739 | `0x5eddb4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5eddb4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5eddb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5eddb4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5eddb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5eddb4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5eddb4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5eddb4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5eddb4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5eddb4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5eddb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5eddb4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5eddb4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5eddb4` | **CAST** | `(unique, 0x100039b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1764 | `0x5eddc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be728, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1765 | `0x5eddd0` | **CBRANCH** | `` | `(ram, 0x5ef058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1766 | `0x5eddd4` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x5eddd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ad7, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1768 | `0x5eddd8` | **BRANCH** | `` | `(ram, 0x5ef070, 1)` | Unconditional jump to target address |
| 1769 | `0x5edddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1770 | `0x5edddc` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5edddc` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5edddc` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5edddc` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5edddc` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5edddc` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5edddc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5edddc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5edddc` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5edddc` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5edddc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5edddc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5edddc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5edddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5edddc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5edddc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5edddc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5edddc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5edddc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5edddc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5edddc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5edddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10d, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x5edde0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1793 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x5edde0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x5edde0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x5edde0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x5edde0` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x5edde0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x5eddf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1819 | `0x5eddf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x5ede00` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000355d, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1821 | `0x5ede0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10003559, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1822 | `0x5ede10` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0x3e8, 4)` | Unsigned integer less-than (<) |
| 1823 | `0x5ede10` | **CBRANCH** | `` | `(ram, 0x5ede58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1824 | `0x5ede14` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3e7, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 1825 | `0x5ede18` | **CBRANCH** | `` | `(ram, 0x5ede58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1826 | `0x5ede1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1827 | `0x5ede1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 1828 | `0x5ede20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1829 | `0x5ede20` | **CBRANCH** | `` | `(ram, 0x5ede58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1830 | `0x5ede24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1831 | `0x5ede24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x5ede28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1833 | `0x5ede28` | **CBRANCH** | `` | `(ram, 0x5ede58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1834 | `0x5ede44` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x100009af, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 1835 | `0x5ede44` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(unique, 0x10003526, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5ede44` | **INDIRECT** | `(ram, 0x986360, 1)` | `(unique, 0x10003527, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5ede44` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(unique, 0x10003528, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5ede44` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(unique, 0x1000352c, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5ede44` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(unique, 0x10003530, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5ede44` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(unique, 0x10003534, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5ede44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10003535, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5ede44` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10003539, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5ede44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000353d, 8), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5ede44` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x10003545, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5ede44` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(unique, 0x10003549, 8), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5ede44` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(unique, 0x10003551, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5ede44` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(unique, 0x10003552, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5ede44` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(unique, 0x10003553, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5ede44` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(unique, 0x10003554, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5ede44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10003555, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5ede44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10003559, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5ede44` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(unique, 0x1000355d, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5ede44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10003561, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5ede44` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(unique, 0x10003565, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5ede44` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(unique, 0x10003566, 8), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5ede44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000356e, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5ede44` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000356f, 2), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5ede44` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(unique, 0x10003571, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5ede44` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x5ede54` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x100009b7, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 1861 | `0x5ede54` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5ede54` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5ede54` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5ede54` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5ede54` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5ede54` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5ede54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5ede54` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5ede54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5ede54` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5ede54` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5ede54` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5ede54` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5ede54` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5ede54` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5ede54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5ede54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5ede54` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5ede54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5ede54` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5ede54` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5ede54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5ede54` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5ede54` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5ede54` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x5ede58` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7d0, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 1887 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(unique, 0x10003526, 1), (unique, 0x10003526, 1), (unique, 0x10003526...` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(unique, 0x10003527, 1), (unique, 0x10003527, 1), (unique, 0x10003527...` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(unique, 0x10003528, 4), (unique, 0x10003528, 4), (unique, 0x10003528...` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(unique, 0x1000352c, 4), (unique, 0x1000352c, 4), (unique, 0x1000352c...` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(unique, 0x10003530, 4), (unique, 0x10003530, 4), (unique, 0x10003530...` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(unique, 0x10003534, 1), (unique, 0x10003534, 1), (unique, 0x10003534...` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x5ede58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10003535, 4), (unique, 0x10003535, 4), (unique, 0x10003535...` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x5ede58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10003539, 4), (unique, 0x10003539, 4), (unique, 0x10003539...` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x5ede58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000353d, 8), (unique, 0x1000353d, 8), (unique, 0x1000353d...` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(unique, 0x10003545, 4), (unique, 0x10003545, 4), (unique, 0x10003545...` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(unique, 0x10003549, 8), (unique, 0x10003549, 8), (unique, 0x10003549...` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(unique, 0x10003551, 1), (unique, 0x10003551, 1), (unique, 0x10003551...` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(unique, 0x10003552, 1), (unique, 0x10003552, 1), (unique, 0x10003552...` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(unique, 0x10003553, 1), (unique, 0x10003553, 1), (unique, 0x10003553...` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(unique, 0x10003554, 1), (unique, 0x10003554, 1), (unique, 0x10003554...` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10003555, 4), (unique, 0x10003555, 4), (unique, 0x10003555...` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10003559, 4), (unique, 0x10003559, 4), (unique, 0x10003559...` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(unique, 0x1000355d, 4), (unique, 0x1000355d, 4), (unique, 0x1000355d...` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10003561, 4), (unique, 0x10003561, 4), (unique, 0x10003561...` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(unique, 0x10003565, 1), (unique, 0x10003565, 1), (unique, 0x10003565...` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x10003566, 8), (unique, 0x10003566, 8), (unique, 0x10003566...` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000356e, 1), (unique, 0x1000356e, 1), (unique, 0x1000356e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x1000356f, 2), (unique, 0x1000356f, 2), (unique, 0x1000356f...` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x5ede58` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(unique, 0x10003571, 4), (unique, 0x10003571, 4), (unique, 0x10003571...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x5ede5c` | **CBRANCH** | `` | `(ram, 0x5edf30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1912 | `0x5ede60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1913 | `0x5ede60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x5ede64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1915 | `0x5ede64` | **CBRANCH** | `` | `(ram, 0x5edec8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1916 | `0x5ede68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1917 | `0x5ede68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x5ede6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1919 | `0x5ede6c` | **CBRANCH** | `` | `(ram, 0x5edec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1920 | `0x5ede7c` | **CALL** | `` | `(ram, 0x3263c0, 8), (unique, 0x100009bf, 8)` | Direct function call |
| 1921 | `0x5ede7c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5ede7c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5ede7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5ede7c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5ede7c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5ede7c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5ede7c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5ede7c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5ede7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5ede7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5ede7c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5ede7c` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x5ede90` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x100009c7, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 1947 | `0x5ede90` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5ede90` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5ede90` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5ede90` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5ede90` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5ede90` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5ede90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5ede90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5ede90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5ede90` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5ede90` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5ede90` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5ede90` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5ede90` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5ede90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5ede90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5ede90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5ede90` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5ede90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5ede90` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5ede90` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5ede90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5ede90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5ede90` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5ede90` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x5edea0` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x100009cf, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 1973 | `0x5edea0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5edea0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5edea0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5edea0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5edea0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5edea0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5edea0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5edea0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5edea0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5edea0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5edea0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5edea0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5edea0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5edea0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5edea0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5edea0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5edea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5edea0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5edea0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5edea0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5edea0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5edea0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5edea0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5edea0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5edea0` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x5edea8` | **CALL** | `` | `(ram, 0x323250, 8), (unique, 0x100009d7, 8)` | Direct function call |
| 1999 | `0x5edea8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5edea8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5edea8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5edea8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5edea8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5edea8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5edea8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5edea8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5edea8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5edea8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5edea8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5edea8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5edea8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5edea8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5edea8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5edea8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5edea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5edea8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5edea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5edea8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5edea8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5edea8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5edea8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5edea8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5edea8` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x5edeac` | **CALL** | `` | `(ram, 0x31f1d0, 8)` | Direct function call |
| 2025 | `0x5edeac` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5edeac` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5edeac` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5edeac` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5edeac` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5edeac` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5edeac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5edeac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5edeac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5edeac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5edeac` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5edeac` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5edeac` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5edeac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5edeac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5edeac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5edeac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5edeac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5edeac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5edeac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5edeac` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5edeac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5edeac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5edeac` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5edeb8` | **CALL** | `` | `(ram, 0x32c3d0, 8), (const, 0x0, 8), (const, 0x0, 4)` | Direct function call |
| 2050 | `0x5edeb8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5edeb8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5edeb8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5edeb8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5edeb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5edeb8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5edeb8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5edeb8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5edeb8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5edeb8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5edeb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5edeb8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5edeb8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xbd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5edec0` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 2075 | `0x5edec0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5edec0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5edec0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5edec0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5edec0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5edec0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5edec0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5edec0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5edec0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5edec0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5edec0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5edec0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5edec0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5edec0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5edec0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5edec0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5edec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5edec0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5edec0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5edec0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5edec0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5edec0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5edec0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5edec0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5edec4` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 2100 | `0x5edec4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5edec4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5edec4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5edec4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5edec4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5edec4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5edec4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5edec4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5edec4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5edec4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5edec4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5edec4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5edec4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5edec4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5edec4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5edec4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5edec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5edec4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5edec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5edec4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5edec4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5edec4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5edec4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5edec4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5edec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2125 | `0x5edec8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x5edec8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x5edec8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x5edec8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x5edec8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x5edec8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x5edec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x5edec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x5edec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x5edec8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x5edec8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x5edec8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x5edec8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x5edec8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x5edec8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x5edec8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x5edec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x5edec8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x5edec8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x5edec8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x5edec8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x5edec8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x5edec8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x5edec8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5edec8` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x5edec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x5ededc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 2172 | `0x5edeec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 2173 | `0x5edeec` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x5edeec` | **PTRADD** | `(unique, 0x10001687, 8)` | `(unique, 0x10000ac7, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2175 | `0x5edeec` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10001687, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x5edef0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2177 | `0x5edef0` | **CBRANCH** | `` | `(ram, 0x5edf00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2178 | `0x5edef4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2179 | `0x5edef4` | **PTRSUB** | `(unique, 0x10001c7b, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x5edef4` | **PTRSUB** | `(unique, 0x10001c8b, 8)` | `(unique, 0x10001c7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2181 | `0x5edef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c8b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x5edef8` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x10003adf, 8), (const, 0x800, 8)` | Bitwise OR |
| 2183 | `0x5edef8` | **CAST** | `(unique, 0x10003adf, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 2184 | `0x5edefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003ae7, 8)` | Store value to memory address |
| 2185 | `0x5edefc` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5edefc` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5edefc` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5edefc` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5edefc` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5edefc` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5edefc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5edefc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5edefc` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5edefc` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5edefc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5edefc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5edefc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5edefc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5edefc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5edefc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5edefc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5edefc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5edefc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5edefc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5edefc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5edefc` | **PTRSUB** | `(unique, 0x10001ca3, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x5edefc` | **PTRSUB** | `(unique, 0x10001cb3, 8)` | `(unique, 0x10001ca3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2208 | `0x5edefc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cb3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2209 | `0x5edefc` | **CAST** | `(unique, 0x10003ae7, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 2210 | `0x5edf00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 8)` | Store value to memory address |
| 2211 | `0x5edf00` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x5edf00` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x5edf00` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x5edf00` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x5edf00` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x5edf00` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x5edf00` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x5edf00` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x5edf00` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x5edf00` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x5edf00` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x5edf00` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x5edf00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x5edf00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x5edf00` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x5edf00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x5edf00` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x5edf00` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x5edf00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x5edf00` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x5edf00` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xbfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5edf00` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x5edf0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ccb, 8)` | Load value from memory address |
| 2254 | `0x5edf0c` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x5edf0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009ef, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2256 | `0x5edf0c` | **PTRSUB** | `(unique, 0x10001ccb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x5edf10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2258 | `0x5edf10` | **CBRANCH** | `` | `(ram, 0x5edf30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2259 | `0x5edf14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2260 | `0x5edf14` | **PTRSUB** | `(unique, 0x100027a7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2261 | `0x5edf14` | **PTRSUB** | `(unique, 0x100027b7, 8)` | `(unique, 0x100027a7, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2262 | `0x5edf14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100027b7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x5edf18` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000862, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2264 | `0x5edf18` | **CBRANCH** | `` | `(ram, 0x5edf30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2265 | `0x5edf18` | **INT_AND** | `(unique, 0x10000862, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2266 | `0x5edf1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2267 | `0x5edf1c` | **PTRSUB** | `(unique, 0x100027cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x5edf1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100027cf, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2269 | `0x5edf20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2270 | `0x5edf20` | **CBRANCH** | `` | `(ram, 0x5edf30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2271 | `0x5edf24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2272 | `0x5edf24` | **PTRSUB** | `(unique, 0x100027e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x5edf24` | **PTRSUB** | `(unique, 0x100027f7, 8)` | `(unique, 0x100027e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x5edf24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100027f7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x5edf28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003aef, 1), (const, 0x7, 1)` | Bitwise AND |
| 2276 | `0x5edf28` | **CAST** | `(unique, 0x10003aef, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2277 | `0x5edf2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10003af0, 1)` | Store value to memory address |
| 2278 | `0x5edf2c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5edf2c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5edf2c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5edf2c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5edf2c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5edf2c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5edf2c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5edf2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5edf2c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5edf2c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5edf2c` | **PTRSUB** | `(unique, 0x1000280f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2300 | `0x5edf2c` | **PTRSUB** | `(unique, 0x1000281f, 8)` | `(unique, 0x1000280f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x5edf2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000281f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2302 | `0x5edf2c` | **CAST** | `(unique, 0x10003af0, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 2303 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x5edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x5edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x5edf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x5edf30` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x5edf3c` | **INT_AND** | `(unique, 0x10000890, 1)` | `(ram, 0xcdc590, 1), (const, 0x1f, 1)` | Bitwise AND |
| 2328 | `0x5edf40` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 2329 | `0x5edf44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000890, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2330 | `0x5edf44` | **CBRANCH** | `` | `(ram, 0x5ee03c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2331 | `0x5edf54` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2332 | `0x5edf54` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100009f7, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2333 | `0x5edf58` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cd3, 8)` | Load value from memory address |
| 2334 | `0x5edf58` | **PTRSUB** | `(unique, 0x10001cd3, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2335 | `0x5edf5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2336 | `0x5edf5c` | **CBRANCH** | `` | `(ram, 0x5ee038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2337 | `0x5edf60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2338 | `0x5edf60` | **PTRSUB** | `(unique, 0x10002837, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2339 | `0x5edf60` | **PTRSUB** | `(unique, 0x10002847, 8)` | `(unique, 0x10002837, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x5edf60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002847, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x5edf64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000863, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2342 | `0x5edf64` | **CBRANCH** | `` | `(ram, 0x5ee038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2343 | `0x5edf64` | **INT_AND** | `(unique, 0x10000863, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2344 | `0x5edf68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2345 | `0x5edf68` | **PTRSUB** | `(unique, 0x1000285f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2346 | `0x5edf68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000285f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2347 | `0x5edf6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2348 | `0x5edf6c` | **CBRANCH** | `` | `(ram, 0x5ee038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2349 | `0x5edf70` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d57, 8)` | Load value from memory address |
| 2350 | `0x5edf70` | **PTRSUB** | `(unique, 0x10000d57, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x5edf74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2352 | `0x5edf74` | **PTRSUB** | `(unique, 0x10001cdb, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x5edf74` | **PTRSUB** | `(unique, 0x10001ceb, 8)` | `(unique, 0x10001cdb, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2354 | `0x5edf74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ceb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2355 | `0x5edf78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000864, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2356 | `0x5edf78` | **CBRANCH** | `` | `(ram, 0x5ee038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2357 | `0x5edf78` | **INT_AND** | `(unique, 0x10000864, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2358 | `0x5edf7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2359 | `0x5edf7c` | **PTRSUB** | `(unique, 0x10002877, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2360 | `0x5edf7c` | **PTRSUB** | `(unique, 0x10002887, 8)` | `(unique, 0x10002877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2361 | `0x5edf7c` | **PTRSUB** | `(unique, 0x10002897, 8)` | `(unique, 0x10002887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x5edf7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002897, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x5edf80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2364 | `0x5edf80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2365 | `0x5edf84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2366 | `0x5edf88` | **CBRANCH** | `` | `(ram, 0x5ee038, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2367 | `0x5edf8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100034cd, 8)` | Load value from memory address |
| 2368 | `0x5edf8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2369 | `0x5edf8c` | **PTRSUB** | `(unique, 0x100028b7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2370 | `0x5edf8c` | **PTRSUB** | `(unique, 0x100028c7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x5edf8c` | **PTRSUB** | `(unique, 0x100028cf, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2372 | `0x5edf8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100028b7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2373 | `0x5edf8c` | **PTRSUB** | `(unique, 0x100028e7, 8)` | `(unique, 0x100028cf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x5edf8c` | **PTRSUB** | `(unique, 0x100028f7, 8)` | `(unique, 0x100028e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2375 | `0x5edf8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100028f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2376 | `0x5edf8c` | **PTRSUB** | `(unique, 0x100034cd, 8)` | `(unique, 0x100028c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2377 | `0x5edf90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2378 | `0x5edf90` | **PTRSUB** | `(unique, 0x1000290f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2379 | `0x5edf90` | **PTRSUB** | `(unique, 0x1000291f, 8)` | `(unique, 0x1000290f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2380 | `0x5edf90` | **PTRSUB** | `(unique, 0x1000292f, 8)` | `(unique, 0x1000291f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2381 | `0x5edf90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000292f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x5edf9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2383 | `0x5edfa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2384 | `0x5edfa0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2385 | `0x5edfa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2386 | `0x5edfa4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2387 | `0x5edfa8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 2388 | `0x5edfac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2389 | `0x5edfb0` | **CBRANCH** | `` | `(ram, 0x5ee038, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2390 | `0x5edfb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2391 | `0x5edfb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2392 | `0x5edfb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 2393 | `0x5edfbc` | **CBRANCH** | `` | `(ram, 0x5edfc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2394 | `0x5edfc0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2395 | `0x5edfc0` | **CBRANCH** | `` | `(ram, 0x5ee038, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2396 | `0x5edfc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2397 | `0x5edfc4` | **PTRSUB** | `(unique, 0x1000294f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x5edfc4` | **PTRSUB** | `(unique, 0x1000295f, 8)` | `(unique, 0x1000294f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2399 | `0x5edfc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000295f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x5edfc8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000865, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2401 | `0x5edfc8` | **CBRANCH** | `` | `(ram, 0x5ee038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2402 | `0x5edfc8` | **INT_AND** | `(unique, 0x10000865, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2403 | `0x5edfcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2404 | `0x5edfcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x5edfd4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2406 | `0x5edfdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2407 | `0x5edfdc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2408 | `0x5edfdc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4058, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x5edfdc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2410 | `0x5edfe0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3c500, 4), (unique, 0x48f00, 4)` | Integer addition |
| 2411 | `0x5edfe4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 2412 | `0x5edfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 2413 | `0x5edfe8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x5edfe8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5edfe8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5edfe8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5edfe8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5edfe8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5edfe8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5edfe8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5edfe8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5edfe8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5edfe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x5edfec` | **CBRANCH** | `` | `(ram, 0x5ee03c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2436 | `0x5edff0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d03, 8)` | Load value from memory address |
| 2437 | `0x5edff0` | **PTRSUB** | `(unique, 0x10001d03, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2438 | `0x5edff4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2439 | `0x5edff4` | **PTRSUB** | `(unique, 0x10002977, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2440 | `0x5edff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002977, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2441 | `0x5edff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2442 | `0x5edff8` | **PTRSUB** | `(unique, 0x1000298f, 8)` | `(register, 0x4050, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2443 | `0x5edff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000298f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2444 | `0x5edffc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000867, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2445 | `0x5edffc` | **CBRANCH** | `` | `(ram, 0x5ee03c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2446 | `0x5edffc` | **INT_RIGHT** | `(unique, 0x10000866, 1)` | `(unique, 0x10003af1, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2447 | `0x5edffc` | **INT_AND** | `(unique, 0x10000867, 1)` | `(unique, 0x10000866, 1), (const, 0x1, 1)` | Bitwise AND |
| 2448 | `0x5edffc` | **CAST** | `(unique, 0x10003af1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2449 | `0x5ee004` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2450 | `0x5ee004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 2451 | `0x5ee00c` | **CALLOTHER** | `(unique, 0x10003af2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x43790000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2452 | `0x5ee00c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10003af2, 4)` | Type cast without changing bit representation |
| 2453 | `0x5ee010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2454 | `0x5ee010` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5ee010` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5ee010` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5ee010` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x5ee010` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5ee010` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x5ee010` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5ee010` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5ee010` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5ee010` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5ee010` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5ee010` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5ee010` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5ee010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5ee010` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5ee010` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5ee010` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5ee010` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5ee010` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5ee010` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5ee010` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5ee010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 2476 | `0x5ee014` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d0b, 8)` | Load value from memory address |
| 2477 | `0x5ee014` | **PTRSUB** | `(unique, 0x10001d0b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2478 | `0x5ee018` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2479 | `0x5ee018` | **PTRSUB** | `(unique, 0x100029b7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2480 | `0x5ee018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100029b7, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x5ee01c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2482 | `0x5ee01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2483 | `0x5ee020` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2484 | `0x5ee020` | **CBRANCH** | `` | `(ram, 0x5ee03c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2485 | `0x5ee024` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2486 | `0x5ee024` | **CBRANCH** | `` | `(ram, 0x5ef3a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2487 | `0x5ee028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2488 | `0x5ee028` | **PTRSUB** | `(unique, 0x100029d7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2489 | `0x5ee028` | **PTRSUB** | `(unique, 0x100029e7, 8)` | `(unique, 0x100029d7, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2490 | `0x5ee028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100029e7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2491 | `0x5ee02c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000868, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2492 | `0x5ee02c` | **INT_AND** | `(unique, 0x10000868, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2493 | `0x5ee030` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2494 | `0x5ee030` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2495 | `0x5ee030` | **COPY** | `(unique, 0x100037a0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 2496 | `0x5ee030` | **COPY** | `(unique, 0x100037a8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2497 | `0x5ee038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2498 | `0x5ee038` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5ee038` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x5ee038` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5ee038` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x5ee038` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5ee038` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x5ee038` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x5ee038` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x5ee038` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x5ee038` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x5ee038` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5ee038` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x5ee038` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5ee038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5ee038` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5ee038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5ee038` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5ee038` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5ee038` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5ee038` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5ee038` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5ee038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 2520 | `0x5ee03c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x5ee03c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x5ee03c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x5ee03c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x5ee03c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x5ee048` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x5ee048` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100009ff, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2547 | `0x5ee04c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d13, 8)` | Load value from memory address |
| 2548 | `0x5ee04c` | **PTRSUB** | `(unique, 0x10001d13, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2549 | `0x5ee050` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2550 | `0x5ee050` | **CBRANCH** | `` | `(ram, 0x5ee07c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2551 | `0x5ee054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2552 | `0x5ee054` | **PTRSUB** | `(unique, 0x100029ff, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2553 | `0x5ee054` | **PTRSUB** | `(unique, 0x10002a0f, 8)` | `(unique, 0x100029ff, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2554 | `0x5ee054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a0f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2555 | `0x5ee058` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000869, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2556 | `0x5ee058` | **CBRANCH** | `` | `(ram, 0x5ee07c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2557 | `0x5ee058` | **INT_AND** | `(unique, 0x10000869, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2558 | `0x5ee05c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2559 | `0x5ee05c` | **PTRSUB** | `(unique, 0x10002a27, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2560 | `0x5ee05c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002a27, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2561 | `0x5ee060` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2562 | `0x5ee060` | **CBRANCH** | `` | `(ram, 0x5ee07c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2563 | `0x5ee064` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2564 | `0x5ee064` | **PTRSUB** | `(unique, 0x10000d7f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2565 | `0x5ee064` | **PTRSUB** | `(unique, 0x10000d8f, 8)` | `(unique, 0x10000d7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2566 | `0x5ee064` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d8f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2567 | `0x5ee068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 2568 | `0x5ee06c` | **CBRANCH** | `` | `(ram, 0x5ee108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2569 | `0x5ee070` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2570 | `0x5ee070` | **PTRSUB** | `(unique, 0x10000da7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2571 | `0x5ee070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000da7, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2572 | `0x5ee074` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 2573 | `0x5ee078` | **BRANCH** | `` | `(ram, 0x5eeba0, 1)` | Unconditional jump to target address |
| 2574 | `0x5ee084` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2575 | `0x5ee084` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000adf, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2576 | `0x5ee08c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be728, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2577 | `0x5ee090` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2578 | `0x5ee090` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003768, 8), (unique, 0x10003770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x5ee090` | **COPY** | `(unique, 0x10003768, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2580 | `0x5ee090` | **COPY** | `(unique, 0x10003770, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2581 | `0x5ee094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d1b, 8)` | Load value from memory address |
| 2582 | `0x5ee094` | **PTRSUB** | `(unique, 0x10001d1b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x5ee098` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2584 | `0x5ee098` | **PTRSUB** | `(unique, 0x10002a3f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2585 | `0x5ee098` | **PTRSUB** | `(unique, 0x10002a4f, 8)` | `(unique, 0x10002a3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x5ee098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a4f, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2587 | `0x5ee0a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2588 | `0x5ee0a0` | **CBRANCH** | `` | `(ram, 0x5ee574, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2589 | `0x5ee0a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dc7, 8)` | Load value from memory address |
| 2590 | `0x5ee0a4` | **PTRSUB** | `(unique, 0x10000dc7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x5ee0a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2592 | `0x5ee0a8` | **PTRSUB** | `(unique, 0x10001d23, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x5ee0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d23, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x5ee0ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 2595 | `0x5ee0ac` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5ee0ac` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5ee0ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5ee0ac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5ee0ac` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5ee0ac` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5ee0ac` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5ee0b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2620 | `0x5ee0b0` | **CBRANCH** | `` | `(ram, 0x5ee0dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2621 | `0x5ee0b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2622 | `0x5ee0b8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5ee0b8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5ee0b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5ee0b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5ee0b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5ee0b8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5ee0b8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5ee0b8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5ee0b8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5ee0bc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 2647 | `0x5ee0bc` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x5ee0bc` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x5ee0bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x5ee0bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5ee0bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5ee0bc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5ee0bc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5ee0bc` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5ee0bc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5ee0c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2672 | `0x5ee0c4` | **CBRANCH** | `` | `(ram, 0x5ee544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2673 | `0x5ee0cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be728, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2674 | `0x5ee0d0` | **CBRANCH** | `` | `(ram, 0x5ee2ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2675 | `0x5ee0d4` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2676 | `0x5ee0d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ae7, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2677 | `0x5ee0d8` | **BRANCH** | `` | `(ram, 0x5ee2b8, 1)` | Unconditional jump to target address |
| 2678 | `0x5ee0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dd7, 8)` | Load value from memory address |
| 2679 | `0x5ee0dc` | **PTRSUB** | `(unique, 0x10000dd7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2680 | `0x5ee0e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2681 | `0x5ee0e0` | **PTRSUB** | `(unique, 0x10001d3b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2682 | `0x5ee0e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d3b, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2683 | `0x5ee0e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 2684 | `0x5ee0e4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5ee0e4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5ee0e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5ee0e4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5ee0e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5ee0e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5ee0e4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5ee0e4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5ee0e4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5ee0e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2709 | `0x5ee0e8` | **CBRANCH** | `` | `(ram, 0x5ee120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2710 | `0x5ee0f8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xad, 2)` | Direct copy/assignment of a value |
| 2711 | `0x5ee100` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 2712 | `0x5ee104` | **BRANCH** | `` | `(ram, 0x5ee570, 1)` | Unconditional jump to target address |
| 2713 | `0x5ee108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2714 | `0x5ee108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2715 | `0x5ee10c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 2716 | `0x5ee110` | **CBRANCH** | `` | `(ram, 0x5ee25c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2717 | `0x5ee114` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2718 | `0x5ee114` | **PTRSUB** | `(unique, 0x10000de7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2719 | `0x5ee114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000de7, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2720 | `0x5ee118` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x1b, 2)` | Direct copy/assignment of a value |
| 2721 | `0x5ee11c` | **BRANCH** | `` | `(ram, 0x5eeba0, 1)` | Unconditional jump to target address |
| 2722 | `0x5ee124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be728, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2723 | `0x5ee128` | **CBRANCH** | `` | `(ram, 0x5ee50c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2724 | `0x5ee12c` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2725 | `0x5ee12c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000aef, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2726 | `0x5ee130` | **BRANCH** | `` | `(ram, 0x5ee518, 1)` | Unconditional jump to target address |
| 2727 | `0x5ee134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2728 | `0x5ee134` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5ee134` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5ee134` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5ee134` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5ee134` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5ee134` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5ee134` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5ee134` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5ee134` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5ee134` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5ee134` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5ee134` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5ee134` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5ee134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5ee134` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5ee134` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5ee134` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5ee134` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5ee134` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5ee134` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5ee134` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5ee134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x5ee138` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100038b8, 8)` | Load value from memory address |
| 2751 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x5ee138` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x5ee138` | **PTRADD** | `(unique, 0x10001d53, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 2773 | `0x5ee138` | **PTRSUB** | `(unique, 0x10001d5b, 8)` | `(unique, 0x10001d53, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2774 | `0x5ee138` | **PTRSUB** | `(unique, 0x10001d6b, 8)` | `(unique, 0x10001d5b, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2775 | `0x5ee138` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001d6b, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2776 | `0x5ee138` | **CAST** | `(unique, 0x100038b8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2777 | `0x5ee140` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 2778 | `0x5ee144` | **CBRANCH** | `` | `(ram, 0x5ee170, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2779 | `0x5ee148` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100038c0, 8)` | Load value from memory address |
| 2780 | `0x5ee148` | **PTRADD** | `(unique, 0x10001d83, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 2781 | `0x5ee148` | **PTRSUB** | `(unique, 0x10001d8b, 8)` | `(unique, 0x10001d83, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2782 | `0x5ee148` | **PTRSUB** | `(unique, 0x10001d9b, 8)` | `(unique, 0x10001d8b, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x5ee148` | **PTRADD** | `(unique, 0x10001dab, 8)` | `(unique, 0x10001d9b, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2784 | `0x5ee148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001dab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2785 | `0x5ee148` | **CAST** | `(unique, 0x100038c0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2786 | `0x5ee14c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 2787 | `0x5ee150` | **CBRANCH** | `` | `(ram, 0x5ee170, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2788 | `0x5ee154` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100038e8, 8)` | Load value from memory address |
| 2789 | `0x5ee154` | **PTRADD** | `(unique, 0x10001dbb, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 2790 | `0x5ee154` | **PTRSUB** | `(unique, 0x10001dc3, 8)` | `(unique, 0x10001dbb, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2791 | `0x5ee154` | **PTRSUB** | `(unique, 0x10001dd3, 8)` | `(unique, 0x10001dc3, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2792 | `0x5ee154` | **PTRADD** | `(unique, 0x10001de3, 8)` | `(unique, 0x10001dd3, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2793 | `0x5ee154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001de3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2794 | `0x5ee154` | **CAST** | `(unique, 0x100038e8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2795 | `0x5ee158` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2796 | `0x5ee15c` | **CBRANCH** | `` | `(ram, 0x5ee214, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2797 | `0x5ee160` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2798 | `0x5ee160` | **PTRADD** | `(unique, 0x10001df3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 2799 | `0x5ee160` | **PTRSUB** | `(unique, 0x10001dfb, 8)` | `(unique, 0x10001df3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2800 | `0x5ee160` | **PTRSUB** | `(unique, 0x10001e0b, 8)` | `(unique, 0x10001dfb, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2801 | `0x5ee160` | **PTRADD** | `(unique, 0x10001e1b, 8)` | `(unique, 0x10001e0b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2802 | `0x5ee160` | **PTRSUB** | `(unique, 0x10001e23, 8)` | `(unique, 0x10001e1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2803 | `0x5ee160` | **INT_ADD** | `(unique, 0x100038f8, 8)` | `(unique, 0x100038f0, 8), (const, 0x4, 8)` | Integer addition |
| 2804 | `0x5ee160` | **CAST** | `(unique, 0x100038f0, 8)` | `(unique, 0x10001e23, 8)` | Type cast without changing bit representation |
| 2805 | `0x5ee160` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100038f8, 8)` | Type cast without changing bit representation |
| 2806 | `0x5ee164` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2807 | `0x5ee168` | **CBRANCH** | `` | `(ram, 0x5ee19c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2808 | `0x5ee170` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100038c8, 8)` | Load value from memory address |
| 2809 | `0x5ee170` | **PTRADD** | `(unique, 0x10001e33, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 2810 | `0x5ee170` | **PTRSUB** | `(unique, 0x10001e3b, 8)` | `(unique, 0x10001e33, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2811 | `0x5ee170` | **PTRSUB** | `(unique, 0x10001e4b, 8)` | `(unique, 0x10001e3b, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2812 | `0x5ee170` | **PTRADD** | `(unique, 0x10001e5b, 8)` | `(unique, 0x10001e4b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2813 | `0x5ee170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2814 | `0x5ee170` | **CAST** | `(unique, 0x100038c8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2815 | `0x5ee174` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 2816 | `0x5ee178` | **CBRANCH** | `` | `(ram, 0x5ee408, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2817 | `0x5ee17c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2818 | `0x5ee17c` | **PTRADD** | `(unique, 0x10001e6b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 2819 | `0x5ee17c` | **PTRSUB** | `(unique, 0x10001e73, 8)` | `(unique, 0x10001e6b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2820 | `0x5ee17c` | **PTRSUB** | `(unique, 0x10001e83, 8)` | `(unique, 0x10001e73, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x5ee17c` | **PTRADD** | `(unique, 0x10001e93, 8)` | `(unique, 0x10001e83, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2822 | `0x5ee17c` | **PTRSUB** | `(unique, 0x10001e9b, 8)` | `(unique, 0x10001e93, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2823 | `0x5ee17c` | **INT_ADD** | `(unique, 0x100038d8, 8)` | `(unique, 0x100038d0, 8), (const, 0x4, 8)` | Integer addition |
| 2824 | `0x5ee17c` | **CAST** | `(unique, 0x100038d0, 8)` | `(unique, 0x10001e9b, 8)` | Type cast without changing bit representation |
| 2825 | `0x5ee17c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100038d8, 8)` | Type cast without changing bit representation |
| 2826 | `0x5ee180` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 2827 | `0x5ee184` | **CBRANCH** | `` | `(ram, 0x5ee408, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2828 | `0x5ee188` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2829 | `0x5ee18c` | **CBRANCH** | `` | `(ram, 0x5ee214, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2830 | `0x5ee190` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100038e0, 8)` | Load value from memory address |
| 2831 | `0x5ee190` | **PTRADD** | `(unique, 0x10001eab, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 2832 | `0x5ee190` | **PTRSUB** | `(unique, 0x10001eb3, 8)` | `(unique, 0x10001eab, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2833 | `0x5ee190` | **PTRSUB** | `(unique, 0x10001ec3, 8)` | `(unique, 0x10001eb3, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2834 | `0x5ee190` | **PTRADD** | `(unique, 0x10001ed3, 8)` | `(unique, 0x10001ec3, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2835 | `0x5ee190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ed3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2836 | `0x5ee190` | **CAST** | `(unique, 0x100038e0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2837 | `0x5ee194` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2838 | `0x5ee198` | **CBRANCH** | `` | `(ram, 0x5ee214, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2839 | `0x5ee19c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2840 | `0x5ee19c` | **PTRSUB** | `(unique, 0x10001ee3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2841 | `0x5ee19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ee3, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 2842 | `0x5ee1a0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 2843 | `0x5ee1a4` | **CBRANCH** | `` | `(ram, 0x5ee214, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2844 | `0x5ee1b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2845 | `0x5ee1b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 2846 | `0x5ee1c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2847 | `0x5ee1c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 2848 | `0x5ee1cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 2849 | `0x5ee1d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2850 | `0x5ee1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 2851 | `0x5ee1d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 2852 | `0x5ee1d8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2853 | `0x5ee1dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 2854 | `0x5ee1e4` | **CALLOTHER** | `(unique, 0x10003900, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2855 | `0x5ee1e4` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10003900, 4)` | Type cast without changing bit representation |
| 2856 | `0x5ee1e8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 2857 | `0x5ee1e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2858 | `0x5ee1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 2859 | `0x5ee1ec` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5ee1ec` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5ee1ec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5ee1ec` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5ee1ec` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5ee1ec` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5ee1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 2881 | `0x5ee1f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 2882 | `0x5ee1f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2883 | `0x5ee1f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2884 | `0x5ee1f4` | **PTRSUB** | `(unique, 0x10001efb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2885 | `0x5ee1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001efb, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2886 | `0x5ee1f8` | **COPY** | `(register, 0x5060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2887 | `0x5ee1fc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2888 | `0x5ee1fc` | **CBRANCH** | `` | `(ram, 0x5ee200, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2889 | `0x5ee1fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2890 | `0x5ee200` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2891 | `0x5ee200` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x5ee204` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2893 | `0x5ee208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2894 | `0x5ee208` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5ee208` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5ee208` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5ee208` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5ee208` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5ee208` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5ee208` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5ee208` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5ee208` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5ee208` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5ee208` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5ee208` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5ee208` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5ee208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5ee208` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5ee208` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5ee208` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5ee208` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5ee208` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5ee208` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5ee208` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5ee208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 2916 | `0x5ee20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 2917 | `0x5ee20c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5ee20c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5ee20c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5ee20c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5ee20c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5ee20c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5ee20c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5ee20c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5ee20c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x5ee20c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x5ee20c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 2939 | `0x5ee210` | **BRANCH** | `` | `(ram, 0x5ee458, 1)` | Unconditional jump to target address |
| 2940 | `0x5ee214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2941 | `0x5ee214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 2942 | `0x5ee218` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2943 | `0x5ee218` | **CBRANCH** | `` | `(ram, 0x5ee44c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2944 | `0x5ee21c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2945 | `0x5ee21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 2946 | `0x5ee224` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1f3, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 2947 | `0x5ee224` | **CBRANCH** | `` | `(ram, 0x5ee8d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2948 | `0x5ee244` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 2949 | `0x5ee248` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 2950 | `0x5ee24c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2951 | `0x5ee250` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 2952 | `0x5ee254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 2953 | `0x5ee254` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x5ee254` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x5ee254` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5ee254` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5ee254` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5ee254` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x5ee254` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5ee254` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x5ee254` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5ee254` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5ee254` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5ee254` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5ee254` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5ee254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5ee254` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5ee254` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5ee254` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5ee254` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5ee254` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5ee254` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5ee254` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5ee254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 2975 | `0x5ee258` | **BRANCH** | `` | `(ram, 0x5ee458, 1)` | Unconditional jump to target address |
| 2976 | `0x5ee25c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 2977 | `0x5ee25c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5ee25c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5ee25c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x5ee25c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x5ee25c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5ee25c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5ee25c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5ee25c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5ee25c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5ee25c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5ee25c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5ee25c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5ee25c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5ee260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3002 | `0x5ee264` | **CBRANCH** | `` | `(ram, 0x5ee288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3003 | `0x5ee268` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3004 | `0x5ee278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001f13, 8)` | Load value from memory address |
| 3005 | `0x5ee278` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3006 | `0x5ee278` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a07, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3007 | `0x5ee278` | **PTRSUB** | `(unique, 0x10001f13, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3008 | `0x5ee27c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3009 | `0x5ee27c` | **PTRSUB** | `(unique, 0x10002a67, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3010 | `0x5ee27c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002a67, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3011 | `0x5ee280` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3012 | `0x5ee280` | **PTRSUB** | `(unique, 0x10002a7f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3013 | `0x5ee280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a7f, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 3014 | `0x5ee284` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x8, 2), (register, 0x5000, 4)` | Direct function call |
| 3015 | `0x5ee284` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5ee284` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x5ee284` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5ee284` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x5ee284` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x5ee284` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x5ee284` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5ee284` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x5ee284` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x5ee284` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x5ee284` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x5ee284` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x5ee284` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x5ee284` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x5ee284` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5ee284` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x5ee284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x5ee284` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x5ee284` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x5ee284` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x5ee284` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5ee284` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x5ee284` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5ee284` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5ee288` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3040 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x5ee288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x5ee288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x5ee288` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3054 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3055 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x5ee288` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x5ee294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001f1b, 8)` | Load value from memory address |
| 3065 | `0x5ee294` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x5ee294` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a0f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3067 | `0x5ee294` | **PTRSUB** | `(unique, 0x10001f1b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3068 | `0x5ee298` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3069 | `0x5ee298` | **CBRANCH** | `` | `(ram, 0x5ee2a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3070 | `0x5ee29c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3071 | `0x5ee29c` | **PTRSUB** | `(unique, 0x10002a97, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3072 | `0x5ee29c` | **PTRSUB** | `(unique, 0x10002aa7, 8)` | `(unique, 0x10002a97, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3073 | `0x5ee29c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002aa7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3074 | `0x5ee2a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000086e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3075 | `0x5ee2a0` | **CBRANCH** | `` | `(ram, 0x5ee974, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3076 | `0x5ee2a0` | **INT_AND** | `(unique, 0x1000086e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3077 | `0x5ee2a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3078 | `0x5ee2a8` | **BRANCH** | `` | `(ram, 0x5ee978, 1)` | Unconditional jump to target address |
| 3079 | `0x5ee2ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3080 | `0x5ee2b4` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3081 | `0x5ee2b4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000a17, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3082 | `0x5ee2b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001f23, 8)` | Load value from memory address |
| 3083 | `0x5ee2b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x5ee2b8` | **PTRSUB** | `(unique, 0x10001f23, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3085 | `0x5ee2c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3247f0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 3086 | `0x5ee2c0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5ee2c0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5ee2c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5ee2c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5ee2c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5ee2c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5ee2c0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x5ee2c0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x5ee2c0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5ee2c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 3111 | `0x5ee2c8` | **CBRANCH** | `` | `(ram, 0x5ee544, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3112 | `0x5ee2d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be728, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3113 | `0x5ee2d4` | **CBRANCH** | `` | `(ram, 0x5ee524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3114 | `0x5ee2d8` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x5ee2d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000af7, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3116 | `0x5ee2dc` | **BRANCH** | `` | `(ram, 0x5ee530, 1)` | Unconditional jump to target address |
| 3117 | `0x5ee2e0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3118 | `0x5ee2e0` | **PTRSUB** | `(unique, 0x10001f2b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3119 | `0x5ee2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f2b, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3120 | `0x5ee2f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3121 | `0x5ee2f0` | **PTRSUB** | `(unique, 0x10000e77, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3122 | `0x5ee2f0` | **PTRSUB** | `(unique, 0x10000e87, 8)` | `(unique, 0x10000e77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3123 | `0x5ee2f0` | **PTRSUB** | `(unique, 0x10000e97, 8)` | `(unique, 0x10000e87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3124 | `0x5ee2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e97, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3125 | `0x5ee2f4` | **PTRSUB** | `(unique, 0x10000eaf, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3126 | `0x5ee2f4` | **PTRSUB** | `(unique, 0x10000ebf, 8)` | `(unique, 0x10000eaf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x5ee2f4` | **PTRSUB** | `(unique, 0x10000ecf, 8)` | `(unique, 0x10000ebf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3128 | `0x5ee2f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ecf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3129 | `0x5ee2f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3130 | `0x5ee2fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3131 | `0x5ee300` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3132 | `0x5ee300` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003758, 8), (unique, 0x10003760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3133 | `0x5ee300` | **COPY** | `(unique, 0x10003758, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3134 | `0x5ee300` | **COPY** | `(unique, 0x10003760, 8)` | `(unique, 0x10003938, 8)` | Direct copy/assignment of a value |
| 3135 | `0x5ee300` | **CAST** | `(unique, 0x10003938, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3136 | `0x5ee304` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a450, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 3137 | `0x5ee304` | **INT_ZEXT** | `(unique, 0x10003948, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3138 | `0x5ee304` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x5ee304` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5ee304` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5ee304` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5ee304` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5ee304` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5ee304` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5ee304` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5ee304` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5ee304` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5ee304` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5ee304` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5ee304` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5ee304` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5ee304` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x5ee304` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x5ee304` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x5ee304` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5ee304` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5ee304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5ee304` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5ee304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5ee304` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5ee304` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5ee304` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5ee304` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5ee304` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5ee304` | **PTRSUB** | `(unique, 0x10003940, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3166 | `0x5ee304` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003948, 8)` | Type cast without changing bit representation |
| 3167 | `0x5ee308` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3168 | `0x5ee308` | **CBRANCH** | `` | `(ram, 0x5ee85c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3169 | `0x5ee30c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eef, 8)` | Load value from memory address |
| 3170 | `0x5ee30c` | **PTRSUB** | `(unique, 0x10000eef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3171 | `0x5ee310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3172 | `0x5ee310` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3177 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x5ee310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x5ee310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x5ee310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x5ee310` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x5ee310` | **PTRSUB** | `(unique, 0x10001f43, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x5ee310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f43, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3199 | `0x5ee314` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3200 | `0x5ee314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 3201 | `0x5ee318` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3202 | `0x5ee318` | **CBRANCH** | `` | `(ram, 0x5ee32c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3203 | `0x5ee31c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3204 | `0x5ee31c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3205 | `0x5ee320` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320a20, 8), (register, 0x4000, 4)` | Direct function call |
| 3206 | `0x5ee320` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 3207 | `0x5ee320` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5ee320` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5ee320` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5ee320` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5ee320` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5ee320` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5ee320` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5ee320` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5ee320` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5ee320` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5ee320` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5ee320` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5ee320` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5ee320` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5ee320` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5ee320` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5ee320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5ee320` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5ee320` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5ee320` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5ee320` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5ee320` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5ee320` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5ee320` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5ee324` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3232 | `0x5ee328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ef7, 8)` | Load value from memory address |
| 3233 | `0x5ee328` | **PTRSUB** | `(unique, 0x10000ef7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3234 | `0x5ee32c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3235 | `0x5ee32c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3236 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3237 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3238 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3239 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3240 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3241 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3242 | `0x5ee32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3243 | `0x5ee32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x5ee32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3259 | `0x5ee32c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x5ee32c` | **PTRSUB** | `(unique, 0x10001f6b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3261 | `0x5ee32c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f6b, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3262 | `0x5ee330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3263 | `0x5ee330` | **PTRSUB** | `(unique, 0x10001f83, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3264 | `0x5ee330` | **PTRSUB** | `(unique, 0x10001f93, 8)` | `(unique, 0x10001f83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3265 | `0x5ee330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f93, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3266 | `0x5ee334` | **INT_RIGHT** | `(unique, 0x1000086f, 1)` | `(unique, 0x10003958, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3267 | `0x5ee334` | **CAST** | `(unique, 0x10003958, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3268 | `0x5ee338` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100005de, 4), (const, 0x5, 4)` | Integer subtraction |
| 3269 | `0x5ee338` | **INT_ZEXT** | `(unique, 0x100005de, 4)` | `(unique, 0x1000086f, 1)` | Zero-extend integer to a larger bit-width |
| 3270 | `0x5ee33c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 3271 | `0x5ee340` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3272 | `0x5ee344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3273 | `0x5ee344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x5ee348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 3275 | `0x5ee34c` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3276 | `0x5ee350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3277 | `0x5ee350` | **PTRSUB** | `(unique, 0x10001fb3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3278 | `0x5ee350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fb3, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x5ee358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3280 | `0x5ee35c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 3281 | `0x5ee35c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5ee35c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5ee35c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5ee35c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5ee35c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5ee35c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5ee35c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x5ee35c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x5ee35c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5ee35c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x5ee35c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x5ee35c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5ee35c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5ee360` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3306 | `0x5ee360` | **CBRANCH** | `` | `(ram, 0x5ee384, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3307 | `0x5ee364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eff, 8)` | Load value from memory address |
| 3308 | `0x5ee364` | **PTRSUB** | `(unique, 0x10000eff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3309 | `0x5ee368` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f07, 8)` | Load value from memory address |
| 3310 | `0x5ee368` | **PTRSUB** | `(unique, 0x10000f07, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3311 | `0x5ee374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3312 | `0x5ee374` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3313 | `0x5ee37c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 3314 | `0x5ee37c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5ee37c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5ee37c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5ee37c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5ee37c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5ee37c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5ee37c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5ee37c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5ee37c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5ee37c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5ee37c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5ee37c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5ee37c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5ee380` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 3339 | `0x5ee380` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3340 | `0x5ee380` | **CBRANCH** | `` | `(ram, 0x5eee84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3341 | `0x5ee384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f0f, 8)` | Load value from memory address |
| 3342 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x5ee384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x5ee384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x5ee384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x5ee384` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x5ee384` | **PTRSUB** | `(unique, 0x10000f0f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3367 | `0x5ee388` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3368 | `0x5ee388` | **PTRSUB** | `(unique, 0x10001fdb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3369 | `0x5ee388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fdb, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3370 | `0x5ee38c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3371 | `0x5ee38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 3372 | `0x5ee390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 3373 | `0x5ee394` | **CBRANCH** | `` | `(ram, 0x5eeda4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3374 | `0x5ee398` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3375 | `0x5ee398` | **PTRSUB** | `(unique, 0x10001ffb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3376 | `0x5ee398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ffb, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3377 | `0x5ee3a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 3378 | `0x5ee3a0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x5ee3a0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x5ee3a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x5ee3a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x5ee3a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x5ee3a0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x5ee3a0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x5ee3a0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5ee3a0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5ee3a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f17, 8)` | Load value from memory address |
| 3403 | `0x5ee3a4` | **PTRSUB** | `(unique, 0x10000f17, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3404 | `0x5ee3b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3405 | `0x5ee3b4` | **PTRSUB** | `(unique, 0x10002013, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3406 | `0x5ee3b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002013, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3407 | `0x5ee3c0` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 3408 | `0x5ee3c0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x5ee3c0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x5ee3c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5ee3c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5ee3c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5ee3c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5ee3c0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5ee3c0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x5ee3c0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5ee3c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3433 | `0x5ee3d4` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10003959, 8), (c...` | Direct function call |
| 3434 | `0x5ee3d4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5ee3d4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x5ee3d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x5ee3d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x5ee3d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x5ee3d4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x5ee3d4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x5ee3d4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x5ee3d4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x5ee3d4` | **CAST** | `(unique, 0x10003959, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3459 | `0x5ee3d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f1f, 8)` | Load value from memory address |
| 3460 | `0x5ee3d8` | **PTRSUB** | `(unique, 0x10000f1f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3461 | `0x5ee3e0` | **PTRSUB** | `(unique, 0x10002033, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3462 | `0x5ee3e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002033, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3463 | `0x5ee3e4` | **PTRSUB** | `(unique, 0x1000204b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3464 | `0x5ee3e4` | **PTRSUB** | `(unique, 0x1000205b, 8)` | `(unique, 0x1000204b, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3465 | `0x5ee3e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000205b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3466 | `0x5ee3e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10003961, 8)` | Load value from memory address |
| 3467 | `0x5ee3e8` | **CAST** | `(unique, 0x10003961, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3468 | `0x5ee3ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10003969, 8)` | Load value from memory address |
| 3469 | `0x5ee3ec` | **CAST** | `(unique, 0x10003969, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3470 | `0x5ee3f0` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x8000000000, 8)` | Bitwise OR |
| 3471 | `0x5ee3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003971, 8), (register, 0x4058, 8)` | Store value to memory address |
| 3472 | `0x5ee3f4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x5ee3f4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x5ee3f4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x5ee3f4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x5ee3f4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5ee3f4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5ee3f4` | **CAST** | `(unique, 0x10003971, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3494 | `0x5ee3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003979, 8), (register, 0x4050, 8)` | Store value to memory address |
| 3495 | `0x5ee3f8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5ee3f8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x5ee3f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x5ee3f8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x5ee3f8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x5ee3f8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x5ee3f8` | **CAST** | `(unique, 0x10003979, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3517 | `0x5ee3fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3518 | `0x5ee3fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x5ee408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3520 | `0x5ee408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 3521 | `0x5ee40c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3522 | `0x5ee40c` | **CBRANCH** | `` | `(ram, 0x5ee458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3523 | `0x5ee414` | **INT_LESS** | `(unique, 0x1000169b, 1)` | `(const, 0x7cf, 4), (unique, 0x10001697, 4)` | Unsigned integer less-than (<) |
| 3524 | `0x5ee414` | **CBRANCH** | `` | `(ram, 0x5ee44c, 1), (unique, 0x1000169b, 1)` | Conditional branch based on boolean condition |
| 3525 | `0x5ee414` | **MULTIEQUAL** | `(unique, 0x10001697, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x5ee41c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3527 | `0x5ee41c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 3528 | `0x5ee424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001697, 4)` | Store value to memory address |
| 3529 | `0x5ee424` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x5ee424` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x5ee424` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x5ee424` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x5ee424` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x5ee424` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x5ee424` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x5ee424` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x5ee424` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x5ee424` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x5ee424` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x5ee424` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5ee424` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5ee424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5ee424` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5ee424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5ee424` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5ee424` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5ee424` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5ee424` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5ee424` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5ee424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 3551 | `0x5ee430` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 3552 | `0x5ee430` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x10001697, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| 3553 | `0x5ee438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3554 | `0x5ee438` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x5ee438` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x5ee438` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x5ee438` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x5ee438` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x5ee438` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x5ee438` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x5ee438` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x5ee438` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x5ee438` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5ee438` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5ee438` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5ee438` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5ee438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5ee438` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5ee438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5ee438` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5ee438` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5ee438` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5ee438` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5ee438` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5ee438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 3576 | `0x5ee43c` | **CALL** | `` | `(ram, 0x320d20, 8), (const, 0x13, 2), (register, 0x5000, 4)` | Direct function call |
| 3577 | `0x5ee43c` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5ee43c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5ee43c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x5ee43c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5ee43c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x5ee43c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x5ee43c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x5ee43c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x5ee43c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x5ee43c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x5ee43c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x5ee43c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x5ee43c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x5ee43c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x5ee43c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x5ee43c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x5ee440` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3605 | `0x5ee440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 3606 | `0x5ee448` | **CALL** | `` | `(ram, 0x320d20, 8), (const, 0xc, 2), (register, 0x5000, 4)` | Direct function call |
| 3607 | `0x5ee448` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x5ee448` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x5ee448` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x5ee448` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x5ee448` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x5ee448` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x5ee448` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x5ee448` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x5ee448` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x5ee448` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x5ee448` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x5ee448` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x5ee448` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x5ee448` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x5ee448` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x5ee448` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x5ee448` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x5ee448` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x5ee448` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x5ee448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x5ee448` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x5ee448` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x5ee448` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x5ee448` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x5ee448` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x5ee448` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x5ee448` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x5ee44c` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x5ee44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x5ee44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x5ee44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x5ee44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x5ee44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x5ee44c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x5ee450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 3662 | `0x5ee450` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x5ee450` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x5ee450` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x5ee450` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x5ee450` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x5ee450` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x5ee450` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x5ee450` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x5ee450` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x5ee450` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x5ee450` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x5ee450` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x5ee450` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x5ee450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x5ee450` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x5ee450` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x5ee450` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x5ee450` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x5ee450` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x5ee450` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x5ee450` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x13e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x5ee450` | **PTRSUB** | `(unique, 0x100035d0, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 3684 | `0x5ee450` | **PTRSUB** | `(unique, 0x100035d8, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 3685 | `0x5ee450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 3686 | `0x5ee454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3687 | `0x5ee454` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x5ee454` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x5ee454` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x5ee454` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x5ee454` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x5ee454` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x5ee454` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x5ee454` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x5ee454` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x5ee454` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x5ee454` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x5ee454` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x5ee454` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x5ee454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x5ee454` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x5ee454` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x5ee454` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x5ee454` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x5ee454` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x5ee454` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x5ee454` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x13e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x5ee454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3709 | `0x5ee458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3710 | `0x5ee458` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8), (register, 0x5060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x5ee458` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x5ee458` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x5ee458` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x5ee458` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x5ee458` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3721 | `0x5ee458` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x5ee458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x5ee458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x5ee458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x5ee458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x5ee458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x5ee458` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x5ee458` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x5ee458` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x5ee458` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x5ee458` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x5ee458` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x5ee458` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x5ee458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x5ee458` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x5ee458` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x5ee458` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x5ee458` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x5ee458` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x5ee458` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3756 | `0x5ee458` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x5ee458` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x5ee458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 3759 | `0x5ee45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3760 | `0x5ee45c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x5ee45c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x5ee45c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x5ee45c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x5ee45c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x5ee45c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x5ee45c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x5ee45c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x5ee45c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x5ee45c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x5ee45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 3782 | `0x5ee460` | **BRANCH** | `` | `(ram, 0x5ed9b0, 1)` | Unconditional jump to target address |
| 3783 | `0x5ee464` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3784 | `0x5ee464` | **PTRADD** | `(unique, 0x10002073, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 3785 | `0x5ee464` | **PTRSUB** | `(unique, 0x1000207b, 8)` | `(unique, 0x10002073, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 3786 | `0x5ee464` | **PTRSUB** | `(unique, 0x1000208b, 8)` | `(unique, 0x1000207b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3787 | `0x5ee464` | **PTRSUB** | `(unique, 0x1000209b, 8)` | `(unique, 0x1000208b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3788 | `0x5ee464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000209b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3789 | `0x5ee468` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x10003890, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 3790 | `0x5ee468` | **CAST** | `(unique, 0x10003890, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 3791 | `0x5ee46c` | **CBRANCH** | `` | `(ram, 0x5ee880, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3792 | `0x5ee470` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3793 | `0x5ee470` | **PTRADD** | `(unique, 0x100020b3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 3794 | `0x5ee470` | **PTRSUB** | `(unique, 0x100020bb, 8)` | `(unique, 0x100020b3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 3795 | `0x5ee470` | **PTRSUB** | `(unique, 0x100020cb, 8)` | `(unique, 0x100020bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3796 | `0x5ee470` | **PTRSUB** | `(unique, 0x100020db, 8)` | `(unique, 0x100020cb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3797 | `0x5ee470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020db, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3798 | `0x5ee474` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 3799 | `0x5ee478` | **CBRANCH** | `` | `(ram, 0x5ee880, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3800 | `0x5ee47c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 3801 | `0x5ee480` | **CBRANCH** | `` | `(ram, 0x5ee490, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3802 | `0x5ee484` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3803 | `0x5ee484` | **PTRADD** | `(unique, 0x100020f3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 3804 | `0x5ee484` | **PTRSUB** | `(unique, 0x100020fb, 8)` | `(unique, 0x100020f3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 3805 | `0x5ee484` | **PTRSUB** | `(unique, 0x1000210b, 8)` | `(unique, 0x100020fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3806 | `0x5ee484` | **PTRSUB** | `(unique, 0x1000211b, 8)` | `(unique, 0x1000210b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3807 | `0x5ee484` | **PTRSUB** | `(unique, 0x1000212b, 8)` | `(unique, 0x1000211b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3808 | `0x5ee484` | **INT_ADD** | `(unique, 0x1000389c, 8)` | `(unique, 0x10003894, 8), (const, 0x4, 8)` | Integer addition |
| 3809 | `0x5ee484` | **CAST** | `(unique, 0x10003894, 8)` | `(unique, 0x1000212b, 8)` | Type cast without changing bit representation |
| 3810 | `0x5ee484` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000389c, 8)` | Type cast without changing bit representation |
| 3811 | `0x5ee488` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 3812 | `0x5ee48c` | **CBRANCH** | `` | `(ram, 0x5eecbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3813 | `0x5ee490` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3814 | `0x5ee490` | **PTRSUB** | `(unique, 0x1000213b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3815 | `0x5ee490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000213b, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 3816 | `0x5ee494` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 3817 | `0x5ee498` | **CBRANCH** | `` | `(ram, 0x5eecbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3818 | `0x5ee4ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3819 | `0x5ee4ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 3820 | `0x5ee4c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 3821 | `0x5ee4c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3822 | `0x5ee4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3823 | `0x5ee4c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 3824 | `0x5ee4d0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3825 | `0x5ee4d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 3826 | `0x5ee4d8` | **CALLOTHER** | `(unique, 0x100038a4, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3827 | `0x5ee4d8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100038a4, 4)` | Type cast without changing bit representation |
| 3828 | `0x5ee4dc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 3829 | `0x5ee4dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 3830 | `0x5ee4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 3831 | `0x5ee4e0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x5ee4e0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x5ee4e0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x5ee4e0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5ee4e0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5ee4e0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5ee4e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 3853 | `0x5ee4e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3854 | `0x5ee4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 3855 | `0x5ee4e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 3856 | `0x5ee4e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3857 | `0x5ee4ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3858 | `0x5ee4ec` | **PTRSUB** | `(unique, 0x10002153, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3859 | `0x5ee4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002153, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 3860 | `0x5ee4f0` | **COPY** | `(register, 0x5060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3861 | `0x5ee4f4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3862 | `0x5ee4f4` | **CBRANCH** | `` | `(ram, 0x5ee4f8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3863 | `0x5ee4f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3864 | `0x5ee4f8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3865 | `0x5ee4f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x5ee4fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3867 | `0x5ee500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3868 | `0x5ee500` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x5ee500` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x5ee500` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x5ee500` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x5ee500` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x5ee500` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x5ee500` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x5ee500` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x5ee500` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x5ee500` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x5ee500` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x5ee500` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5ee500` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x5ee500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5ee500` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x5ee500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5ee500` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x5ee500` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5ee500` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x5ee500` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5ee500` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x5ee500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 3890 | `0x5ee504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 3891 | `0x5ee504` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5ee504` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5ee504` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5ee504` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5ee504` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5ee504` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5ee504` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5ee504` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5ee504` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5ee504` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x5ee504` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5ee504` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5ee504` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5ee504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x5ee504` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x5ee504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x5ee504` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x5ee504` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x5ee504` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x5ee504` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x5ee504` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x5ee504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3913 | `0x5ee508` | **BRANCH** | `` | `(ram, 0x5ee8c8, 1)` | Unconditional jump to target address |
| 3914 | `0x5ee50c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3915 | `0x5ee514` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x5ee514` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000a1f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3917 | `0x5ee518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000216b, 8)` | Load value from memory address |
| 3918 | `0x5ee518` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x5ee518` | **PTRSUB** | `(unique, 0x1000216b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3920 | `0x5ee51c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 3921 | `0x5ee520` | **BRANCH** | `` | `(ram, 0x5ee56c, 1)` | Unconditional jump to target address |
| 3922 | `0x5ee524` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3923 | `0x5ee52c` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3924 | `0x5ee52c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000a27, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3925 | `0x5ee530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002173, 8)` | Load value from memory address |
| 3926 | `0x5ee530` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x5ee530` | **PTRSUB** | `(unique, 0x10002173, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3928 | `0x5ee534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3929 | `0x5ee534` | **PTRSUB** | `(unique, 0x10002abf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3930 | `0x5ee534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002abf, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3931 | `0x5ee538` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3932 | `0x5ee538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3933 | `0x5ee540` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 3934 | `0x5ee540` | **CBRANCH** | `` | `(ram, 0x5ee574, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3935 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3936 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3939 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3941 | `0x5ee544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x5ee544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x5ee544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3949 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3954 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3955 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3956 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3957 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3958 | `0x5ee544` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3959 | `0x5ee548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be728, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3960 | `0x5ee54c` | **CBRANCH** | `` | `(ram, 0x5ee558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3961 | `0x5ee550` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3962 | `0x5ee550` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000aff, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3963 | `0x5ee554` | **BRANCH** | `` | `(ram, 0x5ee564, 1)` | Unconditional jump to target address |
| 3964 | `0x5ee558` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3965 | `0x5ee560` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3966 | `0x5ee560` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000a2f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3967 | `0x5ee564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000217b, 8)` | Load value from memory address |
| 3968 | `0x5ee564` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x5ee564` | **PTRSUB** | `(unique, 0x1000217b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3970 | `0x5ee568` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x1a, 2)` | Direct copy/assignment of a value |
| 3971 | `0x5ee56c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3972 | `0x5ee56c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3975 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x5ee56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x5ee56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x5ee56c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x5ee56c` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x5ee56c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x5ee56c` | **PTRSUB** | `(unique, 0x10002adf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3999 | `0x5ee56c` | **PTRSUB** | `(unique, 0x10002aef, 8)` | `(unique, 0x10002adf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4000 | `0x5ee56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002aef, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 4001 | `0x5ee570` | **CALL** | `` | `(ram, 0x324570, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 4002 | `0x5ee570` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x5ee570` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x5ee570` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x5ee570` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x5ee570` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x5ee570` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x5ee570` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x5ee570` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5ee570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x5ee570` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5ee570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x5ee570` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x5ee570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x5ee570` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x5ee570` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x5ee570` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x5ee570` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4028 | `0x5ee570` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x5ee570` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4032 | `0x5ee570` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4034 | `0x5ee570` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4036 | `0x5ee570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4038 | `0x5ee570` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x5ee570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x5ee570` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x5ee570` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x5ee570` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x5ee570` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x5ee570` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xaff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x5ee570` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x5ee574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fc7, 8)` | Load value from memory address |
| 4053 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x5ee574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x5ee574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x5ee574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4076 | `0x5ee574` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x5ee574` | **PTRSUB** | `(unique, 0x10000fc7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4078 | `0x5ee578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4079 | `0x5ee578` | **PTRSUB** | `(unique, 0x10002183, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4080 | `0x5ee578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002183, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4081 | `0x5ee57c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000219b, 8)` | Load value from memory address |
| 4082 | `0x5ee57c` | **PTRSUB** | `(unique, 0x1000219b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4083 | `0x5ee580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4084 | `0x5ee580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4085 | `0x5ee584` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4086 | `0x5ee584` | **CBRANCH** | `` | `(ram, 0x5ee594, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4087 | `0x5ee588` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 4088 | `0x5ee588` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x5ee588` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x5ee588` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x5ee588` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x5ee588` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x5ee588` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x5ee588` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x5ee588` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x5ee588` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x5ee588` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x5ee588` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x5ee588` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x5ee588` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x5ee588` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x5ee588` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x5ee588` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x5ee588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x5ee588` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x5ee588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x5ee588` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x5ee588` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x5ee588` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x5ee588` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x5ee588` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x5ee590` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4113 | `0x5ee590` | **CBRANCH** | `` | `(ram, 0x5ee5f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4114 | `0x5ee594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4115 | `0x5ee594` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4117 | `0x5ee594` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4119 | `0x5ee594` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4121 | `0x5ee594` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4123 | `0x5ee594` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x5ee594` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x5ee594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x5ee594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x5ee594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x5ee594` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x5ee594` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x5ee594` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x5ee594` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x5ee594` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x5ee594` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x5ee594` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4144 | `0x5ee594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4146 | `0x5ee594` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4148 | `0x5ee594` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4150 | `0x5ee594` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4152 | `0x5ee594` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4154 | `0x5ee594` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4156 | `0x5ee594` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4158 | `0x5ee594` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x5ee594` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4160 | `0x5ee594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 4161 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4163 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4167 | `0x5ee598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x5ee598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x5ee598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4175 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4177 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4178 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4179 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4182 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x5ee598` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4185 | `0x5ee598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 4186 | `0x5ee5a4` | **CALL** | `` | `(ram, 0x5eff18, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 4187 | `0x5ee5a4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x5ee5a4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x5ee5a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x5ee5a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x5ee5a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x5ee5a4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x5ee5a4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x5ee5a4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x5ee5a4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x5ee5a8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4212 | `0x5ee5a8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4213 | `0x5ee5a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 4214 | `0x5ee5a8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 4215 | `0x5ee5b0` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3b9ac9ff, 4)` | Direct copy/assignment of a value |
| 4216 | `0x5ee5b8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3b9ac9fe, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 4217 | `0x5ee5b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 4218 | `0x5ee5b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100036a0, 4), (unique, 0x100036a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4219 | `0x5ee5b8` | **COPY** | `(unique, 0x100036a0, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 4220 | `0x5ee5b8` | **COPY** | `(unique, 0x100036a4, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 4221 | `0x5ee5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 4222 | `0x5ee5c0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x5ee5c0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x5ee5c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x5ee5c0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x5ee5c0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x5ee5c0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x5ee5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 4244 | `0x5ee5c4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3b9ac9fe, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 4245 | `0x5ee5c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 4246 | `0x5ee5c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10003698, 4), (unique, 0x1000369c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4247 | `0x5ee5c4` | **COPY** | `(unique, 0x10003698, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 4248 | `0x5ee5c4` | **COPY** | `(unique, 0x1000369c, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 4249 | `0x5ee5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 4250 | `0x5ee5c8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x5ee5c8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x5ee5c8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x5ee5c8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x5ee5c8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x5ee5c8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x5ee5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 4272 | `0x5ee5f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4273 | `0x5ee5f4` | **COPY** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1)` | Direct copy/assignment of a value |
| 4274 | `0x5ee5f4` | **COPY** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1)` | Direct copy/assignment of a value |
| 4275 | `0x5ee5f4` | **COPY** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4)` | Direct copy/assignment of a value |
| 4276 | `0x5ee5f4` | **COPY** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4)` | Direct copy/assignment of a value |
| 4277 | `0x5ee5f4` | **COPY** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4)` | Direct copy/assignment of a value |
| 4278 | `0x5ee5f4` | **COPY** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1)` | Direct copy/assignment of a value |
| 4279 | `0x5ee5f4` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 4280 | `0x5ee5f4` | **COPY** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8)` | Direct copy/assignment of a value |
| 4281 | `0x5ee5f4` | **COPY** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1)` | Direct copy/assignment of a value |
| 4282 | `0x5ee5f4` | **COPY** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1)` | Direct copy/assignment of a value |
| 4283 | `0x5ee5f4` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 4284 | `0x5ee5f4` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 4285 | `0x5ee5f4` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 4286 | `0x5ee5f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4287 | `0x5ee5f4` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 4288 | `0x5ee5f4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4289 | `0x5ee5f4` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 4290 | `0x5ee5f4` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 4291 | `0x5ee5f4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 4292 | `0x5ee5f4` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 4293 | `0x5ee5f4` | **COPY** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4)` | Direct copy/assignment of a value |
| 4294 | `0x5ee604` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000874, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4295 | `0x5ee604` | **CBRANCH** | `` | `(ram, 0x5ee624, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4296 | `0x5ee604` | **INT_AND** | `(unique, 0x10000874, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1, 1)` | Bitwise AND |
| 4297 | `0x5ee610` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100009df, 8)` | Direct function call |
| 4298 | `0x5ee610` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x5ee610` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x5ee610` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x5ee610` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x5ee610` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x5ee610` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x5ee610` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x5ee610` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x5ee610` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x5ee610` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x5ee610` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x5ee610` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x5ee610` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x5ee610` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x5ee610` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x5ee610` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x5ee610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x5ee610` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x5ee610` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x5ee610` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x5ee610` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x5ee610` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x5ee610` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x5ee610` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x5ee610` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(const, 0x0, 8), (const, 0xcc3af8, 8)` | Pointer subtraction or struct field offset access |
| 4323 | `0x5ee614` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4324 | `0x5ee614` | **CBRANCH** | `` | `(ram, 0x5ee624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4325 | `0x5ee620` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100009e7, 8)` | Direct function call |
| 4326 | `0x5ee620` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x5ee620` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x5ee620` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x5ee620` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x5ee620` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x5ee620` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x5ee620` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x5ee620` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x5ee620` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x5ee620` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x5ee620` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x5ee620` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x5ee620` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x5ee620` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x5ee620` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x5ee620` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x5ee620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x5ee620` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x5ee620` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x5ee620` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x5ee620` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x5ee620` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x5ee620` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x5ee620` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x5ee620` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(const, 0x0, 8), (const, 0xcc3af8, 8)` | Pointer subtraction or struct field offset access |
| 4351 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x5ee624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4358 | `0x5ee624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4359 | `0x5ee624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4360 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x5ee624` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x5ee654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 4376 | `0x5ee654` | **INT_DIV** | `(register, 0x4040, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e20, 4)` | Unsigned integer division |
| 4377 | `0x5ee654` | **INT_DIV** | `(register, 0x4048, 4)` | `(ram, 0xcdc564, 4), (const, 0x4e20, 4)` | Unsigned integer division |
| 4378 | `0x5ee658` | **CBRANCH** | `` | `(ram, 0x5ee7b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4379 | `0x5ee65c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 4380 | `0x5ee668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100021a3, 8)` | Load value from memory address |
| 4381 | `0x5ee668` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4382 | `0x5ee668` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a37, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4383 | `0x5ee668` | **PTRSUB** | `(unique, 0x100021a3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4384 | `0x5ee66c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4385 | `0x5ee66c` | **CBRANCH** | `` | `(ram, 0x5ee6a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4386 | `0x5ee670` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4387 | `0x5ee670` | **PTRSUB** | `(unique, 0x10002b0f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4388 | `0x5ee670` | **PTRSUB** | `(unique, 0x10002b1f, 8)` | `(unique, 0x10002b0f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4389 | `0x5ee670` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002b1f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4390 | `0x5ee678` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000875, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4391 | `0x5ee678` | **CBRANCH** | `` | `(ram, 0x5ee688, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4392 | `0x5ee678` | **INT_AND** | `(unique, 0x10000875, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 4393 | `0x5ee678` | **COPY** | `(unique, 0x100037c8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4394 | `0x5ee67c` | **LOAD** | `(unique, 0x10003b1e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4395 | `0x5ee67c` | **PTRSUB** | `(unique, 0x10002b37, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4396 | `0x5ee67c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002b37, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4397 | `0x5ee67c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10003b1e, 8)` | Type cast without changing bit representation |
| 4398 | `0x5ee680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4399 | `0x5ee684` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4400 | `0x5ee684` | **COPY** | `(unique, 0x100037d8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 4401 | `0x5ee688` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4402 | `0x5ee688` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100037c8, 8), (unique, 0x100037c8, 8), (unique, 0x100037d8...` | SSA phi-node: merge values from multiple control-flow paths |
| 4403 | `0x5ee688` | **PTRSUB** | `(unique, 0x10002b4f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4404 | `0x5ee688` | **PTRSUB** | `(unique, 0x10002b5f, 8)` | `(unique, 0x10002b4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4405 | `0x5ee688` | **PTRSUB** | `(unique, 0x10002b6f, 8)` | `(unique, 0x10002b5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4406 | `0x5ee688` | **PTRSUB** | `(unique, 0x10002b7f, 8)` | `(unique, 0x10002b6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4407 | `0x5ee688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002b7f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4408 | `0x5ee68c` | **PTRSUB** | `(unique, 0x10002b97, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4409 | `0x5ee68c` | **PTRSUB** | `(unique, 0x10002ba7, 8)` | `(unique, 0x10002b97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4410 | `0x5ee68c` | **PTRSUB** | `(unique, 0x10002bb7, 8)` | `(unique, 0x10002ba7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4411 | `0x5ee68c` | **PTRSUB** | `(unique, 0x10002bc7, 8)` | `(unique, 0x10002bb7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4412 | `0x5ee68c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002bc7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4413 | `0x5ee690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4414 | `0x5ee694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4415 | `0x5ee698` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4416 | `0x5ee698` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003738, 8), (unique, 0x10003740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4417 | `0x5ee698` | **COPY** | `(unique, 0x10003738, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4418 | `0x5ee698` | **COPY** | `(unique, 0x10003740, 8)` | `(unique, 0x10003b26, 8)` | Direct copy/assignment of a value |
| 4419 | `0x5ee698` | **CAST** | `(unique, 0x10003b26, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4420 | `0x5ee69c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000357a, 8)` | Load value from memory address |
| 4421 | `0x5ee69c` | **PTRSUB** | `(unique, 0x10002be7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4422 | `0x5ee69c` | **PTRSUB** | `(unique, 0x100034d5, 8)` | `(unique, 0x10002be7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4423 | `0x5ee69c` | **PTRSUB** | `(unique, 0x1000357a, 8)` | `(unique, 0x100034d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4424 | `0x5ee6a0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10003b2e, 8)` | Load value from memory address |
| 4425 | `0x5ee6a0` | **PTRSUB** | `(unique, 0x10002bef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4426 | `0x5ee6a0` | **PTRSUB** | `(unique, 0x10002bff, 8)` | `(unique, 0x10002bef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4427 | `0x5ee6a0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10002bff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4428 | `0x5ee6a0` | **CAST** | `(unique, 0x10003b2e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4429 | `0x5ee6a4` | **BRANCH** | `` | `(ram, 0x5ee6b0, 1)` | Unconditional jump to target address |
| 4430 | `0x5ee6a8` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4431 | `0x5ee6ac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4432 | `0x5ee6b0` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4433 | `0x5ee6b0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4434 | `0x5ee6c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xcc3aec, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4435 | `0x5ee6c8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(ram, 0xcc3af0, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 4436 | `0x5ee6c8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4437 | `0x5ee6c8` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100035e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4438 | `0x5ee6c8` | **INT_RIGHT** | `(unique, 0x100035e0, 8)` | `(unique, 0x10003b36, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 4439 | `0x5ee6c8` | **CAST** | `(unique, 0x10003b36, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 4440 | `0x5ee6cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcc3ae8, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 4441 | `0x5ee6d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4442 | `0x5ee6d0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 4443 | `0x5ee6d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4444 | `0x5ee6d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4445 | `0x5ee6dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 4446 | `0x5ee6e0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 4447 | `0x5ee6e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4448 | `0x5ee6f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4449 | `0x5ee6f0` | **CBRANCH** | `` | `(ram, 0x5ee764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4450 | `0x5ee6f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4451 | `0x5ee6f4` | **PTRSUB** | `(unique, 0x10002c17, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4452 | `0x5ee6f4` | **PTRSUB** | `(unique, 0x10002c27, 8)` | `(unique, 0x10002c17, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4453 | `0x5ee6f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002c27, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4454 | `0x5ee6fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000876, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4455 | `0x5ee6fc` | **CBRANCH** | `` | `(ram, 0x5ee70c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4456 | `0x5ee6fc` | **INT_AND** | `(unique, 0x10000876, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 4457 | `0x5ee6fc` | **COPY** | `(unique, 0x100037e0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4458 | `0x5ee700` | **LOAD** | `(unique, 0x10003b3e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4459 | `0x5ee700` | **PTRSUB** | `(unique, 0x10002c3f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4460 | `0x5ee700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002c3f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4461 | `0x5ee700` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10003b3e, 8)` | Type cast without changing bit representation |
| 4462 | `0x5ee704` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4463 | `0x5ee708` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4464 | `0x5ee708` | **COPY** | `(unique, 0x100037f0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4465 | `0x5ee70c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4466 | `0x5ee70c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100037e0, 8), (unique, 0x100037e0, 8), (unique, 0x100037f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 4467 | `0x5ee70c` | **PTRSUB** | `(unique, 0x10002c57, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4468 | `0x5ee70c` | **PTRSUB** | `(unique, 0x10002c67, 8)` | `(unique, 0x10002c57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4469 | `0x5ee70c` | **PTRSUB** | `(unique, 0x10002c77, 8)` | `(unique, 0x10002c67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4470 | `0x5ee70c` | **PTRSUB** | `(unique, 0x10002c87, 8)` | `(unique, 0x10002c77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4471 | `0x5ee70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002c87, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4472 | `0x5ee710` | **PTRSUB** | `(unique, 0x10002c9f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4473 | `0x5ee710` | **PTRSUB** | `(unique, 0x10002caf, 8)` | `(unique, 0x10002c9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4474 | `0x5ee710` | **PTRSUB** | `(unique, 0x10002cbf, 8)` | `(unique, 0x10002caf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4475 | `0x5ee710` | **PTRSUB** | `(unique, 0x10002ccf, 8)` | `(unique, 0x10002cbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4476 | `0x5ee710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002ccf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4477 | `0x5ee714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4478 | `0x5ee718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4479 | `0x5ee71c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

---

[Next part →](CPlayerInfo_Process_0x5ed8b0_2.md)