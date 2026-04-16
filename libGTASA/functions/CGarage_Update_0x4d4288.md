_Part 1 of 4_ | [Next part](CGarage_Update_0x4d4288_2.md)

---

# Function: `Update`

> **Qualified Name:** `CGarage::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d4288` |
| **Signature** | `void Update(CGarage * this, Int32 MyIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2614 |
| **Body Range** | `0x4d4288` .. `0x4d6b5f` |

## Function Metadata

**Comment:**

garages.cpp:764
DWARF DIE: 581b5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CGarage * this, Int32 MyIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d4288
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void Update(CGarage * this, Int32 MyIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsEntityEntirelyInside3D @ 0x4d7438 | CGarage
 * CALLEE: IsEntityEntirelyOutside @ 0x4d7600 | CGarage
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: SlideDoorClosed @ 0x4d7228 | CGarage
 * CALLEE: IsAnyCarBlockingDoor @ 0x4d8024 | CGarage
 * CALLEE: CountCarsWithCenterPointWithinGarage @ 0x4d8184 | CGarage
 * CALLEE: IsEntityTouching3D @ 0x4d7d90 | CGarage
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: ClearWantedLevelAndGoOnParole @ 0x32c9f0 | CWanted
 * CALLEE: FindObjectsIntersectingCube @ 0x32b620 | CWorld
 * CALLEE: IsAnyOtherCarTouchingGarage @ 0x4d8d78 | CGarage
 * CALLEE: SlideDoorOpen @ 0x4d6fa8 | CGarage
 * CALLEE: CountCarsInHideoutGarage @ 0x4d8674 | CGarages
 * CALLEE: ThrowCarsNearDoorOutOfGarage @ 0x4d7af0 | CGarage
 * CALLEE: StoreAndRemoveCarsForThisImpoundingGarage @ 0x4d87fc | CGarage
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: IsStaticPlayerCarEntirelyInside @ 0x4d779c | CGarage
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: RemoveCarsBlockingDoorNotInside @ 0x4d8298 | CGarage
 * CALLEE: DestroyVehicleAndDriverAndPassengers @ 0x3272d0 | (global)
 * CALLEE: FindDoorsWithGarage @ 0x4d70d4 | CGarage
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: NeatlyLineUpStoredCars @ 0x4d8a58 | CGarage
 * CALLEE: RestoreCarsForThisImpoundingGarage @ 0x4d8b9c | CGarage
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: /DWARF/garages.h/CGarageFlags
pack()
Structure CGarageFlags {
   0   UInt8:1(0)   1   bClosingEmpty  | /DWARF/garages.h/CGarageFlags
pack()
Structure CGarageFlags {
   0   UInt8:1(0)   1   bClosingEmpty   ""
   0   UInt8:1(1)   1   bDeActivated   ""
   0   UInt8:1(2)   1   bResprayHappened   ""
   0   UInt8:1(3)   1   bRotatyDoor   ""
   0   UInt8:1(4)   1   bInvertRotation   ""
   0   UInt8:1(5)   1   bLeaveCameraAlone   ""
   0   UInt8:1(6)   1   bShouldDoorsHaveCollision   ""
   0   UInt8:1(7)   1   bFreeResprays   ""
}
Length: 1 Alignment: 1
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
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
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CGarage * | CGarage
 * TYPE: CWanted * | CWanted
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CPad * | CPad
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
 * TYPE: short | short
 * TYPE: char * | char
 * TYPE: uint8[4] | uint8[4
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
 * TYPE: FxPrtMult_c[4] | FxPrtMult_c[4
 * TYPE: short[2] | short[2
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: eVehicleAppearance | eVehicleAppearance
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:764
   DWARF DIE: 581b5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CGarage * this, Int32 MyIndex) */

void __thiscall CGarage::Update(CGarage *this,Int32 MyIndex)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  CSimpleTransform *pCVar4;
  eWantedLevel eVar5;
  byte bVar6;
  bool bVar7;
  uint32 uVar8;
  bool bVar9;
  Bool8 BVar10;
  Int32 IVar11;
  uint uVar12;
  eVehicleAppearance eVar13;
  int iVar14;
  int32 iVar15;
  int iVar16;
  CPlayerPed *pCVar17;
  CVehicle *pCVar18;
  CPlayerPed *pCVar19;
  CAutomobile *pCVar20;
  CWanted *pCVar21;
  CAutomobile *pCVar22;
  GxtChar *pGVar23;
  CWeaponInfo *pCVar24;
  CPad *pCVar25;
  tAudioEvent tVar26;
  CGarageFlags CVar27;
  UInt8 UVar28;
  CMatrix *pCVar29;
  long lVar30;
  CVehicleFlags CVar31;
  ulong extraout_x8;
  ulong uVar32;
  uint8 uVar33;
  char *Ident;
  short sVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  CVector CVar42;
  CVector CVar43;
  CVector CVar44;
  CVector CVar45;
  undefined8[32764] auStackY_40140 [32764];
  uint8 local_14c [4];
  uint8 local_148 [4];
  uint8 local_144 [4];
  FxPrtMult_c local_140 [4];
  RwV3d local_c0;
  RwV3d local_b0;
  short local_a4 [2];
  CGarage *this_00;
  
                    /* Unresolved local var: bool bInHeightRange@[???]
                       Unresolved local var: float DistanceSqr@[???]
                       Unresolved local var: bool bChargeMoney@[???]
                       Unresolved local var: bool bChangedColour@[???]
                       Unresolved local var: UInt8 NewCol4@[???]
                       Unresolved local var: UInt8 NewCol3@[???]
                       Unresolved local var: UInt8 NewCol2@[???]
                       Unresolved local var: UInt8 NewCol1@[???]
                       Unresolved local var: bool bDone@[???]
                       Unresolved local var: bool bPlayerWasWanted@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 what@[???] */
  if ((((this->Type != '\r') && (this->State < 6)) &&
      (pCVar17 = FindPlayerPed(-1), pCVar17 != (CPlayerPed *)0x0)) &&
     (((byte)this->Flags >> 5 & 1) == 0)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CVehicle * PlayerVehicle@[???]
                       Unresolved local var: CEntity * pEntityToTest@[???] */
    pCVar18 = FindPlayerVehicle(-1,false);
    pCVar17 = FindPlayerPed(-1);
    pCVar19 = FindPlayerPed(-1);
    if (((((pCVar19->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
        (pCVar19 = FindPlayerPed(-1), (pCVar19->super_CPed).m_pMyVehicle != (CVehicle *)0x0)) &&
       (pCVar19 = FindPlayerPed(-1),
       (((pCVar19->super_CPed).m_pMyVehicle)->super_CPhysical).super_CEntity.m_nModelIndex == 0x23b)
       ) {
      pCVar17 = FindPlayerPed(-1);
      pCVar17 = (CPlayerPed *)(pCVar17->super_CPed).m_pMyVehicle;
    }
    bVar9 = IsEntityEntirelyInside3D(this,(CEntity *)pCVar17,0.25);
    if (bVar9) {
      CGarages::bCamShouldBeOutside = true;
      TheCamera.pToGarageWeAreIn = this;
    }
    if (pCVar18 != (CVehicle *)0x0) {
      bVar9 = IsEntityEntirelyOutside(this,(CEntity *)pCVar18,0.0);
      if (!bVar9) {
        TheCamera.pToGarageWeAreInForHackAvoidFirstPerson = this;
      }
      if ((pCVar18->super_CPhysical).super_CEntity.m_nModelIndex == 0x1a7) {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: bool VehicleEnteredGarageCameraZone@[???]
                       Unresolved local var: CVector PlayPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar29 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar29->tx;
        }
        fVar37 = (pCVar4->m_translate).super_RwV3d.x;
        if (((this->MinX + -0.5 < fVar37) && (fVar37 < this->MaxX + 0.5)) &&
           ((fVar37 = (pCVar4->m_translate).super_RwV3d.y, this->MinY + -0.5 < fVar37 &&
            (fVar37 < this->MaxY + 0.5)))) {
          CGarages::bCamShouldBeOutside = true;
          TheCamera.pToGarageWeAreIn = this;
        }
      }
    }
  }
  CVar27 = this->Flags;
  if ((((byte)CVar27 >> 1 & 1) != 0) && (this->State == '\0')) {
    return;
  }
  if (((byte)CVar27 >> 3 & 1) != 0) {
    if ((this->State == '\x01') || ((this->State == '\x03' && (0.4 < this->Openness)))) {
      CVar27 = (CGarageFlags)((byte)CVar27 & 0xbf);
    }
    else {
      CVar27 = (CGarageFlags)((byte)CVar27 | 0x40);
    }
    this->Flags = CVar27;
  }
  UVar28 = this->Type;
  switch(UVar28) {
  case '\x01':
    switch(this->State) {
    case '\0':
switchD_004d4c18_caseD_0:
      pCVar20 = (CAutomobile *)FindPlayerVehicle(-1,false);
      if (this->pCarToCollect == (CAutomobile *)0x0) {
        return;
      }
      if (pCVar20 != this->pCarToCollect) {
        return;
      }
LAB_004d4c38:
      pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar29 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar29->tx;
      }
      fVar37 = (pCVar4->m_translate).super_RwV3d.x;
      pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float CalcDistToGarageRectangleSquared(CGarage * this, float X,
                       float Y)
                       Unresolved local var: float DistX@[???]
                       Unresolved local var: float DistY@[???] */
      pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar29 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar29->tx;
      }
      fVar35 = (pCVar4->m_translate).super_RwV3d.y;
      if (this->MinX <= fVar37) {
                    /* Begin: inline float CalcDistToGarageRectangleSquared(CGarage * this, float X,
                       float Y)
                       Unresolved local var: float DistX@[???]
                       Unresolved local var: float DistY@[???] */
        fVar36 = 0.0;
        if (this->MaxX < fVar37) {
          fVar36 = fVar37 - this->MaxX;
        }
      }
      else {
        fVar36 = fVar37 - this->MinX;
      }
      if (this->MinY <= fVar35) {
        fVar37 = 0.0;
        if (this->MaxY < fVar35) {
          fVar37 = fVar35 - this->MaxY;
        }
      }
      else {
        fVar37 = fVar35 - this->MinY;
      }
      fVar35 = 64.0;
LAB_004d5ac0:
      if (fVar35 <= fVar37 * fVar37 + fVar36 * fVar36) {
        return;
      }
      goto switchD_004d4e54_caseD_2c;
    case '\x01':
      CVar42 = FindPlayerCoors(-1);
      fVar35 = this->MinX;
      fVar38 = this->MaxX;
      CVar43 = FindPlayerCoors(-1);
      fVar36 = this->MinX;
      fVar39 = this->MaxX;
      CVar44 = FindPlayerCoors(-1);
      fVar37 = this->MinY;
      fVar40 = this->MaxY;
      CVar45 = FindPlayerCoors(-1);
      if (900.0 < (CVar44.super_RwV3d.y - (fVar37 + fVar40) * 0.5) *
                  (CVar45.super_RwV3d.y - (this->MinY + this->MaxY) * 0.5) +
                  (CVar43.super_RwV3d.x - (fVar36 + fVar39) * 0.5) *
                  (CVar42.super_RwV3d.x - (fVar35 + fVar38) * 0.5)) {
        if (((byte)CTimer::m_FrameCounter & 0x1f) != 0) {
          return;
        }
        if ((this->pCarToCollect != (CAutomobile *)0x0) &&
           (bVar9 = IsEntityTouching3D(this,(CEntity *)this->pCarToCollect), bVar9)) {
          return;
        }
        goto LAB_004d5e9c;
      }
      pCVar20 = (CAutomobile *)FindPlayerVehicle(-1,false);
      pCVar22 = this->pCarToCollect;
      if (pCVar22 == (CAutomobile *)0x0) {
        return;
      }
      if (pCVar20 == pCVar22) {
        return;
      }
      bVar9 = IsEntityEntirelyInside3D(this,(CEntity *)pCVar22,0.0);
      if (!bVar9) {
        return;
      }
                    /* Begin: lexical_block_44 - Disjoint
                       Unresolved local var: CEntity * pPlayerEnt@[???] */
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 == (CVehicle *)0x0) {
        pCVar17 = FindPlayerPed(-1);
      }
      else {
        pCVar17 = (CPlayerPed *)FindPlayerVehicle(-1,false);
      }
      bVar9 = IsEntityEntirelyOutside(this,(CEntity *)pCVar17,2.0);
      if (!bVar9) {
        return;
      }
LAB_004d5f88:
      pCVar25 = CPad::GetPad(0);
                    /* Begin: inline void DisableControlsGarages(CPad * this) */
      pCVar25->DisablePlayerControls = pCVar25->DisablePlayerControls | 4;
      pCVar21 = FindPlayerWanted(-1);
      pCVar21->field_0x1e = pCVar21->field_0x1e | 2;
LAB_004d5fb0:
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
      this->State = '\x02';
      this->Flags = (CGarageFlags)((byte)this->Flags & 0xfe);
      return;
    case '\x02':
      if (this->pCarToCollect != (CAutomobile *)0x0) {
        ThrowCarsNearDoorOutOfGarage(this,&this->pCarToCollect->super_CVehicle);
      }
      bVar9 = SlideDoorClosed(this);
      if (!bVar9) {
        return;
      }
      if (((byte)this->Flags & 1) == 0) {
        if (this->pCarToCollect != (CAutomobile *)0x0) {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
          this->State = '\x05';
          DestroyVehicleAndDriverAndPassengers(&this->pCarToCollect->super_CVehicle);
          this->pCarToCollect = (CAutomobile *)0x0;
          goto LAB_004d4ff8;
        }
LAB_004d5d58:
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
        this->State = '\0';
        goto LAB_004d4ff8;
      }
LAB_004d4ed0:
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
      this->State = '\0';
      goto switchD_004d44a0_caseD_6;
    case '\x03':
      break;
    default:
      goto switchD_004d44a0_caseD_6;
    }
  case '\x02':
  case '\x03':
  case '\x04':
    switch(this->State) {
    case '\0':
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds <= this->TimeOfNextEvent) {
        return;
      }
      if (UVar28 == '\x02') {
        tVar26 = 0x12;
      }
      else if (UVar28 == '\x03') {
        tVar26 = 0x13;
      }
      else {
        if (UVar28 != '\x04') goto LAB_004d5b00;
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
        if (CStreaming::ms_aInfoForModel[0x16c].m_status != '\x01') goto LAB_004d519c;
        tVar26 = 0x14;
      }
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,tVar26,0.0,1.0);
LAB_004d5b00:
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
      this->State = '\x03';
      if (CGarages::BombsAreFree == false) {
        iVar14 = CWorld::Players[CWorld::PlayerInFocus].Score;
        if (0 < iVar14) {
          iVar16 = 0;
          if (499 < iVar14) {
            iVar16 = iVar14 + -500;
          }
          CWorld::Players[CWorld::PlayerInFocus].Score = iVar16;
        }
      }
      pCVar18 = FindPlayerVehicle(-1,false);
      if ((pCVar18 != (CVehicle *)0x0) &&
         ((pCVar18 = FindPlayerVehicle(-1,false), pCVar18->m_baseVehicleType == 0 ||
          (pCVar18 = FindPlayerVehicle(-1,false), pCVar18->m_baseVehicleType == 9)))) {
        UVar28 = this->Type;
        pCVar18 = FindPlayerVehicle(-1,false);
        pCVar18->field_0x61a = pCVar18->field_0x61a & 0xf8 | UVar28 + 7 & 7;
        pCVar17 = FindPlayerPed(-1);
        pCVar18 = FindPlayerVehicle(-1,false);
        pCVar18->pBombOwner = (CEntity *)pCVar17;
        if (this->Type == '\x04') {
                    /* Begin: inline void GivePlayerDetonator(void)
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
          pCVar17 = FindPlayerPed(-1);
          pCVar24 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_DETONATOR,'\x01');
          iVar14 = pCVar24->m_nWeaponSlot;
          CPed::GiveWeapon(&pCVar17->super_CPed,WEAPONTYPE_DETONATOR,1,true);
          (pCVar17->super_CPed).m_WeaponSlots[iVar14].m_eState = WEAPONSTATE_READY;
          ((pCVar17->super_CPed).m_pPlayerData)->m_nChosenWeapon = (int8)iVar14;
          if ((pCVar17->super_CPed).m_eStoredWeapon != WEAPONTYPE_UNIDENTIFIED) {
            (pCVar17->super_CPed).m_eStoredWeapon = WEAPONTYPE_DETONATOR;
          }
        }
        CStats::IncrementStat(0x7f,10.0);
      }
      UVar28 = this->Type;
      if (UVar28 == '\x04') {
        Ident = "GA_8";
      }
      else if (UVar28 == '\x03') {
        Ident = "GA_7";
      }
      else {
        if (UVar28 != '\x02') {
          return;
        }
        Ident = "GA_6";
      }
      pGVar23 = CText::Get(&TheText,Ident);
      CHud::SetHelpMessage(Ident,pGVar23,false,false,true,0);
      return;
    case '\x01':
      bVar9 = IsStaticPlayerCarEntirelyInside(this);
      if (!bVar9) {
        return;
      }
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 == (CVehicle *)0x0) {
        return;
      }
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18->m_vehicleType == 9) {
        return;
      }
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18->m_vehicleType == 10) {
        return;
      }
      pCVar18 = FindPlayerVehicle(-1,false);
      if ((pCVar18->field_0x61a & 7) == 0) {
        if ((CGarages::BombsAreFree != false) ||
           (499 < CWorld::Players[CWorld::PlayerInFocus].Score)) {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
          this->State = '\x02';
          pCVar25 = CPad::GetPad(0);
                    /* Begin: inline void DisableControlsGarages(CPad * this) */
          pCVar25->DisablePlayerControls = pCVar25->DisablePlayerControls | 4;
          pCVar21 = FindPlayerWanted(-1);
          pCVar21->field_0x1e = pCVar21->field_0x1e | 2;
          return;
        }
                    /* Begin: inline void TriggerMessage(char * pMessageID, Int16 NumberInString,
                       UInt16 Duration, Int16 NumberInString2) */
        iVar14 = strcmp("GA_4",CGarages::MessageIDString);
        if (((iVar14 == 0) && (CGarages::MessageStartTime <= CTimer::m_snTimeInMilliseconds)) &&
           (CTimer::m_snTimeInMilliseconds <= CGarages::MessageEndTime)) {
          if (500 < CTimer::m_snTimeInMilliseconds - CGarages::MessageStartTime) {
            CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds - 500;
            goto LAB_004d6308;
          }
        }
        else {
          CGarages::MessageIDString._4_2_ = CGarages::MessageIDString._4_2_ & 0xff00;
          builtin_strncpy(CGarages::MessageIDString,"GA_4",4);
          CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds;
LAB_004d6308:
          CGarages::MessageEndTime = CGarages::MessageStartTime + 4000;
          CGarages::MessageNumberInString = -1;
          CGarages::MessageNumberInString2 = -1;
        }
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
        this->State = '\x04';
        tVar26 = 0xe;
        goto LAB_004d5138;
      }
                    /* Begin: inline void TriggerMessage(char * pMessageID, Int16 NumberInString,
                       UInt16 Duration, Int16 NumberInString2) */
      iVar14 = strcmp("GA_5",CGarages::MessageIDString);
      if (((iVar14 == 0) && (CGarages::MessageStartTime <= CTimer::m_snTimeInMilliseconds)) &&
         (CTimer::m_snTimeInMilliseconds <= CGarages::MessageEndTime)) {
        if (500 < CTimer::m_snTimeInMilliseconds - CGarages::MessageStartTime) {
          CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds - 500;
          goto LAB_004d50e8;
        }
      }
      else {
        CGarages::MessageIDString._4_2_ = CGarages::MessageIDString._4_2_ & 0xff00;
        builtin_strncpy(CGarages::MessageIDString,"GA_5",4);
        CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds;
LAB_004d50e8:
        CGarages::MessageEndTime = CGarages::MessageStartTime + 4000;
        CGarages::MessageNumberInString = -1;
        CGarages::MessageNumberInString2 = -1;
      }
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
      this->State = '\x04';
      tVar26 = 0x11;
LAB_004d5138:
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,tVar26,0.0,1.0);
      return;
    case '\x02':
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 != (CVehicle *)0x0) {
        pCVar18 = FindPlayerVehicle(-1,false);
        ThrowCarsNearDoorOutOfGarage(this,pCVar18);
      }
      bVar9 = SlideDoorClosed(this);
      if (bVar9) {
        this->State = '\0';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->TimeOfNextEvent = CTimer::m_snTimeInMilliseconds + 2000;
      }
      if (this->Type != '\x04') {
        return;
      }
LAB_004d519c:
      CStreaming::RequestModel(0x16c,2);
      return;
    case '\x03':
switchD_004d4acc_caseD_3:
      bVar9 = SlideDoorOpen(this);
      if (bVar9) {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
        this->State = '\x04';
      }
      if (this->Openness <= 0.5) {
        return;
      }
LAB_004d4ff8:
      pCVar25 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsGarages(CPad * this) */
      pCVar25->DisablePlayerControls = pCVar25->DisablePlayerControls & 0xfffb;
      pCVar21 = FindPlayerWanted(-1);
      pCVar21->field_0x1e = pCVar21->field_0x1e & 0xfd;
      return;
    case '\x04':
switchD_004d4acc_caseD_4:
                    /* Begin: inline bool IsPlayerOutsideGarage(CGarage * this, float Margin) */
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 == (CVehicle *)0x0) {
        pCVar17 = FindPlayerPed(-1);
      }
      else {
        pCVar17 = (CPlayerPed *)FindPlayerVehicle(-1,false);
      }
      bVar9 = IsEntityEntirelyOutside(this,(CEntity *)pCVar17,0.0);
      break;
    default:
      goto switchD_004d44a0_caseD_6;
    }
    goto joined_r0x004d58b4;
  case '\x05':
    CVar42 = FindPlayerCoors(-1);
    if (950.0 <= CVar42.super_RwV3d.z) {
      return;
    }
    switch(this->State) {
    case '\0':
      if (CGarages::NoResprays != false) {
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (this->TimeOfNextEvent < CTimer::m_snTimeInMilliseconds) {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
        this->State = '\x03';
        pCVar21 = FindPlayerWanted(-1);
        eVar5 = pCVar21->m_WantedLevel;
        bVar9 = eVar5 != WANTED_CLEAN;
        if (bVar9) {
          pCVar21 = FindPlayerWanted(-1);
          CWanted::ClearWantedLevelAndGoOnParole(pCVar21);
        }
        pCVar18 = FindPlayerVehicle(-1,false);
        uVar32 = extraout_x8;
        if (pCVar18 != (CVehicle *)0x0) {
          pCVar18 = FindPlayerVehicle(-1,false);
          if (pCVar18->m_baseVehicleType != 0) {
            pCVar18 = FindPlayerVehicle(-1,false);
            uVar32 = (ulong)(uint)pCVar18->m_baseVehicleType;
            if (pCVar18->m_baseVehicleType != 9) goto LAB_004d6148;
          }
                    /* Begin: lexical_block_56 - Disjoint
                       Unresolved local var: CVehicle * pPlayerVehicle@[???] */
          pCVar18 = FindPlayerVehicle(-1,false);
          fVar35 = pCVar18->m_nHealth;
          pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float Max(float v1, float v2) */
          fVar37 = pCVar18->m_nHealth;
          if (pCVar18->m_nHealth <= 1000.0) {
            fVar37 = 1000.0;
          }
          pCVar18 = FindPlayerVehicle(-1,false);
          pCVar18->m_nHealth = fVar37;
          pCVar18 = FindPlayerVehicle(-1,false);
          iVar14 = pCVar18->m_baseVehicleType;
          pCVar18 = FindPlayerVehicle(-1,false);
          if (iVar14 == 0) {
            *(undefined4 *)&pCVar18[1].m_VehicleAudioEntity.m_HornSoundPtr = 0;
          }
          else {
            pCVar18[1].m_VehicleAudioEntity.m_bWreckedVehicle = '\0';
            pCVar18[1].m_VehicleAudioEntity.m_State = '\0';
            pCVar18[1].m_VehicleAudioEntity.m_AudioGear = '\0';
            pCVar18[1].m_VehicleAudioEntity.field_0xbf = 0;
          }
          pCVar18 = FindPlayerVehicle(-1,false);
          (*(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x33])();
          CStats::IncrementStat(0x8a,1.0);
          pCVar18 = FindPlayerVehicle(-1,false);
          if (((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz < 0.0) {
            pCVar18 = FindPlayerVehicle(-1,false);
            fVar37 = ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xz;
            pCVar18 = FindPlayerVehicle(-1,false);
            ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xz = -fVar37;
            pCVar18 = FindPlayerVehicle(-1,false);
            fVar37 = ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yz;
            pCVar18 = FindPlayerVehicle(-1,false);
            ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yz = -fVar37;
            pCVar18 = FindPlayerVehicle(-1,false);
            fVar37 = ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz;
            pCVar18 = FindPlayerVehicle(-1,false);
            ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz = -fVar37;
            pCVar18 = FindPlayerVehicle(-1,false);
            fVar37 = ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xx;
            pCVar18 = FindPlayerVehicle(-1,false);
            ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xx = -fVar37;
            pCVar18 = FindPlayerVehicle(-1,false);
            fVar37 = ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yx;
            pCVar18 = FindPlayerVehicle(-1,false);
            ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yx = -fVar37;
            pCVar18 = FindPlayerVehicle(-1,false);
            fVar37 = ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zx;
            pCVar18 = FindPlayerVehicle(-1,false);
            ((pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zx = -fVar37;
          }
          bVar9 = bVar9 || fVar35 < 970.0;
          pCVar18 = FindPlayerVehicle(-1,false);
          bVar7 = false;
          if ((*(byte *)((long)&pCVar18[1].m_VehicleAudioEntity.m_EngineSounds[9].SoundPtr + 4) >> 1
              & 1) == 0) {
            iVar15 = CVehicle::GetRemapIndex(pCVar18);
            if (iVar15 < 0) {
                    /* Begin: lexical_block_56_15 - Disjoint
                       Unresolved local var: CVehicleModelInfo * pVehicleModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              CVehicleModelInfo::ChooseVehicleColour
                        ((CVehicleModelInfo *)
                         CModelInfo::ms_modelInfoPtrs
                         [(pCVar18->super_CPhysical).super_CEntity.m_nModelIndex],(uint8 *)local_a4,
                         local_144,local_148,local_14c,1);
              if ((((pCVar18->m_colour1 == (uint8)local_a4[0]) &&
                   (uVar33 = pCVar18->m_colour2, uVar33 == local_144[0])) &&
                  (local_144[0] = uVar33, pCVar18->m_colour3 == local_148[0])) &&
                 (pCVar18->m_colour4 == local_14c[0])) {
                bVar7 = false;
                local_148[0] = pCVar18->m_colour3;
                local_14c[0] = pCVar18->m_colour4;
              }
              else {
                uVar33 = local_144[0];
                bVar7 = true;
              }
              pCVar18->m_colour1 = (uint8)local_a4[0];
              pCVar18->m_colour2 = uVar33;
              pCVar18->m_colour3 = local_148[0];
              pCVar18->m_colour4 = local_14c[0];
              CVehicle::SetRemap(pCVar18,-1);
              if (bVar7) {
                    /* Begin: lexical_block_56_15_1
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: RwRGBA col@[???]
                       Unresolved local var: CVector vel@[???] */
                FxPrtMult_c::FxPrtMult_c(local_140,1.0,0.0,0.0,0.6,0.7,1.0,0.4);
                bVar6 = pCVar18->m_colour1;
                local_b0.x = 0.0;
                local_b0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                local_140[0].m_red =
                     (float)NEON_ucvtf((uint)CVehicleModelInfo::ms_vehicleColourTable[bVar6].
                                             super_RwRGBA_Base.field_0.field_0.red);
                local_140[0].m_green =
                     (float)NEON_ucvtf((uint)CVehicleModelInfo::ms_vehicleColourTable[bVar6].
                                             super_RwRGBA_Base.field_0.field_0.green);
                local_140[0].m_red = local_140[0].m_red / 255.0;
                local_140[0].m_green = local_140[0].m_green / 255.0;
                local_b0.z = 0.0;
                local_140[0].m_blue =
                     (float)NEON_ucvtf((uint)CVehicleModelInfo::ms_vehicleColourTable[bVar6].
                                             super_RwRGBA_Base.field_0.field_0.blue);
                iVar14 = 10;
                local_140[0].m_blue = local_140[0].m_blue / 255.0;
                do {
                    /* Begin: lexical_block_56_15_1_2
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_56_15_1_2_0
                       Unresolved local var: CVector pos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                  pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                  pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                  if (pCVar29 != (CMatrix *)0x0) {
                    pCVar4 = (CSimpleTransform *)&pCVar29->tx;
                  }
                  local_c0.z = (pCVar4->m_translate).super_RwV3d.z;
                  local_c0.x = (pCVar4->m_translate).super_RwV3d.x;
                  local_c0.y = (pCVar4->m_translate).super_RwV3d.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                  iVar16 = rand();
                  local_c0.x = local_c0.x + (float)iVar16 * 4.656613e-10 * 6.0 + -3.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                  iVar16 = rand();
                  local_c0.y = local_c0.y + (float)iVar16 * 4.656613e-10 * 6.0 + -3.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                  iVar16 = rand();
                  local_b0.z = (float)iVar16 * 4.656613e-10 * 0.05 + 0.0;
                  FxSystem_c::AddParticle
                            (g_fx.m_fxSysSmokeHuge,&local_c0,&local_b0,0.0,local_140,-1.0,1.2,0.6,
                             '\0');
                  iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
              }
            }
            else {
              bVar7 = false;
            }
          }
          pCVar18->nBodyDirtLevel = 0.0;
          pCVar18->m_nVehicleFlags =
               (CVehicleFlags)((ulong)pCVar18->m_nVehicleFlags & 0xff7fffffffffffff);
          uVar32 = (ulong)bVar7;
          if (-1 < (char)this->Flags) goto LAB_004d6150;
LAB_004d6924:
                    /* Begin: inline void TriggerMessage(char * pMessageID, Int16 NumberInString,
                       UInt16 Duration, Int16 NumberInString2) */
          iVar14 = strcmp("GA_22",CGarages::MessageIDString);
          if (((iVar14 == 0) &&
              (uVar12 = CTimer::m_snTimeInMilliseconds - CGarages::MessageStartTime,
              CGarages::MessageStartTime <= CTimer::m_snTimeInMilliseconds)) &&
             (CTimer::m_snTimeInMilliseconds <= CGarages::MessageEndTime)) goto LAB_004d69ec;
          CGarages::MessageIDString[4] = '2';
          CGarages::MessageIDString[5] = '\0';
          CGarages::MessageIDString[0] = 'G';
          CGarages::MessageIDString[1] = 'A';
          CGarages::MessageIDString[2] = '_';
          CGarages::MessageIDString[3] = '2';
          CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds;
          goto LAB_004d6958;
        }
LAB_004d6148:
        if ((char)this->Flags < '\0') goto LAB_004d6924;
LAB_004d6150:
        if ((bool)(bVar9 & CGarages::RespraysAreFree == false)) {
          iVar14 = CWorld::Players[CWorld::PlayerInFocus].Score;
          if (0 < iVar14) {
            iVar16 = 0;
            if (99 < iVar14) {
              iVar16 = iVar14 + -100;
            }
            CWorld::Players[CWorld::PlayerInFocus].Score = iVar16;
          }
          CStats::IncrementStat(0x10,100.0);
          if (eVar5 == WANTED_CLEAN) {
                    /* Begin: inline void TriggerMessage(char * pMessageID, Int16 NumberInString,
                       UInt16 Duration, Int16 NumberInString2) */
            iVar14 = strcmp("GA_XX",CGarages::MessageIDString);
            if (((iVar14 == 0) &&
                (uVar12 = CTimer::m_snTimeInMilliseconds - CGarages::MessageStartTime,
                CGarages::MessageStartTime <= CTimer::m_snTimeInMilliseconds)) &&
               (CTimer::m_snTimeInMilliseconds <= CGarages::MessageEndTime)) {
LAB_004d69ec:
              if (uVar12 < 0x1f5) goto LAB_004d6990;
              CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds - 500;
            }
            else {
              CGarages::MessageIDString[4] = 'X';
              CGarages::MessageIDString[5] = '\0';
              CGarages::MessageIDString[0] = 'G';
              CGarages::MessageIDString[1] = 'A';
              CGarages::MessageIDString[2] = '_';
              CGarages::MessageIDString[3] = 'X';
              CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds;
            }
          }
          else {
                    /* Begin: inline void TriggerMessage(char * pMessageID, Int16 NumberInString,
                       UInt16 Duration, Int16 NumberInString2) */
            iVar14 = strcmp("GA_2",CGarages::MessageIDString);
            if (((iVar14 == 0) &&
                (uVar12 = CTimer::m_snTimeInMilliseconds - CGarages::MessageStartTime,
                CGarages::MessageStartTime <= CTimer::m_snTimeInMilliseconds)) &&
               (CTimer::m_snTimeInMilliseconds <= CGarages::MessageEndTime)) goto LAB_004d69ec;
            CGarages::MessageIDString._4_2_ = CGarages::MessageIDString._4_2_ & 0xff00;
            builtin_strncpy(CGarages::MessageIDString,"GA_2",4);
            CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds;
          }
LAB_004d6958:
          CGarages::MessageEndTime = CGarages::MessageStartTime + 4000;
          CGarages::MessageNumberInString = -1;
          CGarages::MessageNumberInString2 = -1;
        }
        else if ((uVar32 & 1) != 0) {
          uVar12 = rand();
          if ((uVar12 & 1) == 0) {
                    /* Begin: inline void TriggerMessage(char * pMessageID, Int16 NumberInString,
                       UInt16 Duration, Int16 NumberInString2) */
            iVar14 = strcmp("GA_16",CGarages::MessageIDString);
            if (((iVar14 != 0) ||
                (uVar12 = CTimer::m_snTimeInMilliseconds - CGarages::MessageStartTime,
                CTimer::m_snTimeInMilliseconds < CGarages::MessageStartTime)) ||
               (CGarages::MessageEndTime < CTimer::m_snTimeInMilliseconds)) {
              CGarages::MessageIDString[4] = '6';
              CGarages::MessageIDString[5] = '\0';
LAB_004d65ac:
              CGarages::MessageIDString[0] = 'G';
              CGarages::MessageIDString[1] = 'A';
              CGarages::MessageIDString[2] = '_';
              CGarages::MessageIDString[3] = '1';
              CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds;
              goto LAB_004d6958;
            }
          }
          else {
                    /* Begin: inline void TriggerMessage(char * pMessageID, Int16 NumberInString,
                       UInt16 Duration, Int16 NumberInString2) */
            iVar14 = strcmp("GA_15",CGarages::MessageIDString);
            if (((iVar14 != 0) ||
                (uVar12 = CTimer::m_snTimeInMilliseconds - CGarages::MessageStartTime,
                CTimer::m_snTimeInMilliseconds < CGarages::MessageStartTime)) ||
               (CGarages::MessageEndTime < CTimer::m_snTimeInMilliseconds)) {
              CGarages::MessageIDString[4] = '5';
              CGarages::MessageIDString[5] = '\0';
              goto LAB_004d65ac;
            }
          }
          goto LAB_004d69ec;
        }
LAB_004d6990:
        this->Flags = (CGarageFlags)((byte)this->Flags | 4);
        pCVar18 = FindPlayerVehicle(-1,false);
        if (pCVar18 != (CVehicle *)0x0) {
          pCVar18 = FindPlayerVehicle(-1,false);
          CVar31 = (CVehicleFlags)((ulong)pCVar18->m_nVehicleFlags | 0x100000000000000);
          goto LAB_004d5a78;
        }
      }
      break;
    case '\x01':
      if (CGarages::NoResprays != false) {
        return;
      }
      bVar9 = IsStaticPlayerCarEntirelyInside(this);
      pCVar18 = FindPlayerVehicle(-1,false);
      if (bVar9) {
                    /* Begin: inline bool IsCarSprayable(CVehicle * pCar) */
        if ((((pCVar18->m_nHealth < 250.0) ||
             (BVar10 = CVehicle::IsLawEnforcementVehicle(pCVar18), BVar10 != '\0')) ||
            (pCVar18->m_vehicleType == 10)) ||
           ((uVar12 = (int)(pCVar18->super_CPhysical).super_CEntity.m_nModelIndex - 0x197,
            uVar12 < 0x1f && ((1 << (ulong)(uVar12 & 0x1f) & 0x41000201U) != 0)))) {
          pCVar18 = FindPlayerVehicle(-1,false);
          if (pCVar18->m_vehicleType == 10) {
                    /* Begin: inline void TriggerMessage(char * pMessageID, Int16 NumberInString,
                       UInt16 Duration, Int16 NumberInString2) */
            iVar14 = strcmp("GA_1B",CGarages::MessageIDString);
            if (((iVar14 != 0) ||
                (uVar12 = CTimer::m_snTimeInMilliseconds - CGarages::MessageStartTime,
                CTimer::m_snTimeInMilliseconds < CGarages::MessageStartTime)) ||
               (CGarages::MessageEndTime < CTimer::m_snTimeInMilliseconds)) {
              builtin_strncpy(CGarages::MessageIDString,"GA_1B",6);
              CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds;
              goto LAB_004d6038;
            }
LAB_004d62c0:
            if (500 < uVar12) {
              CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds - 500;
              goto LAB_004d6038;
            }
          }
          else {
                    /* Begin: inline void TriggerMessage(char * pMessageID, Int16 NumberInString,
                       UInt16 Duration, Int16 NumberInString2) */
            iVar14 = strcmp("GA_1",CGarages::MessageIDString);
            if (((iVar14 == 0) &&
                (uVar12 = CTimer::m_snTimeInMilliseconds - CGarages::MessageStartTime,
                CGarages::MessageStartTime <= CTimer::m_snTimeInMilliseconds)) &&
               (CTimer::m_snTimeInMilliseconds <= CGarages::MessageEndTime)) goto LAB_004d62c0;
            CGarages::MessageIDString._4_2_ = CGarages::MessageIDString._4_2_ & 0xff00;
            builtin_strncpy(CGarages::MessageIDString,"GA_1",4);
            CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds;
LAB_004d6038:
            CGarages::MessageEndTime = CGarages::MessageStartTime + 4000;
            CGarages::MessageNumberInString = -1;
            CGarages::MessageNumberInString2 = -1;
          }
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
          this->State = '\x04';
          tVar26 = 0xf;
        }
        else {
          if ((99 < CWorld::Players[CWorld::PlayerInFocus].Score) ||
             (CGarages::RespraysAreFree != false)) {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
            this->State = '\x02';
            pCVar25 = CPad::GetPad(0);
                    /* Begin: inline void DisableControlsGarages(CPad * this) */
            pCVar25->DisablePlayerControls = pCVar25->DisablePlayerControls | 4;
            pCVar18 = FindPlayerVehicle(-1,false);
            pCVar18->nBodyDirtLevel = 0.0;
            goto LAB_004d6a28;
          }
                    /* Begin: inline void TriggerMessage(char * pMessageID, Int16 NumberInString,
                       UInt16 Duration, Int16 NumberInString2) */
          iVar14 = strcmp("GA_3",CGarages::MessageIDString);
          if (((iVar14 == 0) && (CGarages::MessageStartTime <= CTimer::m_snTimeInMilliseconds)) &&
             (CTimer::m_snTimeInMilliseconds <= CGarages::MessageEndTime)) {
            if (500 < CTimer::m_snTimeInMilliseconds - CGarages::MessageStartTime) {
              CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds - 500;
              goto LAB_004d6720;
            }
          }
          else {
            CGarages::MessageIDString._4_2_ = CGarages::MessageIDString._4_2_ & 0xff00;
            builtin_strncpy(CGarages::MessageIDString,"GA_3",4);
            CGarages::MessageStartTime = CTimer::m_snTimeInMilliseconds;
LAB_004d6720:
            CGarages::MessageEndTime = CGarages::MessageStartTime + 4000;
            CGarages::MessageNumberInString = -1;
            CGarages::MessageNumberInString2 = -1;
          }
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
          this->State = '\x04';
          tVar26 = 0xe;
        }
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,tVar26,0.0,1.0);
LAB_004d6a28:
        pCVar21 = FindPlayerWanted(-1);
        pCVar21->field_0x1e = pCVar21->field_0x1e | 2;
        CGarages::LastGaragePlayerWasIn = MyIndex;
      }
      else {
                    /* Begin: inline bool IsPlayerOutsideGarage(CGarage * this, float Margin) */
        if (pCVar18 == (CVehicle *)0x0) {
          pCVar17 = FindPlayerPed(-1);
        }
        else {
          pCVar17 = (CPlayerPed *)FindPlayerVehicle(-1,false);
        }
        bVar9 = IsEntityEntirelyOutside(this,(CEntity *)pCVar17,0.0);
        if (!bVar9) goto LAB_004d6a28;
        if (CGarages::LastGaragePlayerWasIn == MyIndex) {
          pCVar21 = FindPlayerWanted(-1);
          pCVar21->field_0x1e = pCVar21->field_0x1e & 0xfd;
        }
      }
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 == (CVehicle *)0x0) {
        return;
      }
      pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar29 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar29->tx;
      }
      fVar35 = (pCVar4->m_translate).super_RwV3d.x;
      pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float CalcDistToGarageRectangleSquared(CGarage * this, float X,
                       float Y)
                       Unresolved local var: float DistX@[???]
                       Unresolved local var: float DistY@[???] */
      fVar37 = this->MinX;
      pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar29 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar29->tx;
      }
      fVar36 = (pCVar4->m_translate).super_RwV3d.y;
      if (fVar37 <= fVar35) {
        fVar38 = 0.0;
        if (this->MaxX < fVar35) {
          fVar38 = fVar35 - this->MaxX;
        }
      }
      else {
        fVar38 = fVar35 - fVar37;
      }
      fVar35 = this->MinY;
      if (fVar35 <= fVar36) {
        fVar39 = 0.0;
        if (this->MaxY < fVar36) {
          fVar39 = fVar36 - this->MaxY;
        }
      }
      else {
        fVar39 = fVar36 - fVar35;
      }
      if (64.0 <= fVar39 * fVar39 + fVar38 * fVar38) {
        return;
      }
      fVar36 = this->MaxX;
      fVar38 = this->MaxY;
      goto LAB_004d5a98;
    case '\x02':
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 != (CVehicle *)0x0) {
        pCVar18 = FindPlayerVehicle(-1,false);
        ThrowCarsNearDoorOutOfGarage(this,pCVar18);
      }
      bVar9 = SlideDoorClosed(this);
      if (bVar9) {
        this->State = '\0';
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x10,0.0,1.0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->TimeOfNextEvent = CTimer::m_snTimeInMilliseconds + 2000;
        fVar37 = CStats::GetStatValue(0xb0);
        CStats::IncrementStat(0xb1,fVar37);
        CStats::SetStatValue(0xb0,0.0);
      }
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 == (CVehicle *)0x0) break;
      pCVar18 = FindPlayerVehicle(-1,false);
      *(undefined4 *)&pCVar18[1].m_VehicleAudioEntity.m_HornSoundPtr = 0;
      pCVar18 = FindPlayerVehicle(-1,false);
      CVar31 = (CVehicleFlags)((ulong)pCVar18->m_nVehicleFlags | 0x80000000000000);
LAB_004d5a78:
      pCVar18->m_nVehicleFlags = CVar31;
      break;
    case '\x03':
      goto switchD_004d4acc_caseD_3;
    case '\x04':
      goto switchD_004d4acc_caseD_4;
    default:
      return;
    }
    fVar37 = this->MinX;
    fVar36 = this->MaxX;
    fVar35 = this->MinY;
    fVar38 = this->MaxY;
LAB_004d5a98:
    CWorld::CallOffChaseForArea(fVar37 + -10.0,fVar35 + -10.0,fVar36 + 10.0,fVar38 + 10.0);
    return;
  default:
    goto switchD_004d44a0_caseD_6;
  case '\v':
    UVar28 = this->State;
    if (UVar28 != '\x03') {
      if (UVar28 != '\x02') {
        if (UVar28 != '\x01') {
          return;
        }
                    /* Begin: inline bool IsGarageEmpty(CGarage * this)
                       Unresolved local var: CEntity *[16] apEnts@[DW_OP_breg31(sp): +32]
                       Unresolved local var: Int16 Num@[???]
                       Unresolved local var: Int16 C@[???] */
        local_b0.z = this->BaseZ;
        local_b0.y = this->MinY;
        local_b0.x = this->MinX;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_c0.z = this->CeilingZ;
        local_c0.y = this->MaxY;
        local_c0.x = this->MaxX;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        CWorld::FindObjectsIntersectingCube
                  ((CVector *)&local_b0,(CVector *)&local_c0,local_a4,0x10,(CEntity **)local_140,
                   false,true,true,false,false);
        if (0 < local_a4[0]) {
          sVar34 = 0;
          do {
            bVar9 = IsEntityTouching3D(this,*(CEntity **)(&local_140[0].m_red + (long)sVar34 * 2));
            if (bVar9) {
              return;
            }
            sVar34 = sVar34 + 1;
          } while (sVar34 < local_a4[0]);
        }
        goto LAB_004d52e0;
      }
      bVar9 = SlideDoorClosed(this);
      if (bVar9) {
        this->State = '\0';
      }
                    /* Begin: inline bool IsGarageEmpty(CGarage * this)
                       Unresolved local var: CEntity *[16] apEnts@[DW_OP_breg31(sp): +32]
                       Unresolved local var: Int16 Num@[???]
                       Unresolved local var: Int16 C@[???] */
      local_b0.z = this->BaseZ;
      local_b0.y = this->MinY;
      local_b0.x = this->MinX;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_c0.z = this->CeilingZ;
      local_c0.y = this->MaxY;
      local_c0.x = this->MaxX;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CWorld::FindObjectsIntersectingCube
                ((CVector *)&local_b0,(CVector *)&local_c0,local_a4,0x10,(CEntity **)local_140,false
                 ,true,true,false,false);
      if (local_a4[0] < 1) {
        return;
      }
      sVar34 = 0;
      while (bVar9 = IsEntityTouching3D(this,*(CEntity **)(&local_140[0].m_red + (long)sVar34 * 2)),
            !bVar9) {
        sVar34 = sVar34 + 1;
        if (local_a4[0] <= sVar34) {
          return;
        }
      }
      goto switchD_004d4e54_caseD_2c;
    }
    break;
  case '\x0e':
  case '\x15':
    switch(this->State) {
    case '\0':
      pCVar20 = (CAutomobile *)FindPlayerVehicle(-1,false);
      if (this->pCarToCollect == (CAutomobile *)0x0) {
        return;
      }
      if (pCVar20 != this->pCarToCollect) {
        return;
      }
      pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar29 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar29->tx;
      }
      fVar37 = (pCVar4->m_translate).super_RwV3d.x;
      pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float CalcDistToGarageRectangleSquared(CGarage * this, float X,
                       float Y)
                       Unresolved local var: float DistX@[???]
                       Unresolved local var: float DistY@[???] */
      pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar29 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar29->tx;
      }
      fVar35 = (pCVar4->m_translate).super_RwV3d.y;
      if (this->MinX <= fVar37) {
        fVar36 = 0.0;
        if (this->MaxX < fVar37) {
          fVar36 = fVar37 - this->MaxX;
        }
      }
      else {
        fVar36 = fVar37 - this->MinX;
      }
      if (this->MinY <= fVar35) {
        fVar37 = 0.0;
        if (this->MaxY < fVar35) {
          fVar37 = fVar35 - this->MaxY;
        }
      }
      else {
        fVar37 = fVar35 - this->MinY;
      }
      fVar35 = 289.0;
      goto LAB_004d5ac0;
    case '\x01':
      CVar42 = FindPlayerCoors(-1);
      fVar35 = this->MinX;
      fVar38 = this->MaxX;
      CVar43 = FindPlayerCoors(-1);
      fVar36 = this->MinX;
      fVar39 = this->MaxX;
      CVar44 = FindPlayerCoors(-1);
      fVar37 = this->MinY;
      fVar40 = this->MaxY;
      CVar45 = FindPlayerCoors(-1);
      if ((900.0 < (CVar44.super_RwV3d.y - (fVar37 + fVar40) * 0.5) *
                   (CVar45.super_RwV3d.y - (this->MinY + this->MaxY) * 0.5) +
                   (CVar43.super_RwV3d.x - (fVar36 + fVar39) * 0.5) *
                   (CVar42.super_RwV3d.x - (fVar35 + fVar38) * 0.5)) ||
         (pCVar20 = this->pCarToCollect, pCVar20 == (CAutomobile *)0x0)) goto LAB_004d5e9c;
      pCVar22 = (CAutomobile *)FindPlayerVehicle(-1,false);
      if (pCVar20 != pCVar22) {
        return;
      }
      bVar9 = IsStaticPlayerCarEntirelyInside(this);
      if (!bVar9) {
        return;
      }
      bVar9 = IsAnyCarBlockingDoor(this);
      if (bVar9) {
        return;
      }
      goto LAB_004d5f88;
    case '\x02':
      if (this->pCarToCollect != (CAutomobile *)0x0) {
        ThrowCarsNearDoorOutOfGarage(this,&this->pCarToCollect->super_CVehicle);
      }
      bVar9 = SlideDoorClosed(this);
      if (!bVar9) {
        return;
      }
      if (((byte)this->Flags & 1) == 0) {
        if (this->pCarToCollect != (CAutomobile *)0x0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
          this->State = '\x05';
          uVar8 = CTimer::m_snTimeInMilliseconds;
          this->pCarToCollect = (CAutomobile *)0x0;
          this->TimeOfNextEvent = uVar8 + 2000;
          goto LAB_004d4ff8;
        }
        goto LAB_004d5d58;
      }
      goto LAB_004d4ed0;
    case '\x03':
      break;
    default:
      goto switchD_004d44a0_caseD_6;
    case '\x05':
      if (UVar28 != '\x0e') {
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds <= this->TimeOfNextEvent) {
        return;
      }
      goto switchD_004d4e54_caseD_2c;
    }
  case '\x0f':
    if (this->State != '\x03') {
      return;
    }
    break;
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x18':
  case '\x19':
  case '\x1a':
  case '\x1b':
  case '\x1c':
  case '\x1d':
  case '\x1e':
  case '\x1f':
  case ' ':
  case '\'':
  case '(':
  case ')':
  case '*':
  case ',':
  case '-':
    switch(this->State) {
    case '\0':
      CVar42 = FindPlayerCoors(-1);
      if (950.0 <= CVar42.super_RwV3d.z) {
        return;
      }
      CVar42 = FindPlayerCoors(-1);
      fVar37 = CVar42.super_RwV3d.x;
      CVar42 = FindPlayerCoors(-1);
      fVar35 = CVar42.super_RwV3d.y;
                    /* Begin: inline float CalcDistToGarageRectangleSquared(CGarage * this, float X,
                       float Y)
                       Unresolved local var: float DistX@[???]
                       Unresolved local var: float DistY@[???] */
      if (this->MinX <= fVar37) {
        fVar36 = 0.0;
        if (this->MaxX < fVar37) {
          fVar36 = fVar37 - this->MaxX;
        }
      }
      else {
        fVar36 = fVar37 - this->MinX;
      }
      if (this->MinY <= fVar35) {
        fVar37 = 0.0;
        if (this->MaxY < fVar35) {
          fVar37 = fVar35 - this->MaxY;
        }
      }
      else {
        fVar37 = fVar35 - this->MinY;
      }
      fVar37 = fVar37 * fVar37 + fVar36 * fVar36;
      if (12.25 <= fVar37) {
        if (100.0 <= fVar37) {
          return;
        }
        pCVar18 = FindPlayerVehicle(-1,false);
        if (pCVar18 == (CVehicle *)0x0) {
          return;
        }
        pCVar18 = FindPlayerVehicle(-1,false);
        if (pCVar18->m_vehicleType == 10) {
          return;
        }
      }
      pCVar18 = FindPlayerVehicle(-1,false);
      UVar28 = this->Type;
      this_00 = (CGarage *)0x0;
      if (pCVar18 != (CVehicle *)0x0) {
        if (UVar28 == ',') break;
        uVar12 = CGarages::CountCarsInHideoutGarage(UVar28);
        this_00 = (CGarage *)(ulong)uVar12;
                    /* Begin: inline Int32 FindMaxNumStoredCarsForGarage(CGarage * this) */
        iVar14 = 2;
        if (UVar28 != '\x10') {
          iVar14 = 4;
        }
        if (iVar14 <= (int)uVar12) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CObject * pDoor2@[???]
                       Unresolved local var: CObject * pDoor1@[???] */
          FindDoorsWithGarage(this,(CObject **)local_140,(CObject **)&local_b0);
          lVar30 = CONCAT44(local_140[0].m_green,local_140[0].m_red);
          if (lVar30 != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pfVar1 = (float *)(lVar30 + 8);
            pfVar2 = pfVar1;
            if (*(long *)(lVar30 + 0x18) != 0) {
              pfVar2 = (float *)(*(long *)(lVar30 + 0x18) + 0x30);
            }
            fVar37 = *pfVar2;
            pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar29 != (CMatrix *)0x0) {
              pCVar4 = (CSimpleTransform *)&pCVar29->tx;
            }
            fVar35 = (pCVar4->m_translate).super_RwV3d.x;
            pfVar2 = pfVar1;
            if (*(long *)(lVar30 + 0x18) != 0) {
              pfVar2 = (float *)(*(long *)(lVar30 + 0x18) + 0x30);
            }
            fVar36 = *pfVar2;
            pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar29 != (CMatrix *)0x0) {
              pCVar4 = (CSimpleTransform *)&pCVar29->tx;
            }
            fVar38 = (pCVar4->m_translate).super_RwV3d.x;
            pfVar2 = pfVar1;
            if (*(long *)(lVar30 + 0x18) != 0) {
              pfVar2 = (float *)(*(long *)(lVar30 + 0x18) + 0x30);
            }
            fVar39 = pfVar2[1];
            pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar29 != (CMatrix *)0x0) {
              pCVar4 = (CSimpleTransform *)&pCVar29->tx;
            }
            fVar40 = (pCVar4->m_translate).super_RwV3d.y;
            if (*(long *)(lVar30 + 0x18) != 0) {
              pfVar1 = (float *)(*(long *)(lVar30 + 0x18) + 0x30);
            }
            fVar41 = pfVar1[1];
            pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar29 != (CMatrix *)0x0) {
              pCVar4 = (CSimpleTransform *)&pCVar29->tx;
            }
            if ((fVar39 - fVar40) * (fVar41 - (pCVar4->m_translate).super_RwV3d.y) +
                (fVar36 - fVar38) * (fVar37 - fVar35) < 25.0) goto LAB_004d5748;
          }
          if (local_b0._0_8_ == 0) {
            return;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          lVar30 = local_b0._0_8_ + 8;
          pfVar1 = (float *)lVar30;
          if (*(long *)(local_b0._0_8_ + 0x18) != 0) {
            pfVar1 = (float *)(*(long *)(local_b0._0_8_ + 0x18) + 0x30);
          }
          fVar37 = *pfVar1;
          pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar29 != (CMatrix *)0x0) {
            pCVar4 = (CSimpleTransform *)&pCVar29->tx;
          }
          fVar35 = (pCVar4->m_translate).super_RwV3d.x;
          pfVar1 = (float *)lVar30;
          if (*(long *)(local_b0._0_8_ + 0x18) != 0) {
            pfVar1 = (float *)(*(long *)(local_b0._0_8_ + 0x18) + 0x30);
          }
          fVar36 = *pfVar1;
          pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar29 != (CMatrix *)0x0) {
            pCVar4 = (CSimpleTransform *)&pCVar29->tx;
          }
          fVar38 = (pCVar4->m_translate).super_RwV3d.x;
          lVar3 = lVar30;
          if (*(long *)(local_b0._0_8_ + 0x18) != 0) {
            lVar3 = *(long *)(local_b0._0_8_ + 0x18) + 0x30;
          }
          fVar39 = *(float *)(lVar3 + 4);
          pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar29 != (CMatrix *)0x0) {
            pCVar4 = (CSimpleTransform *)&pCVar29->tx;
          }
          fVar40 = (pCVar4->m_translate).super_RwV3d.y;
          if (*(long *)(local_b0._0_8_ + 0x18) != 0) {
            lVar30 = *(long *)(local_b0._0_8_ + 0x18) + 0x30;
          }
          fVar41 = *(float *)(lVar30 + 4);
          pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar29 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar4 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar29 != (CMatrix *)0x0) {
            pCVar4 = (CSimpleTransform *)&pCVar29->tx;
          }
          if (25.0 <= (fVar39 - fVar40) * (fVar41 - (pCVar4->m_translate).super_RwV3d.y) +
                      (fVar36 - fVar38) * (fVar37 - fVar35)) {
            return;
          }
LAB_004d5748:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          if (CTimer::m_snTimeInMilliseconds - CGarages::LastTimeHelpMessage < 0x4651) {
            return;
          }
          pCVar18 = FindPlayerVehicle(-1,false);
          eVar13 = CVehicle::GetVehicleAppearance(pCVar18);
          if (eVar13 == APR_HELI) {
            return;
          }
          pCVar18 = FindPlayerVehicle(-1,false);
          eVar13 = CVehicle::GetVehicleAppearance(pCVar18);
          if (eVar13 == APR_PLANE) {
            return;
          }
          pGVar23 = CText::Get(&TheText,"GA_21");
          CHud::SetHelpMessage("GA_21",pGVar23,false,false,true,0);
          CGarages::LastTimeHelpMessage = CTimer::m_snTimeInMilliseconds;
          return;
        }
      }
      lVar30 = 0;
      switch(UVar28) {
      case '\x11':
        lVar30 = 1;
        break;
      case '\x12':
        lVar30 = 2;
        break;
      case '\x18':
        lVar30 = 3;
        break;
      case '\x19':
        lVar30 = 4;
        break;
      case '\x1a':
        lVar30 = 5;
        break;
      case '\x1b':
        lVar30 = 6;
        break;
      case '\x1c':
        lVar30 = 7;
        break;
      case '\x1d':
        lVar30 = 8;
        break;
      case '\x1e':
        lVar30 = 9;
        break;
      case '\x1f':
        lVar30 = 10;
        break;
      case ' ':
        lVar30 = 0xb;
        break;
      case '!':
        lVar30 = 0xc;
        break;
      case '\"':
        lVar30 = 0xd;
        break;
      case '#':
        lVar30 = 0xe;
        break;
      case '\'':
        lVar30 = 0xf;
        break;
      case '(':
        lVar30 = 0x10;
        break;
      case ')':
        lVar30 = 0x11;
        break;
      case '*':
        lVar30 = 0x12;
        break;
      case ',':
        goto switchD_004d4e54_caseD_2c;
      case '-':
        lVar30 = 0x13;
      }
      bVar9 = RestoreCarsForThisHideOut(this_00,CGarages::aCarsInSafeHouse[lVar30]);
      if (!bVar9) {
        return;
      }
      break;
    case '\x01':
      CVar42 = FindPlayerCoors(-1);
      fVar37 = CVar42.super_RwV3d.x;
      CVar42 = FindPlayerCoors(-1);
      fVar35 = CVar42.super_RwV3d.y;
                    /* Begin: inline float CalcDistToGarageRectangleSquared(CGarage * this, float X,
                       float Y)
                       Unresolved local var: float DistX@[???]
                       Unresolved local var: float DistY@[???] */
      if (this->MinX <= fVar37) {
        fVar36 = 0.0;
        if (this->MaxX < fVar37) {
          fVar36 = fVar37 - this->MaxX;
        }
      }
      else {
        fVar36 = fVar37 - this->MinX;
      }
      if (this->MinY <= fVar35) {
        fVar37 = 0.0;
        if (this->MaxY < fVar35) {
          fVar37 = fVar35 - this->MaxY;
        }
      }
      else {
        fVar37 = fVar35 - this->MinY;
      }
      fVar37 = fVar37 * fVar37 + fVar36 * fVar36;
      if (((fVar37 <= 225.0) &&
          ((fVar37 <= 16.0 ||
           ((pCVar18 = FindPlayerVehicle(-1,false), pCVar18 != (CVehicle *)0x0 &&
            (pCVar18 = FindPlayerVehicle(-1,false), pCVar18->m_vehicleType != 10)))))) ||
         (bVar9 = IsAnyCarBlockingDoor(this), bVar9)) {
        pCVar18 = FindPlayerVehicle(-1,false);
        if (pCVar18 == (CVehicle *)0x0) {
LAB_004d52e8:
          if (fVar37 <= 4900.0) {
            return;
          }
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
          this->State = '\x02';
          RemoveCarsBlockingDoorNotInside(this);
          return;
        }
        pCVar18 = FindPlayerVehicle(-1,false);
        IVar11 = CountCarsWithCenterPointWithinGarage(this,(CEntity *)pCVar18);
                    /* Begin: inline Int32 FindMaxNumStoredCarsForGarage(CGarage * this) */
        iVar14 = 2;
        if (this->Type != '\x10') {
          iVar14 = 4;
        }
        if (IVar11 < iVar14) goto LAB_004d52e8;
                    /* Begin: inline bool IsPlayerOutsideGarage(CGarage * this, float Margin) */
        pCVar18 = FindPlayerVehicle(-1,false);
        if (pCVar18 == (CVehicle *)0x0) {
          pCVar17 = FindPlayerPed(-1);
        }
        else {
          pCVar17 = (CPlayerPed *)FindPlayerVehicle(-1,false);
        }
        bVar9 = IsEntityEntirelyOutside(this,(CEntity *)pCVar17,0.25);
        if (!bVar9) goto LAB_004d52e8;
      }
LAB_004d52e0:
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
      UVar28 = '\x02';
      goto LAB_004d5e04;
    case '\x02':
      SlideDoorClosed(this);
                    /* Begin: inline bool IsPlayerOutsideGarage(CGarage * this, float Margin) */
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 == (CVehicle *)0x0) {
        pCVar17 = FindPlayerPed(-1);
      }
      else {
        pCVar17 = (CPlayerPed *)FindPlayerVehicle(-1,false);
      }
      bVar9 = IsEntityEntirelyOutside(this,(CEntity *)pCVar17,0.0);
      if (bVar9) {
        if (this->Openness != 0.0) {
          return;
        }
        lVar30 = 0;
        this->State = '\0';
        switch(this->Type) {
        case '\x11':
          lVar30 = 1;
          break;
        case '\x12':
          lVar30 = 2;
          break;
        case '\x18':
          lVar30 = 3;
          break;
        case '\x19':
          lVar30 = 4;
          break;
        case '\x1a':
          lVar30 = 5;
          break;
        case '\x1b':
          lVar30 = 6;
          break;
        case '\x1c':
          lVar30 = 7;
          break;
        case '\x1d':
          lVar30 = 8;
          break;
        case '\x1e':
          lVar30 = 9;
          break;
        case '\x1f':
          lVar30 = 10;
          break;
        case ' ':
          lVar30 = 0xb;
          break;
        case '!':
          lVar30 = 0xc;
          break;
        case '\"':
          lVar30 = 0xd;
          break;
        case '#':
          lVar30 = 0xe;
          break;
        case '\'':
          lVar30 = 0xf;
          break;
        case '(':
          lVar30 = 0x10;
          break;
        case ')':
          lVar30 = 0x11;
          break;
        case '*':
          lVar30 = 0x12;
          break;
        case ',':
          return;
        case '-':
          lVar30 = 0x13;
        }
        StoreAndRemoveCarsForThisHideOut(this,CGarages::aCarsInSafeHouse[lVar30],4);
        return;
      }
      break;
    case '\x03':
      goto switchD_004d44c0_caseD_3;
    default:
      goto switchD_004d44a0_caseD_6;
    }
switchD_004d4e54_caseD_2c:
    UVar28 = '\x03';
    goto LAB_004d5e04;
  case '\x13':
    if (this->State != '\x03') {
      if (this->State != '\x02') {
        return;
      }
LAB_004d4ec4:
      bVar9 = SlideDoorClosed(this);
      if (!bVar9) {
        return;
      }
      goto LAB_004d4ed0;
    }
    break;
  case '\x14':
    switch(this->State) {
    case '\0':
      goto switchD_004d4c18_caseD_0;
    case '\x01':
      CVar42 = FindPlayerCoors(-1);
      fVar35 = this->MinX;
      fVar38 = this->MaxX;
      CVar43 = FindPlayerCoors(-1);
      fVar36 = this->MinX;
      fVar39 = this->MaxX;
      CVar44 = FindPlayerCoors(-1);
      fVar37 = this->MinY;
      fVar40 = this->MaxY;
      CVar45 = FindPlayerCoors(-1);
      if ((CVar44.super_RwV3d.y - (fVar37 + fVar40) * 0.5) *
          (CVar45.super_RwV3d.y - (this->MinY + this->MaxY) * 0.5) +
          (CVar43.super_RwV3d.x - (fVar36 + fVar39) * 0.5) *
          (CVar42.super_RwV3d.x - (fVar35 + fVar38) * 0.5) <= 900.0) {
        return;
      }
      if (this->pCarToCollect == (CAutomobile *)0x0) {
        return;
      }
      bVar9 = IsEntityEntirelyOutside(this,(CEntity *)this->pCarToCollect,0.0);
      if (!bVar9) {
        return;
      }
      goto LAB_004d5e9c;
    case '\x02':
      pCVar20 = this->pCarToCollect;
      if (pCVar20 != (CAutomobile *)0x0) {
LAB_004d4ebc:
        ThrowCarsNearDoorOutOfGarage(this,&pCVar20->super_CVehicle);
      }
      goto LAB_004d4ec4;
    case '\x03':
      break;
    default:
      goto switchD_004d44a0_caseD_6;
    }
  case '\x17':
    UVar28 = this->State;
    if (UVar28 != '\x03') {
      if (UVar28 == '\x02') {
        bVar9 = SlideDoorClosed(this);
        if (!bVar9) {
          return;
        }
        this->State = '\0';
        pCVar25 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsGarages(CPad * this) */
        pCVar25->DisablePlayerControls = pCVar25->DisablePlayerControls & 0xfffb;
        return;
      }
      if (UVar28 != '\x01') {
        return;
      }
      if (this->pCarToCollect == (CAutomobile *)0x0) {
        return;
      }
      bVar9 = IsEntityEntirelyInside3D(this,(CEntity *)this->pCarToCollect,0.0);
      if (!bVar9) {
        return;
      }
      bVar9 = IsAnyCarBlockingDoor(this);
      if (bVar9) {
        return;
      }
                    /* Begin: inline bool IsPlayerOutsideGarage(CGarage * this, float Margin) */
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 == (CVehicle *)0x0) {
        pCVar17 = FindPlayerPed(-1);
      }
      else {
        pCVar17 = (CPlayerPed *)FindPlayerVehicle(-1,false);
      }
      bVar9 = IsEntityEntirelyOutside(this,(CEntity *)pCVar17,0.0);
      if (!bVar9) {
        return;
      }
      pCVar25 = CPad::GetPad(0);
                    /* Begin: inline void DisableControlsGarages(CPad * this) */
      pCVar25->DisablePlayerControls = pCVar25->DisablePlayerControls | 4;
      goto LAB_004d5fb0;
    }
    break;
  case '!':
  case '\"':
  case '#':
    if (this->State - 1 < 2) {
      CVar42 = FindPlayerCoors(-1);
      fVar37 = CVar42.super_RwV3d.x;
      CVar42 = FindPlayerCoors(-1);
      fVar36 = CVar42.super_RwV3d.y;
                    /* Begin: inline float CalcDistToGarageRectangleSquared(CGarage * this, float X,
                       float Y)
                       Unresolved local var: float DistX@[???]
                       Unresolved local var: float DistY@[???] */
      fVar35 = this->MinX;
      if (fVar37 < fVar35) {
LAB_004d4610:
        fVar38 = fVar37 - fVar35;
      }
      else {
        fVar35 = this->MaxX;
        fVar38 = 0.0;
        if (fVar35 < fVar37) goto LAB_004d4610;
      }
      fVar37 = this->MinY;
      if (fVar37 <= fVar36) {
        fVar37 = this->MaxY;
        fVar35 = 0.0;
        if (fVar36 <= fVar37) goto LAB_004d4634;
      }
      fVar35 = fVar36 - fVar37;
LAB_004d4634:
      CVar42 = FindPlayerCoors(-1);
      if (CVar42.super_RwV3d.z < this->CeilingZ + -2.0) {
        CVar42 = FindPlayerCoors(-1);
        if (((fVar35 * fVar35 + fVar38 * fVar38 <= 4225.0) && (this->BaseZ < CVar42.super_RwV3d.z))
           && (this->State != '\x02')) {
          return;
        }
      }
      this->State = '\0';
                    /* Begin: inline Int32 FindSafeHouseIndexForGarageType(Int32 GarageType) */
      uVar12 = this->Type - 0x11;
      if (uVar12 < 0x1d) {
        lVar30 = *(long *)(&DAT_00840990 + (long)(char)uVar12 * 8);
      }
      else {
        lVar30 = 0;
      }
      StoreAndRemoveCarsForThisImpoundingGarage(this,CGarages::aCarsInSafeHouse[lVar30],3);
      return;
    }
    if (this->State != 0) {
      return;
    }
    CVar42 = FindPlayerCoors(-1);
    fVar37 = CVar42.super_RwV3d.x;
    CVar42 = FindPlayerCoors(-1);
    fVar36 = CVar42.super_RwV3d.y;
                    /* Begin: inline float CalcDistToGarageRectangleSquared(CGarage * this, float X,
                       float Y)
                       Unresolved local var: float DistX@[???]
                       Unresolved local var: float DistY@[???] */
    fVar35 = this->MinX;
    if (fVar37 < fVar35) {
LAB_004d48f4:
      fVar38 = fVar37 - fVar35;
    }
    else {
      fVar35 = this->MaxX;
      fVar38 = 0.0;
      if (fVar35 < fVar37) goto LAB_004d48f4;
    }
    fVar37 = this->MinY;
    if (fVar36 < fVar37) {
LAB_004d4914:
      fVar35 = fVar36 - fVar37;
    }
    else {
      fVar37 = this->MaxY;
      fVar35 = 0.0;
      if (fVar37 < fVar36) goto LAB_004d4914;
    }
    CVar42 = FindPlayerCoors(-1);
    if (this->CeilingZ + -2.0 <= CVar42.super_RwV3d.z) {
      return;
    }
    CVar42 = FindPlayerCoors(-1);
    if (3600.0 <= fVar35 * fVar35 + fVar38 * fVar38) {
      return;
    }
    if (CVar42.super_RwV3d.z <= this->BaseZ) {
      return;
    }
                    /* Begin: inline Int32 FindSafeHouseIndexForGarageType(Int32 GarageType) */
    uVar12 = this->Type - 0x11;
    if (uVar12 < 0x1d) {
      lVar30 = *(long *)(&DAT_00840990 + (long)(char)uVar12 * 8);
    }
    else {
      lVar30 = 0;
    }
    NeatlyLineUpStoredCars(this,CGarages::aCarsInSafeHouse[lVar30]);
                    /* Begin: inline Int32 FindSafeHouseIndexForGarageType(Int32 GarageType) */
    uVar12 = this->Type - 0x11;
    if (uVar12 < 0x1d) {
      lVar30 = *(long *)(&DAT_00840990 + (long)(char)uVar12 * 8);
    }
    else {
      lVar30 = 0;
    }
    bVar9 = RestoreCarsForThisImpoundingGarage(this,CGarages::aCarsInSafeHouse[lVar30]);
joined_r0x004d58b4:
    if (!bVar9) {
      CGarages::MessageIDString[0] = (char)CGarages::MessageIDString._0_4_;
      CGarages::MessageIDString[1] = SUB41(CGarages::MessageIDString._0_4_,1);
      CGarages::MessageIDString[2] = SUB41(CGarages::MessageIDString._0_4_,2);
      CGarages::MessageIDString[3] = SUB41(CGarages::MessageIDString._0_4_,3);
      CGarages::MessageIDString[4] = (char)CGarages::MessageIDString._4_2_;
      CGarages::MessageIDString[5] = SUB21(CGarages::MessageIDString._4_2_,1);
      return;
    }
    goto LAB_004d4d9c;
  case '$':
  case '%':
  case '&':
    switch(this->State) {
    case '\0':
      pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline bool RightModTypeForThisGarage(CGarage * this, CVehicle * pVeh)
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
      if (pCVar18 == (CVehicle *)0x0) {
        return;
      }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      UVar28 = this->Type;
      bVar6 = *(byte *)((long)&CModelInfo::ms_modelInfoPtrs
                               [(pCVar18->super_CPhysical).super_CEntity.m_nModelIndex][1].
                               m_pColModel + 2);
      if (UVar28 == '&') {
        if ((mod_HandlingManager.m_aHandlingData[bVar6].hFlags & 0x6000000) != 0) {
          return;
        }
      }
      else {
        if (UVar28 == '%') {
          bVar6 = *(byte *)((long)&mod_HandlingManager.m_aHandlingData[bVar6].hFlags + 3) >> 2;
        }
        else {
          if (UVar28 != '$') {
            return;
          }
          bVar6 = *(byte *)((long)&mod_HandlingManager.m_aHandlingData[bVar6].hFlags + 3) >> 1;
        }
        if ((bVar6 & 1) == 0) {
          return;
        }
      }
      goto LAB_004d4c38;
    case '\x01':
      CVar42 = FindPlayerCoors(-1);
      fVar35 = this->MinX;
      fVar38 = this->MaxX;
      CVar43 = FindPlayerCoors(-1);
      fVar36 = this->MinX;
      fVar39 = this->MaxX;
      CVar44 = FindPlayerCoors(-1);
      fVar37 = this->MinY;
      fVar40 = this->MaxY;
      CVar45 = FindPlayerCoors(-1);
      if ((CVar44.super_RwV3d.y - (fVar37 + fVar40) * 0.5) *
          (CVar45.super_RwV3d.y - (this->MinY + this->MaxY) * 0.5) +
          (CVar43.super_RwV3d.x - (fVar36 + fVar39) * 0.5) *
          (CVar42.super_RwV3d.x - (fVar35 + fVar38) * 0.5) <= 900.0) {
        return;
      }
      if (((byte)CTimer::m_FrameCounter & 0x1f) != 0) {
        return;
      }
      pCVar18 = FindPlayerVehicle(-1,false);
                    /* Begin: inline bool RightModTypeForThisGarage(CGarage * this, CVehicle * pVeh)
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
      if (pCVar18 != (CVehicle *)0x0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        UVar28 = this->Type;
        bVar6 = *(byte *)((long)&CModelInfo::ms_modelInfoPtrs
                                 [(pCVar18->super_CPhysical).super_CEntity.m_nModelIndex][1].
                                 m_pColModel + 2);
        if (UVar28 == '&') {
          if ((mod_HandlingManager.m_aHandlingData[bVar6].hFlags & 0x6000000) == 0)
          goto LAB_004d5e70;
        }
        else {
          if (UVar28 == '%') {
            bVar6 = *(byte *)((long)&mod_HandlingManager.m_aHandlingData[bVar6].hFlags + 3) >> 2;
          }
          else {
            if (UVar28 != '$') goto LAB_004d5e8c;
            bVar6 = *(byte *)((long)&mod_HandlingManager.m_aHandlingData[bVar6].hFlags + 3) >> 1;
          }
          if ((bVar6 & 1) != 0) {
LAB_004d5e70:
            pCVar18 = FindPlayerVehicle(-1,false);
            bVar9 = IsEntityTouching3D(this,(CEntity *)pCVar18);
            if (bVar9) {
              return;
            }
          }
        }
      }
LAB_004d5e8c:
      bVar9 = IsAnyOtherCarTouchingGarage(this,(CVehicle *)0x0);
      if (bVar9) {
        return;
      }
LAB_004d5e9c:
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
      this->State = '\x02';
      this->Flags = (CGarageFlags)((byte)this->Flags | 1);
      return;
    case '\x02':
switchD_004d46cc_caseD_2:
      pCVar18 = FindPlayerVehicle(-1,false);
      if (pCVar18 != (CVehicle *)0x0) {
        pCVar20 = (CAutomobile *)FindPlayerVehicle(-1,false);
        goto LAB_004d4ebc;
      }
      goto LAB_004d4ec4;
    case '\x03':
      break;
    default:
      goto switchD_004d44a0_caseD_6;
    }
  case '+':
    UVar28 = this->State;
    if (UVar28 != '\x03') {
      if (UVar28 == '\x02') goto switchD_004d46cc_caseD_2;
      if (UVar28 != '\x01') {
        return;
      }
      CVar42 = FindPlayerCoors(-1);
      fVar35 = this->MinX;
      fVar38 = this->MaxX;
      CVar43 = FindPlayerCoors(-1);
      fVar36 = this->MinX;
      fVar39 = this->MaxX;
      CVar44 = FindPlayerCoors(-1);
      fVar37 = this->MinY;
      fVar40 = this->MaxY;
      CVar45 = FindPlayerCoors(-1);
      if ((CVar44.super_RwV3d.y - (fVar37 + fVar40) * 0.5) *
          (CVar45.super_RwV3d.y - (this->MinY + this->MaxY) * 0.5) +
          (CVar43.super_RwV3d.x - (fVar36 + fVar39) * 0.5) *
          (CVar42.super_RwV3d.x - (fVar35 + fVar38) * 0.5) <= 900.0) {
        return;
      }
      bVar9 = IsAnyOtherCarTouchingGarage(this,(CVehicle *)0x0);
      if (bVar9) {
        return;
      }
      goto LAB_004d52e0;
    }
  }
switchD_004d44c0_caseD_3:
  bVar9 = SlideDoorOpen(this);
  if (bVar9) {
LAB_004d4d9c:
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
    UVar28 = '\x01';
LAB_004d5e04:
    this->State = UVar28;
  }
switchD_004d44a0_caseD_6:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d42bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4d42bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d42c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| 3 | `0x4d42c8` | **CBRANCH** | `` | `(ram, 0x4d442c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4d42cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4d42cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d42d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 7 | `0x4d42d4` | **CBRANCH** | `` | `(ram, 0x4d442c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4d42dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9 | `0x4d42dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4d42dc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4d42dc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4d42dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4d42dc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4d42dc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4d42dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4d42dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4d42dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4d42dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4d42dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4d42dc` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4d42dc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4d42dc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4d42dc` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4d42dc` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4d42dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4d42dc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4d42dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4d42e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x4d42e0` | **CBRANCH** | `` | `(ram, 0x4d442c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4d42e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x4d42e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d42e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000e93, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x4d42e8` | **CBRANCH** | `` | `(ram, 0x4d442c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4d42e8` | **INT_RIGHT** | `(unique, 0x10000e92, 1)` | `(unique, 0x100032bd, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x4d42e8` | **INT_AND** | `(unique, 0x10000e93, 1)` | `(unique, 0x10000e92, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0x4d42e8` | **CAST** | `(unique, 0x100032bd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 48 | `0x4d42f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 49 | `0x4d42f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4d42f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4d42f4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4d42f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4d42f4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4d42f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4d42f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4d42f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4d42f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4d42f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4d42f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4d42f4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4d42f4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4d42f4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4d42f4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4d42f4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4d42f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4d42f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4d42f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4d4300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 80 | `0x4d4300` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4d4300` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4d4300` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4d4300` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4d4300` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4d4300` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4d4300` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4d4300` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4d4300` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4d4300` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4d4300` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4d4300` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4d4300` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4d4300` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4d4300` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4d4300` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4d4300` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4d4300` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4d4300` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4d4300` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4d4300` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4d4300` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4d4300` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4d4300` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4d4300` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4d4300` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4d4300` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4d4300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4d4300` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4d4300` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4d430c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 111 | `0x4d430c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4d430c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4d430c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4d430c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4d430c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4d430c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4d430c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4d430c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4d430c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4d430c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4d430c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4d430c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4d430c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4d430c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4d430c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4d430c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4d430c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4d430c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4d430c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4d430c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4d430c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4d430c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4d430c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4d430c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4d430c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4d430c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4d430c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4d430c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4d430c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4d430c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4d4310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x4d4310` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4d4310` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(unique, 0x1000126d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4d4310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000127d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4d4314` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000e94, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 146 | `0x4d4314` | **CBRANCH** | `` | `(ram, 0x4d434c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x4d4314` | **INT_AND** | `(unique, 0x10000e94, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 148 | `0x4d431c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 149 | `0x4d431c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4d431c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4d431c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4d431c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4d431c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4d431c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4d431c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4d431c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4d431c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4d431c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4d431c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4d431c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4d431c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4d431c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4d431c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4d431c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4d431c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4d431c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4d431c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4d431c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4d431c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4d431c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4d431c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4d431c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4d431c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4d431c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4d431c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4d431c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4d431c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4d431c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4d4320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x4d4320` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4d4320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001295, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4d4324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x4d4324` | **CBRANCH** | `` | `(ram, 0x4d434c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 184 | `0x4d432c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 185 | `0x4d432c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4d432c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4d432c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4d432c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4d432c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4d432c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4d432c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4d432c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4d432c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4d432c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4d432c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4d432c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4d432c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4d432c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4d432c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4d432c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4d432c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4d432c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4d432c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4d432c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4d432c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4d432c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4d432c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4d432c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4d432c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4d432c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4d432c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4d432c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4d432c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4d432c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4d4330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x4d4330` | **PTRSUB** | `(unique, 0x100012ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4d4330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012ad, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4d4334` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 219 | `0x4d4334` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4d4334` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(unique, 0x100012c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4d4334` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100012d5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4d4338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x23b, 2)` | Integer equality comparison (==) |
| 223 | `0x4d433c` | **CBRANCH** | `` | `(ram, 0x4d434c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x4d4344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 225 | `0x4d4344` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4d4344` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4d4344` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4d4344` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4d4344` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4d4344` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4d4344` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4d4344` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4d4344` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4d4344` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4d4344` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4d4344` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4d4344` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4d4344` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4d4344` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4d4344` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4d4344` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4d4344` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4d4344` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4d4344` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4d4344` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4d4344` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4d4344` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4d4344` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4d4344` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4d4344` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4d4344` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4d4344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4d4344` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4d4344` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4d4348` | **LOAD** | `(unique, 0x100032be, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x4d4348` | **PTRSUB** | `(unique, 0x100012ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4d4348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012ed, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4d4348` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100032be, 8)` | Type cast without changing bit representation |
| 259 | `0x4d434c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4d434c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (stack, 0xfffffffffffffeb4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4d434c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4d434c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4d434c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4d434c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4d434c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4d434c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4d434c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4d434c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4d434c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4d434c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4d434c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4d4358` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x100032c6, 8), (...` | Direct function call |
| 291 | `0x4d4358` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4d4358` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4d4358` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4d4358` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4d4358` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4d4358` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4d4358` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4d4358` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4d4358` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4d4358` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4d4358` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4d4358` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4d4358` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4d4358` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4d4358` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4d4358` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4d4358` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4d4358` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4d4358` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4d4358` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4d4358` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4d4358` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4d4358` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4d4358` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4d4358` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4d4358` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4d4358` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4d4358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4d4358` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4d4358` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4d4358` | **CAST** | `(unique, 0x100032c6, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 322 | `0x4d435c` | **CBRANCH** | `` | `(ram, 0x4d437c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 323 | `0x4d4374` | **COPY** | `(ram, 0xa855a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 324 | `0x4d4378` | **COPY** | `(unique, 0x100032a5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 325 | `0x4d437c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 326 | `0x4d437c` | **CBRANCH** | `` | `(ram, 0x4d442c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 327 | `0x4d437c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4d437c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (unique, 0x100032a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4d438c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7600, 8), (register, 0x4000, 8), (unique, 0x100032ce, 8), (...` | Direct function call |
| 330 | `0x4d438c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4d438c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4d438c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4d438c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4d438c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4d438c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4d438c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4d438c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4d438c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4d438c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4d438c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4d438c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4d438c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4d438c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4d438c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4d438c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4d438c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4d438c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4d438c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4d438c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4d438c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4d438c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4d438c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4d438c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4d438c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4d438c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4d438c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4d438c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4d438c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4d438c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4d438c` | **CAST** | `(unique, 0x100032ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 361 | `0x4d4390` | **CBRANCH** | `` | `(ram, 0x4d43a0, 1), (unique, 0x10000ee3, 1)` | Conditional branch based on boolean condition |
| 362 | `0x4d4390` | **BOOL_NEGATE** | `(unique, 0x10000ee3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 363 | `0x4d439c` | **COPY** | `(unique, 0x100032ad, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 364 | `0x4d43a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 365 | `0x4d43a0` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (unique, 0x100032ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4d43a0` | **PTRSUB** | `(unique, 0x10001305, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4d43a0` | **PTRSUB** | `(unique, 0x10001315, 8)` | `(unique, 0x10001305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4d43a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001315, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4d43a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1a7, 2)` | Integer equality comparison (==) |
| 370 | `0x4d43a8` | **CBRANCH** | `` | `(ram, 0x4d442c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x4d43ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x4d43ac` | **PTRSUB** | `(unique, 0x1000132d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4d43ac` | **PTRSUB** | `(unique, 0x1000133d, 8)` | `(unique, 0x1000132d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4d43ac` | **PTRSUB** | `(unique, 0x1000134d, 8)` | `(unique, 0x1000133d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4d43ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000134d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4d43b0` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4d43b0` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(unique, 0x10001365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4d43b0` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(unique, 0x10001375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4d43b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001385, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4d43b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 381 | `0x4d43b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4d43bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4d43c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 384 | `0x4d43c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 385 | `0x4d43c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000321e, 8), (unique, 0x10003226, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4d43c4` | **COPY** | `(unique, 0x1000321e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 387 | `0x4d43c4` | **COPY** | `(unique, 0x10003226, 8)` | `(unique, 0x100032d6, 8)` | Direct copy/assignment of a value |
| 388 | `0x4d43c4` | **CAST** | `(unique, 0x100032d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 389 | `0x4d43c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f3c, 8)` | Load value from memory address |
| 390 | `0x4d43c8` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4d43c8` | **PTRSUB** | `(unique, 0x10002e5d, 8)` | `(unique, 0x100013ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4d43c8` | **PTRSUB** | `(unique, 0x10002f3c, 8)` | `(unique, 0x10002e5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4d43cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 394 | `0x4d43d4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 395 | `0x4d43d4` | **CBRANCH** | `` | `(ram, 0x4d442c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 396 | `0x4d43d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x4d43d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4d43e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 399 | `0x4d43e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 400 | `0x4d43e8` | **CBRANCH** | `` | `(ram, 0x4d442c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 401 | `0x4d43ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x4d43ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4d43f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 404 | `0x4d43f0` | **PTRSUB** | `(unique, 0x100013c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4d43f0` | **PTRSUB** | `(unique, 0x100013d5, 8)` | `(unique, 0x100013c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4d43f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4d43f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 408 | `0x4d43fc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 409 | `0x4d43fc` | **CBRANCH** | `` | `(ram, 0x4d442c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 410 | `0x4d4400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 411 | `0x4d4400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4d4404` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 413 | `0x4d4408` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 414 | `0x4d440c` | **CBRANCH** | `` | `(ram, 0x4d442c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 415 | `0x4d4424` | **COPY** | `(ram, 0xa855a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 416 | `0x4d4428` | **COPY** | `(unique, 0x1000329d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 417 | `0x4d442c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 418 | `0x4d442c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (stack, 0xfffffffffffffeb4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4d442c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (stack, 0xfffffffffffffeb8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x4d442c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4d442c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4d442c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4d442c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x4d442c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x4d442c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x4d442c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4d442c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x4d442c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4d442c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4d442c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x4d4430` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000e96, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 450 | `0x4d4430` | **CBRANCH** | `` | `(ram, 0x4d443c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 451 | `0x4d4430` | **INT_RIGHT** | `(unique, 0x10000e95, 1)` | `(unique, 0x100032de, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 452 | `0x4d4430` | **INT_AND** | `(unique, 0x10000e96, 1)` | `(unique, 0x10000e95, 1), (const, 0x1, 1)` | Bitwise AND |
| 453 | `0x4d4430` | **CAST** | `(unique, 0x100032de, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 454 | `0x4d4434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 455 | `0x4d4434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4d4438` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 457 | `0x4d4438` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 458 | `0x4d443c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a07, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 459 | `0x4d443c` | **CBRANCH** | `` | `(ram, 0x4d447c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 460 | `0x4d443c` | **INT_RIGHT** | `(unique, 0x10000a06, 1)` | `(unique, 0x100032df, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 461 | `0x4d443c` | **INT_AND** | `(unique, 0x10000a07, 1)` | `(unique, 0x10000a06, 1), (const, 0x1, 1)` | Bitwise AND |
| 462 | `0x4d443c` | **CAST** | `(unique, 0x100032df, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 463 | `0x4d4440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 464 | `0x4d4440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4d4444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 466 | `0x4d4448` | **CBRANCH** | `` | `(ram, 0x4d4468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 467 | `0x4d444c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 468 | `0x4d4450` | **CBRANCH** | `` | `(ram, 0x4d4474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x4d4458` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 470 | `0x4d4458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4d4464` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 472 | `0x4d4464` | **CBRANCH** | `` | `(ram, 0x4d4474, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 473 | `0x4d446c` | **INT_AND** | `(unique, 0x100032e1, 1)` | `(unique, 0x100032e0, 1), (const, 0xbf, 1)` | Bitwise AND |
| 474 | `0x4d446c` | **CAST** | `(unique, 0x100032e0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 475 | `0x4d446c` | **CAST** | `(unique, 0x24900, 1)` | `(unique, 0x100032e1, 1)` | Type cast without changing bit representation |
| 476 | `0x4d4470` | **BRANCH** | `` | `(ram, 0x4d4478, 1)` | Unconditional jump to target address |
| 477 | `0x4d4474` | **INT_OR** | `(unique, 0x100032e3, 1)` | `(unique, 0x100032e2, 1), (const, 0x40, 1)` | Bitwise OR |
| 478 | `0x4d4474` | **CAST** | `(unique, 0x100032e2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 479 | `0x4d4474` | **CAST** | `(unique, 0x59b00, 1)` | `(unique, 0x100032e3, 1)` | Type cast without changing bit representation |
| 480 | `0x4d4478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 481 | `0x4d4478` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24900, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x4d4478` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4d4478` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4d4478` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4d4478` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4d4478` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4d4478` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4d4478` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4d4478` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4d4478` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4d4478` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4d4478` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4d4478` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4d4478` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4d4478` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4d4478` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4d4478` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4d4478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4d4478` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4d4478` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4d4478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4d447c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 503 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4d447c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4d447c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x4d44a0` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 524 | `0x4d44a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 525 | `0x4d44a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4d44c0` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 527 | `0x4d44c8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 528 | `0x4d44c8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 529 | `0x4d44c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4d44c8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4d44c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4d44c8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4d44c8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4d44c8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4d44c8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4d44c8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4d44c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4d44c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4d44c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4d44d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x446d8000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 552 | `0x4d44d8` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 553 | `0x4d44e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 554 | `0x4d44e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 555 | `0x4d44e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4d44e0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4d44e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4d44e0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4d44e0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4d44e0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4d44e0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4d44e0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4d44e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4d44e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4d44e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4d44ec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 578 | `0x4d44ec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 579 | `0x4d44ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4d44ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4d44ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4d44ec` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4d44ec` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4d44ec` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4d44ec` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4d44ec` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4d44ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4d44ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4d44ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4d44f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 602 | `0x4d44f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x4d44f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 604 | `0x4d44f8` | **CBRANCH** | `` | `(ram, 0x4d4da4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 605 | `0x4d44fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 606 | `0x4d4500` | **BRANCH** | `` | `(ram, 0x4d4db8, 1)` | Unconditional jump to target address |
| 607 | `0x4d4508` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 608 | `0x4d4508` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 609 | `0x4d4508` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4d4508` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4d4508` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4d4508` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4d4508` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4d4508` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4d4508` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4d4508` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4d4508` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4d4508` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4d4508` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4d4508` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4d4508` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4d4508` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4d4508` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4d4508` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4d4508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4d4508` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4d4508` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4d4514` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 629 | `0x4d4514` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 630 | `0x4d4514` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4d4514` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4d4514` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4d4514` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4d4514` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4d4514` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4d4514` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4d4514` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4d4514` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4d4514` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4d4514` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4d4514` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4d4514` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4d4514` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4d4514` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4d4514` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4d4514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4d4514` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4d4514` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x911, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4d4518` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 650 | `0x4d4518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x4d4520` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 652 | `0x4d4520` | **CBRANCH** | `` | `(ram, 0x4d47c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 653 | `0x4d4524` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 654 | `0x4d4528` | **BRANCH** | `` | `(ram, 0x4d47d8, 1)` | Unconditional jump to target address |
| 655 | `0x4d4530` | **CALL** | `` | `(ram, 0x4d7228, 8), (register, 0x4000, 8)` | Direct function call |
| 656 | `0x4d4530` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4d4530` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4d4530` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4d4530` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4d4530` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4d4530` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4d4530` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4d4530` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4d4530` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4d4530` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4d4530` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4d4530` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4d4530` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4d4530` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4d4530` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4d4530` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4d4530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4d4530` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4d4530` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4d453c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 676 | `0x4d453c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4d453c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4d453c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4d453c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4d453c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4d453c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4d453c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4d453c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4d453c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4d453c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4d453c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4d453c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4d453c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4d453c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4d453c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4d453c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4d453c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4d453c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4d453c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4d4540` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 696 | `0x4d4540` | **CBRANCH** | `` | `(ram, 0x4d4984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 697 | `0x4d454c` | **CALL** | `(unique, 0x100033ac, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 698 | `0x4d454c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4d454c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4d454c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4d454c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4d454c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4d454c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4d454c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4d454c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4d454c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4d454c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4d454c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4d454c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4d454c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4d454c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4d454c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4d454c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4d454c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4d454c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4d454c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4d454c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100033ac, 8)` | Type cast without changing bit representation |
| 718 | `0x4d4550` | **BRANCH** | `` | `(ram, 0x4d498c, 1)` | Unconditional jump to target address |
| 719 | `0x4d4554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 720 | `0x4d4554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x4d4570` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 722 | `0x4d457c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 723 | `0x4d457c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4d4588` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 725 | `0x4d4588` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 726 | `0x4d458c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 727 | `0x4d4590` | **CBRANCH** | `` | `(ram, 0x4d5ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 728 | `0x4d4594` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 729 | `0x4d4598` | **CBRANCH** | `` | `(ram, 0x4d5ae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 730 | `0x4d459c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 731 | `0x4d45a0` | **CBRANCH** | `` | `(ram, 0x4d5b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 732 | `0x4d45b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 733 | `0x4d45b8` | **CBRANCH** | `` | `(ram, 0x4d519c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 734 | `0x4d45c8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 735 | `0x4d45cc` | **BRANCH** | `` | `(ram, 0x4d5af8, 1)` | Unconditional jump to target address |
| 736 | `0x4d45d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 737 | `0x4d45d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4d45d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 739 | `0x4d45d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 740 | `0x4d45d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 741 | `0x4d45dc` | **CBRANCH** | `` | `(ram, 0x4d48c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 742 | `0x4d45e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 743 | `0x4d45e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 744 | `0x4d45e4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4d45e4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4d45e4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4d45e4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4d45e4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4d45e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4d45e4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4d45e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4d45f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 764 | `0x4d45f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 765 | `0x4d45f0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4d45f0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4d45f0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4d45f0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4d45f0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4d45f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4d45f0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4d45f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4d45f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 785 | `0x4d45f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x4d45fc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 787 | `0x4d45fc` | **CBRANCH** | `` | `(ram, 0x4d4610, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 788 | `0x4d4600` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 789 | `0x4d4600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x4d4604` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 791 | `0x4d4608` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 792 | `0x4d460c` | **CBRANCH** | `` | `(ram, 0x4d4614, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 793 | `0x4d4610` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 794 | `0x4d4610` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x4d4614` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 796 | `0x4d4614` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4d4614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x4d461c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 799 | `0x4d461c` | **CBRANCH** | `` | `(ram, 0x4d4630, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 800 | `0x4d4620` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 801 | `0x4d4620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x4d4624` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 803 | `0x4d4628` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 804 | `0x4d462c` | **CBRANCH** | `` | `(ram, 0x4d4634, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 805 | `0x4d4630` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 806 | `0x4d4630` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4d4634` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x4d4638` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 809 | `0x4d4638` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 810 | `0x4d4638` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4d4638` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4d4638` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4d4638` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4d4638` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4d4638` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4d4638` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4d4638` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4d4638` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4d4638` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4d4638` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4d4638` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4d4638` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4d4638` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4d4638` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4d4638` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4d4638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4d4638` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4d4638` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4d463c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 830 | `0x4d463c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x4d4644` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 832 | `0x4d4648` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 833 | `0x4d464c` | **CBRANCH** | `` | `(ram, 0x4d4688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 834 | `0x4d4650` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 835 | `0x4d4658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 836 | `0x4d4658` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 837 | `0x4d465c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 838 | `0x4d465c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 839 | `0x4d465c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4d465c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4d465c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4d465c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4d465c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4d465c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4d465c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4d465c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4d465c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4d465c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4d465c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4d465c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4d465c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4d465c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4d465c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4d465c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4d465c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4d465c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4d465c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4d466c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (const, 0x45840800, 4)` | Floating-point less-than-or-equal |
| 859 | `0x4d466c` | **CBRANCH** | `` | `(ram, 0x4d4688, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 860 | `0x4d4670` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 861 | `0x4d4670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x4d4678` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 863 | `0x4d4678` | **CBRANCH** | `` | `(ram, 0x4d4688, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 864 | `0x4d467c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 865 | `0x4d467c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x4d4680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 867 | `0x4d4684` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 868 | `0x4d4688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 869 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x4d4688` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x4d4688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x4d468c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 890 | `0x4d468c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4d468c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4d468c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4d468c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4d468c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4d468c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4d468c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4d468c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4d468c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4d468c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4d468c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4d468c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4d468c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4d468c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4d468c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4d468c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4d468c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4d468c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4d468c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4d468c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x4d4690` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x11, 4)` | Integer subtraction |
| 911 | `0x4d4690` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 912 | `0x4d4698` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1d, 4)` | Unsigned integer less-than (<) |
| 913 | `0x4d4698` | **CBRANCH** | `` | `(ram, 0x4d4ed8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 914 | `0x4d46a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7bb00, 1)` | Sign-extend integer to a larger bit-width |
| 915 | `0x4d46a0` | **SUBPIECE** | `(unique, 0x7bb00, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 916 | `0x4d46a8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 917 | `0x4d46a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001055, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x4d46a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003354, 8)` | Load value from memory address |
| 919 | `0x4d46a8` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(const, 0x0, 8), (const, 0x840990, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x4d46a8` | **CAST** | `(unique, 0x10003354, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 921 | `0x4d46ac` | **BRANCH** | `` | `(ram, 0x4d4edc, 1)` | Unconditional jump to target address |
| 922 | `0x4d46b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 923 | `0x4d46b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x4d46cc` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 925 | `0x4d46d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 926 | `0x4d46d8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4d46d8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4d46d8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4d46d8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4d46d8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4d46d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4d46d8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4d46d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4d46dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 946 | `0x4d46dc` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 947 | `0x4d46e4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 948 | `0x4d46e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 949 | `0x4d46e4` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x4d46e4` | **PTRSUB** | `(unique, 0x100014b5, 8)` | `(unique, 0x100014a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x4d46e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100014b5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x4d46ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 953 | `0x4d46ec` | **PTRSUB** | `(unique, 0x10001145, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x4d46ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001145, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x4d46f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 956 | `0x4d46f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x4d46f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 958 | `0x4d46f4` | **PTRADD** | `(unique, 0x10002e65, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x4d46f4` | **PTRSUB** | `(unique, 0x10002e6d, 8)` | `(unique, 0x10002e65, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x4d46f4` | **INT_ADD** | `(unique, 0x1000332c, 8)` | `(unique, 0x10003324, 8), (const, 0x2, 8)` | Integer addition |
| 961 | `0x4d46f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 962 | `0x4d46f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 963 | `0x4d46f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 964 | `0x4d46f4` | **CAST** | `(unique, 0x10003324, 8)` | `(unique, 0x10002e6d, 8)` | Type cast without changing bit representation |
| 965 | `0x4d46f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000332c, 8)` | Type cast without changing bit representation |
| 966 | `0x4d46f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x26, 1)` | Integer equality comparison (==) |
| 967 | `0x4d46fc` | **CBRANCH** | `` | `(ram, 0x4d582c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 968 | `0x4d4700` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| 969 | `0x4d4704` | **CBRANCH** | `` | `(ram, 0x4d584c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 970 | `0x4d4708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Integer inequality comparison (!=) |
| 971 | `0x4d470c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 972 | `0x4d4720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 973 | `0x4d4720` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x4d4720` | **PTRSUB** | `(unique, 0x10002c3d, 8)` | `(unique, 0x100011f5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x4d4720` | **PTRADD** | `(unique, 0x10002c4d, 8)` | `(unique, 0x10002c3d, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 976 | `0x4d4720` | **PTRSUB** | `(unique, 0x10002c55, 8)` | `(unique, 0x10002c4d, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x4d4720` | **INT_ADD** | `(unique, 0x1000334c, 8)` | `(unique, 0x10003344, 8), (const, 0x3, 8)` | Integer addition |
| 978 | `0x4d4720` | **CAST** | `(unique, 0x10003344, 8)` | `(unique, 0x10002c55, 8)` | Type cast without changing bit representation |
| 979 | `0x4d4720` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000334c, 8)` | Type cast without changing bit representation |
| 980 | `0x4d4724` | **INT_RIGHT** | `(unique, 0x10000e97, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 981 | `0x4d472c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 982 | `0x4d472c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x4d4748` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 984 | `0x4d4754` | **CALL** | `(unique, 0x100034e9, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 985 | `0x4d4754` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4d4754` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4d4754` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4d4754` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4d4754` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4d4754` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4d4754` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4d4754` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4d4754` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4d4754` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4d4754` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4d4754` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4d4754` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4d4754` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4d4754` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4d4754` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4d4754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4d4754` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4d4754` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4d4754` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100034e9, 8)` | Type cast without changing bit representation |
| 1005 | `0x4d4758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1006 | `0x4d4758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x4d475c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1008 | `0x4d475c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1009 | `0x4d4760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1010 | `0x4d4764` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x4d4770` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1012 | `0x4d4770` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4d4770` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4d4770` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4d4770` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4d4770` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4d4770` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4d4770` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4d4770` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4d4770` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4d4770` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4d4770` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4d4770` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4d4770` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4d4770` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4d4770` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4d4770` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4d4770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4d4770` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4d4770` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4d4774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1032 | `0x4d4774` | **PTRSUB** | `(unique, 0x100014f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x4d4774` | **PTRSUB** | `(unique, 0x10001505, 8)` | `(unique, 0x100014f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x4d4774` | **PTRSUB** | `(unique, 0x10001515, 8)` | `(unique, 0x10001505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x4d4774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001515, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x4d4778` | **PTRSUB** | `(unique, 0x1000152d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x4d4778` | **PTRSUB** | `(unique, 0x1000153d, 8)` | `(unique, 0x1000152d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x4d4778` | **PTRSUB** | `(unique, 0x1000154d, 8)` | `(unique, 0x1000153d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x4d4778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000154d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x4d4784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x4d4788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1042 | `0x4d478c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x4d478c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000320e, 8), (unique, 0x10003216, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4d478c` | **COPY** | `(unique, 0x1000320e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1045 | `0x4d478c` | **COPY** | `(unique, 0x10003216, 8)` | `(unique, 0x100034f1, 8)` | Direct copy/assignment of a value |
| 1046 | `0x4d478c` | **CAST** | `(unique, 0x100034f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1047 | `0x4d4790` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f44, 8)` | Load value from memory address |
| 1048 | `0x4d4790` | **PTRSUB** | `(unique, 0x1000156d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x4d4790` | **PTRSUB** | `(unique, 0x10002e7d, 8)` | `(unique, 0x1000156d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x4d4790` | **PTRSUB** | `(unique, 0x10002f44, 8)` | `(unique, 0x10002e7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x4d4794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1052 | `0x4d4794` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4d4794` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4d4794` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4d4794` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4d4794` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4d4794` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4d4794` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4d4794` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4d4794` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4d4794` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4d4794` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4d4794` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4d4794` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4d4794` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4d4794` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4d4794` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4d4794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4d4794` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4d4794` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4d4798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1072 | `0x4d4798` | **PTRSUB** | `(unique, 0x10001575, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x4d4798` | **PTRSUB** | `(unique, 0x10001585, 8)` | `(unique, 0x10001575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x4d4798` | **PTRSUB** | `(unique, 0x10001595, 8)` | `(unique, 0x10001585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x4d4798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001595, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x4d479c` | **PTRSUB** | `(unique, 0x100015ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x4d479c` | **PTRSUB** | `(unique, 0x100015bd, 8)` | `(unique, 0x100015ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x4d479c` | **PTRSUB** | `(unique, 0x100015cd, 8)` | `(unique, 0x100015bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x4d479c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100015cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x4d47a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1081 | `0x4d47a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x4d47a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x4d47a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1084 | `0x4d47ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1085 | `0x4d47ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100031fe, 8), (unique, 0x10003206, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x4d47ac` | **COPY** | `(unique, 0x100031fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1087 | `0x4d47ac` | **COPY** | `(unique, 0x10003206, 8)` | `(unique, 0x100034f9, 8)` | Direct copy/assignment of a value |
| 1088 | `0x4d47ac` | **CAST** | `(unique, 0x100034f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1089 | `0x4d47b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1090 | `0x4d47b0` | **PTRSUB** | `(unique, 0x100015f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x4d47b0` | **PTRSUB** | `(unique, 0x10001605, 8)` | `(unique, 0x100015f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x4d47b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001605, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x4d47b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1094 | `0x4d47b8` | **CBRANCH** | `` | `(ram, 0x4d58bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x4d47bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1096 | `0x4d47c0` | **BRANCH** | `` | `(ram, 0x4d58d0, 1)` | Unconditional jump to target address |
| 1097 | `0x4d47c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1098 | `0x4d47c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x4d47c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1100 | `0x4d47cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1101 | `0x4d47d0` | **CBRANCH** | `` | `(ram, 0x4d47d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x4d47d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1103 | `0x4d47d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1104 | `0x4d47d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x4d47d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x4d47e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1107 | `0x4d47e0` | **CBRANCH** | `` | `(ram, 0x4d47ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x4d47e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1109 | `0x4d47e8` | **BRANCH** | `` | `(ram, 0x4d4800, 1)` | Unconditional jump to target address |
| 1110 | `0x4d47ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1111 | `0x4d47ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x4d47f0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1113 | `0x4d47f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1114 | `0x4d47f8` | **CBRANCH** | `` | `(ram, 0x4d4800, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x4d47fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1116 | `0x4d4800` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x4d4808` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1118 | `0x4d480c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1119 | `0x4d480c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1120 | `0x4d4814` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x43610000, 4)` | Floating-point less-than-or-equal |
| 1121 | `0x4d4814` | **CBRANCH** | `` | `(ram, 0x4d4828, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1122 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x4d4818` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x4d481c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d8024, 8), (register, 0x4000, 8)` | Direct function call |
| 1142 | `0x4d481c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4d481c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4d481c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4d481c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4d481c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4d481c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4d481c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4d481c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4d481c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4d481c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4d481c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4d481c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4d481c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4d481c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4d481c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4d481c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4d481c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4d481c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4d481c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4d4820` | **CBRANCH** | `` | `(ram, 0x4d485c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x4d4830` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x41800000, 4)` | Floating-point less-than-or-equal |
| 1163 | `0x4d4830` | **CBRANCH** | `` | `(ram, 0x4d485c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x4d483c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1165 | `0x4d483c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4d483c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x4d483c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4d483c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x4d483c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4d483c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4d483c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4d483c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4d483c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4d483c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x4d483c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4d483c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4d483c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4d483c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4d483c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4d483c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4d483c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4d483c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4d483c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4d4840` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1185 | `0x4d4840` | **CBRANCH** | `` | `(ram, 0x4d4818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1186 | `0x4d484c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1187 | `0x4d484c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4d484c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4d484c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4d484c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4d484c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4d484c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4d484c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4d484c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4d484c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4d484c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4d484c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4d484c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4d484c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4d484c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4d484c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4d484c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4d484c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4d484c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4d484c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4d4850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1207 | `0x4d4850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x4d4854` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 1209 | `0x4d4858` | **CBRANCH** | `` | `(ram, 0x4d4818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x4d485c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x4d4864` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1230 | `0x4d4864` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4d4864` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4d4864` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4d4864` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4d4864` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4d4864` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4d4864` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4d4864` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4d4864` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4d4864` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4d4864` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4d4864` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4d4864` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4d4864` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4d4864` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4d4864` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4d4864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4d4864` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4d4864` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4d4868` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1250 | `0x4d4868` | **CBRANCH** | `` | `(ram, 0x4d52e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x4d4874` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1252 | `0x4d4874` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4d4874` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4d4874` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4d4874` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4d4874` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4d4874` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4d4874` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4d4874` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4d4874` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4d4874` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4d4874` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4d4874` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4d4874` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4d4874` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4d4874` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4d4874` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4d4874` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4d4874` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4d4874` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4d4880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4d8184, 8), (register, 0x4000, 8), (unique, 0x100033c4, 8)` | Direct function call |
| 1272 | `0x4d4880` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4d4880` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4d4880` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4d4880` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4d4880` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4d4880` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4d4880` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4d4880` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4d4880` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4d4880` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4d4880` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4d4880` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4d4880` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4d4880` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4d4880` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4d4880` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4d4880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4d4880` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4d4880` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4d4880` | **CAST** | `(unique, 0x100033c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1292 | `0x4d4884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1293 | `0x4d4884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x4d488c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 1295 | `0x4d4894` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1296 | `0x4d4894` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x4d4894` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1298 | `0x4d4894` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1299 | `0x4d489c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 1300 | `0x4d489c` | **CBRANCH** | `` | `(ram, 0x4d52e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1301 | `0x4d48a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1302 | `0x4d48a8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4d48a8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4d48a8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4d48a8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4d48a8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4d48a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4d48a8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4d48a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4d48ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1322 | `0x4d48ac` | **CBRANCH** | `` | `(ram, 0x4d52c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1323 | `0x4d48b8` | **CALL** | `(unique, 0x100033cc, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1324 | `0x4d48b8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4d48b8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4d48b8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4d48b8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4d48b8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4d48b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x4d48b8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x4d48b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x4d48b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100033cc, 8)` | Type cast without changing bit representation |
| 1344 | `0x4d48bc` | **BRANCH** | `` | `(ram, 0x4d52cc, 1)` | Unconditional jump to target address |
| 1345 | `0x4d48c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1346 | `0x4d48c0` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1347 | `0x4d48c8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1348 | `0x4d48c8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1349 | `0x4d48c8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4d48c8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4d48c8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4d48c8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4d48c8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4d48c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4d48c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4d48c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4d48d4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1369 | `0x4d48d4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1370 | `0x4d48d4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4d48d4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4d48d4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4d48d4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4d48d4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4d48d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4d48d4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4d48d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4d48d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1390 | `0x4d48d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x4d48e0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1392 | `0x4d48e0` | **CBRANCH** | `` | `(ram, 0x4d48f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1393 | `0x4d48e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1394 | `0x4d48e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x4d48e8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1396 | `0x4d48ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1397 | `0x4d48f0` | **CBRANCH** | `` | `(ram, 0x4d48f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1398 | `0x4d48f4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1399 | `0x4d48f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x4d48f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1401 | `0x4d48f8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x4d48f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x4d4900` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1404 | `0x4d4900` | **CBRANCH** | `` | `(ram, 0x4d4914, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1405 | `0x4d4904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1406 | `0x4d4904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x4d4908` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1408 | `0x4d490c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1409 | `0x4d4910` | **CBRANCH** | `` | `(ram, 0x4d4918, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x4d4914` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1411 | `0x4d4914` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x4d4918` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x4d491c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1414 | `0x4d491c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1415 | `0x4d491c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4d491c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4d491c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4d491c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4d491c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4d491c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4d491c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4d491c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4d491c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4d491c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4d491c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4d491c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4d491c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4d491c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4d491c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4d491c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4d491c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4d491c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4d491c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4d4920` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1435 | `0x4d4920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x4d4928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1437 | `0x4d492c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1438 | `0x4d4930` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1439 | `0x4d4934` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1440 | `0x4d493c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1441 | `0x4d493c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1442 | `0x4d4940` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1443 | `0x4d4940` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1444 | `0x4d4940` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4d4940` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4d4940` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4d4940` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4d4940` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4d4940` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4d4940` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4d4940` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4d4940` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4d4940` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4d4940` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4d4940` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4d4940` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4d4940` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4d4940` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4d4940` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4d4940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4d4940` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4d4940` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4d494c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x45610000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1464 | `0x4d4950` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1465 | `0x4d4954` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1466 | `0x4d4954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x4d495c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1468 | `0x4d495c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1469 | `0x4d4960` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1470 | `0x4d4960` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x4d4964` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x11, 4)` | Integer subtraction |
| 1472 | `0x4d4964` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1473 | `0x4d496c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1d, 4)` | Unsigned integer less-than (<) |
| 1474 | `0x4d496c` | **CBRANCH** | `` | `(ram, 0x4d5868, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1475 | `0x4d4974` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7bb00, 1)` | Sign-extend integer to a larger bit-width |
| 1476 | `0x4d4974` | **SUBPIECE** | `(unique, 0x7bb00, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1477 | `0x4d497c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 1478 | `0x4d497c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000105d, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1479 | `0x4d497c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003364, 8)` | Load value from memory address |
| 1480 | `0x4d497c` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(const, 0x0, 8), (const, 0x840990, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x4d497c` | **CAST** | `(unique, 0x10003364, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1482 | `0x4d4980` | **BRANCH** | `` | `(ram, 0x4d586c, 1)` | Unconditional jump to target address |
| 1483 | `0x4d4988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1484 | `0x4d4988` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4d4988` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4d4988` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4d4988` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4d4988` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4d4988` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4d4988` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4d4988` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4d4988` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4d4988` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4d4988` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4d4988` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4d4988` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4d4988` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4d4988` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4d4988` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4d4988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4d4988` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4d4988` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4d498c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x4d498c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x4d4998` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7600, 8), (register, 0x4000, 8), (unique, 0x100033b4, 8), (...` | Direct function call |
| 1524 | `0x4d4998` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4d4998` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4d4998` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4d4998` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4d4998` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4d4998` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4d4998` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4d4998` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4d4998` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4d4998` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4d4998` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4d4998` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4d4998` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4d4998` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4d4998` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4d4998` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4d4998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4d4998` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4d4998` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4d4998` | **CAST** | `(unique, 0x100033b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1544 | `0x4d499c` | **CBRANCH** | `` | `(ram, 0x4d5e00, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1545 | `0x4d49a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1546 | `0x4d49a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x4d49a4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1548 | `0x4d49a8` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1549 | `0x4d49ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1550 | `0x4d49ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x4d49b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1552 | `0x4d49b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1553 | `0x4d49b4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4d49b4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4d49b4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4d49b4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4d49b4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4d49b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4d49b4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4d49b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4d49b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x4d49d4` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 1574 | `0x4d49d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1575 | `0x4d49dc` | **BRANCH** | `` | `(ram, 0x4d5d3c, 1)` | Unconditional jump to target address |
| 1576 | `0x4d49e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1577 | `0x4d49e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x4d49fc` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 1579 | `0x4d4a04` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1580 | `0x4d4a04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1581 | `0x4d4a04` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4d4a04` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4d4a04` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4d4a04` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4d4a04` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x4d4a04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x4d4a04` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x4d4a04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x210a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x4d4a08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1601 | `0x4d4a08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1602 | `0x4d4a08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x4d4a08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x4d4a14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1605 | `0x4d4a18` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1606 | `0x4d4a18` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1607 | `0x4d4a1c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1608 | `0x4d4a1c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1609 | `0x4d4a1c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4d4a1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4d4a20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1629 | `0x4d4a20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1630 | `0x4d4a20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x4d4a20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x4d4a28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1633 | `0x4d4a2c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1634 | `0x4d4a2c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1635 | `0x4d4a30` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1636 | `0x4d4a30` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1637 | `0x4d4a30` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4d4a30` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4d4a30` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4d4a30` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4d4a30` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4d4a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x4d4a30` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4d4a30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x213b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4d4a34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1657 | `0x4d4a34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1658 | `0x4d4a34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x4d4a34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x4d4a3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1661 | `0x4d4a40` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1662 | `0x4d4a40` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1663 | `0x4d4a44` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1664 | `0x4d4a44` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1665 | `0x4d4a44` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x4d4a44` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x4d4a44` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x4d4a44` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x4d4a44` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x4d4a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x4d4a44` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x4d4a44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x4d4a48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1685 | `0x4d4a48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1686 | `0x4d4a48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x4d4a48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x4d4a50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1689 | `0x4d4a58` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1690 | `0x4d4a58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1691 | `0x4d4a5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1692 | `0x4d4a60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1693 | `0x4d4a60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1694 | `0x4d4a68` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44610000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1695 | `0x4d4a68` | **CBRANCH** | `` | `(ram, 0x4d57e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1696 | `0x4d4a78` | **INT_AND** | `(unique, 0x10000eb0, 1)` | `(ram, 0xcdc590, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1697 | `0x4d4a7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000eb0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1698 | `0x4d4a7c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1699 | `0x4d4a80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1700 | `0x4d4a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x4d4a84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1702 | `0x4d4a84` | **CBRANCH** | `` | `(ram, 0x4d5e9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1703 | `0x4d4a8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x10003627, 8)` | Direct function call |
| 1704 | `0x4d4a8c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4d4a8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4d4a8c` | **CAST** | `(unique, 0x10003627, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1724 | `0x4d4a90` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1725 | `0x4d4a9c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1726 | `0x4d4a9c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1727 | `0x4d4a9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4d4a9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4d4a9c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4d4a9c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4d4a9c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4d4a9c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4d4a9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4d4a9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4d4a9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4d4a9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4d4a9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4d4a9c` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1739 | `0x4d4a9c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4d4a9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4d4aa8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x446d8000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1759 | `0x4d4aac` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1760 | `0x4d4ab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1761 | `0x4d4ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x4d4acc` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 1763 | `0x4d4adc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa8557f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1764 | `0x4d4adc` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1765 | `0x4d4ae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1766 | `0x4d4ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x4d4af4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 1768 | `0x4d4af4` | **CBRANCH** | `` | `(ram, 0x4d5a7c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x4d4b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 1770 | `0x4d4b00` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4d4b00` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x4d4b00` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4d4b00` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x4d4b00` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4d4b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x4d4b00` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4d4b00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x4d4b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 1790 | `0x4d4b04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1791 | `0x4d4b04` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4d4b04` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4d4b04` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4d4b04` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4d4b04` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4d4b04` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4d4b04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4d4b04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4d4b04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4d4b04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4d4b04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4d4b04` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4d4b04` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x4d4b04` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4d4b04` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4d4b04` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4d4b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4d4b04` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4d4b04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4d4b08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1822 | `0x4d4b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x4d4b0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1824 | `0x4d4b0c` | **CBRANCH** | `` | `(ram, 0x4d6094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1825 | `0x4d4b14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1826 | `0x4d4b14` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4d4b14` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4d4b14` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4d4b14` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4d4b14` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4d4b14` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4d4b14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4d4b14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4d4b14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4d4b14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4d4b14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4d4b14` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4d4b14` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4d4b14` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4d4b14` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4d4b14` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4d4b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4d4b14` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4d4b14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4d4b18` | **CALL** | `` | `(ram, 0x32c9f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1857 | `0x4d4b18` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4d4b18` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 1)` | `(stack, 0xfffffffffffffeb8, 1), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4d4b18` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4d4b18` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4d4b18` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4d4b18` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x4d4b18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4d4b18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x4d4b18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4d4b18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x4d4b18` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x4d4b18` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4d4b18` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4d4b18` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4d4b18` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4d4b18` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4d4b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4d4b18` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4d4b18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x181e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4d4b20` | **BRANCH** | `` | `(ram, 0x4d6098, 1)` | Unconditional jump to target address |
| 1888 | `0x4d4b24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1889 | `0x4d4b24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x4d4b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1891 | `0x4d4b2c` | **CBRANCH** | `` | `(ram, 0x4d4d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1892 | `0x4d4b30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1893 | `0x4d4b34` | **CBRANCH** | `` | `(ram, 0x4d530c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1894 | `0x4d4b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1895 | `0x4d4b3c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1896 | `0x4d4b40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1897 | `0x4d4b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x4d4b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1899 | `0x4d4b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x4d4b48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1901 | `0x4d4b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x4d4b4c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1903 | `0x4d4b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x4d4b54` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1905 | `0x4d4b54` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1906 | `0x4d4b54` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1907 | `0x4d4b5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1908 | `0x4d4b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x4d4b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1910 | `0x4d4b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x4d4b64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1912 | `0x4d4b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x4d4b68` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x4d4b70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x4d4b80` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1916 | `0x4d4b80` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1917 | `0x4d4b80` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1918 | `0x4d4b94` | **CALL** | `` | `(ram, 0x32b620, 8), (unique, 0x10003521, 8), (unique, 0x10003529, 8),...` | Direct function call |
| 1919 | `0x4d4b94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4d4b94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x4d4b94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4d4b94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4d4b94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4d4b94` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4d4b94` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4d4b94` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4d4b94` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4d4b94` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4d4b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4d4b94` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4d4b94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4d4b94` | **CAST** | `(unique, 0x10003521, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1944 | `0x4d4b94` | **CAST** | `(unique, 0x10003529, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1945 | `0x4d4b94` | **CAST** | `(unique, 0x10003531, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1946 | `0x4d4ba0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff5c, 2)` | Signed integer less-than (<) |
| 1947 | `0x4d4ba0` | **CBRANCH** | `` | `(ram, 0x4d52e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1948 | `0x4d4ba4` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1949 | `0x4d4ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 1950 | `0x4d4ba8` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x4d4ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x4d4ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x4d4ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x4d4ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x4d4ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x4d4ba8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x4d4bac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10003539, 8)` | Load value from memory address |
| 1976 | `0x4d4bac` | **PTRSUB** | `(unique, 0x1000176d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x4d4bac` | **PTRSUB** | `(unique, 0x10002e85, 8)` | `(unique, 0x1000176d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x4d4bac` | **INT_MULT** | `(unique, 0x10002e95, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 1979 | `0x4d4bac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10002e85, 8), (unique, 0x10002e95, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1980 | `0x4d4bac` | **CAST** | `(unique, 0x10003539, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1981 | `0x4d4bb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7d90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1982 | `0x4d4bb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4d4bb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4d4bb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4d4bb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4d4bb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4d4bb4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4d4bb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4d4bb8` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2007 | `0x4d4bc0` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 2008 | `0x4d4bcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (stack, 0xffffffffffffff5c, 2)` | Signed integer less-than (<) |
| 2009 | `0x4d4bcc` | **CBRANCH** | `` | `(ram, 0x4d4ba8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2010 | `0x4d4bd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2011 | `0x4d4bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x4d4bd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 2013 | `0x4d4bdc` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2014 | `0x4d4be4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2015 | `0x4d4be4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x4d4be8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 2017 | `0x4d4bec` | **CBRANCH** | `` | `(ram, 0x4d4d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2018 | `0x4d4bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 2019 | `0x4d4bf4` | **CBRANCH** | `` | `(ram, 0x4d4ec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2020 | `0x4d4bfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2021 | `0x4d4bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x4d4c18` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 2023 | `0x4d4c24` | **CALL** | `(unique, 0x10003653, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2024 | `0x4d4c24` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x4d4c24` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x4d4c24` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x4d4c24` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x4d4c24` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x4d4c24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x4d4c24` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x4d4c24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x4d4c24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003653, 8)` | Type cast without changing bit representation |
| 2044 | `0x4d4c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2045 | `0x4d4c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2046 | `0x4d4c2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2047 | `0x4d4c2c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2048 | `0x4d4c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 2049 | `0x4d4c34` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2050 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x4d4c38` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x4d4c40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2070 | `0x4d4c40` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x4d4c40` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x4d4c40` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x4d4c40` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x4d4c40` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x4d4c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x4d4c40` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x4d4c40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x4d4c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2090 | `0x4d4c44` | **PTRSUB** | `(unique, 0x100017ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x4d4c44` | **PTRSUB** | `(unique, 0x100017bd, 8)` | `(unique, 0x100017ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x4d4c44` | **PTRSUB** | `(unique, 0x100017cd, 8)` | `(unique, 0x100017bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x4d4c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x4d4c48` | **PTRSUB** | `(unique, 0x100017e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x4d4c48` | **PTRSUB** | `(unique, 0x100017f5, 8)` | `(unique, 0x100017e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x4d4c48` | **PTRSUB** | `(unique, 0x10001805, 8)` | `(unique, 0x100017f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x4d4c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001805, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x4d4c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x4d4c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2100 | `0x4d4c5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2101 | `0x4d4c5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000323e, 8), (unique, 0x10003246, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x4d4c5c` | **COPY** | `(unique, 0x1000323e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2103 | `0x4d4c5c` | **COPY** | `(unique, 0x10003246, 8)` | `(unique, 0x1000365b, 8)` | Direct copy/assignment of a value |
| 2104 | `0x4d4c5c` | **CAST** | `(unique, 0x1000365b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2105 | `0x4d4c60` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f4c, 8)` | Load value from memory address |
| 2106 | `0x4d4c60` | **PTRSUB** | `(unique, 0x10001825, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x4d4c60` | **PTRSUB** | `(unique, 0x10002ea5, 8)` | `(unique, 0x10001825, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2108 | `0x4d4c60` | **PTRSUB** | `(unique, 0x10002f4c, 8)` | `(unique, 0x10002ea5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2109 | `0x4d4c64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2110 | `0x4d4c64` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x4d4c64` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4d4c64` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x4d4c64` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x4d4c64` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x4d4c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x4d4c64` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x4d4c64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x4d4c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2130 | `0x4d4c68` | **PTRSUB** | `(unique, 0x1000182d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x4d4c68` | **PTRSUB** | `(unique, 0x1000183d, 8)` | `(unique, 0x1000182d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x4d4c68` | **PTRSUB** | `(unique, 0x1000184d, 8)` | `(unique, 0x1000183d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x4d4c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000184d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x4d4c6c` | **PTRSUB** | `(unique, 0x10001865, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2135 | `0x4d4c6c` | **PTRSUB** | `(unique, 0x10001875, 8)` | `(unique, 0x10001865, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2136 | `0x4d4c6c` | **PTRSUB** | `(unique, 0x10001885, 8)` | `(unique, 0x10001875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x4d4c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001885, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2138 | `0x4d4c70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2139 | `0x4d4c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2140 | `0x4d4c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x4d4c78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2142 | `0x4d4c7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2143 | `0x4d4c7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000322e, 8), (unique, 0x10003236, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x4d4c7c` | **COPY** | `(unique, 0x1000322e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2145 | `0x4d4c7c` | **COPY** | `(unique, 0x10003236, 8)` | `(unique, 0x10003663, 8)` | Direct copy/assignment of a value |
| 2146 | `0x4d4c7c` | **CAST** | `(unique, 0x10003663, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2147 | `0x4d4c80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2148 | `0x4d4c80` | **PTRSUB** | `(unique, 0x100018ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x4d4c80` | **PTRSUB** | `(unique, 0x100018bd, 8)` | `(unique, 0x100018ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2150 | `0x4d4c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x4d4c88` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 2152 | `0x4d4c88` | **CBRANCH** | `` | `(ram, 0x4d54d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2153 | `0x4d4c8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2154 | `0x4d4c90` | **BRANCH** | `` | `(ram, 0x4d54e4, 1)` | Unconditional jump to target address |
| 2155 | `0x4d4c94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2156 | `0x4d4c94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 2157 | `0x4d4c98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 2158 | `0x4d4c9c` | **CBRANCH** | `` | `(ram, 0x4d4d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2159 | `0x4d4ca0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2160 | `0x4d4ca4` | **CBRANCH** | `` | `(ram, 0x4d53b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2161 | `0x4d4ca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2162 | `0x4d4cac` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2163 | `0x4d4cb0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2164 | `0x4d4cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2165 | `0x4d4cb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2166 | `0x4d4cb4` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2167 | `0x4d4cc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x10003384, 8), (...` | Direct function call |
| 2168 | `0x4d4cc0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4d4cc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4d4cc0` | **CAST** | `(unique, 0x10003384, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2188 | `0x4d4cc4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2189 | `0x4d4cc4` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2190 | `0x4d4ccc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d8024, 8), (register, 0x4000, 8)` | Direct function call |
| 2191 | `0x4d4ccc` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4d4ccc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4d4cd0` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2211 | `0x4d4cdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2212 | `0x4d4cdc` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4d4cdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4d4ce0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2232 | `0x4d4ce0` | **CBRANCH** | `` | `(ram, 0x4d5ec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2233 | `0x4d4cec` | **CALL** | `(unique, 0x1000338c, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2234 | `0x4d4cec` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4d4cec` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x4d4cec` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4d4cec` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4d4cec` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4d4cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4d4cec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4d4cec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4d4cec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000338c, 8)` | Type cast without changing bit representation |
| 2254 | `0x4d4cf0` | **BRANCH** | `` | `(ram, 0x4d5ed0, 1)` | Unconditional jump to target address |
| 2255 | `0x4d4cf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2256 | `0x4d4cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x4d4cf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 2258 | `0x4d4cfc` | **CBRANCH** | `` | `(ram, 0x4d4d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2259 | `0x4d4d00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2260 | `0x4d4d04` | **CBRANCH** | `` | `(ram, 0x4d4e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2261 | `0x4d4d08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2262 | `0x4d4d0c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2263 | `0x4d4d14` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2264 | `0x4d4d14` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2265 | `0x4d4d14` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4d4d14` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4d4d14` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4d4d14` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4d4d14` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x4d4d14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x4d4d14` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x4d4d14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4d4d18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2285 | `0x4d4d18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2286 | `0x4d4d18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2287 | `0x4d4d18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2288 | `0x4d4d24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2289 | `0x4d4d28` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2290 | `0x4d4d28` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2291 | `0x4d4d2c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2292 | `0x4d4d2c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2293 | `0x4d4d2c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4d4d2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4d4d30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2313 | `0x4d4d30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2314 | `0x4d4d30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2315 | `0x4d4d30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2316 | `0x4d4d38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2317 | `0x4d4d3c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2318 | `0x4d4d3c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2319 | `0x4d4d40` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2320 | `0x4d4d40` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2321 | `0x4d4d40` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x4d4d40` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x4d4d40` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4d4d40` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4d4d40` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x4d4d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x4d4d40` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x4d4d40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x4d4d44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2341 | `0x4d4d44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2342 | `0x4d4d44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x4d4d44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x4d4d4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2345 | `0x4d4d50` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2346 | `0x4d4d50` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2347 | `0x4d4d54` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2348 | `0x4d4d54` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2349 | `0x4d4d54` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x4d4d54` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x4d4d54` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x4d4d54` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x4d4d54` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x4d4d54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x4d4d54` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x4d4d54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x4d4d58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2369 | `0x4d4d58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2370 | `0x4d4d58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x4d4d58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2372 | `0x4d4d60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2373 | `0x4d4d68` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2374 | `0x4d4d68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2375 | `0x4d4d6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2376 | `0x4d4d70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2377 | `0x4d4d70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2378 | `0x4d4d78` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x44610000, 4)` | Floating-point less-than-or-equal |
| 2379 | `0x4d4d78` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2380 | `0x4d4d84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d8d78, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 2381 | `0x4d4d84` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x4d4d84` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x4d4d84` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x4d4d84` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x4d4d84` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x4d4d84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4d4d84` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4d4d84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4d4d88` | **CBRANCH** | `` | `(ram, 0x4d52e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2401 | `0x4d4d94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d6fa8, 8), (register, 0x4000, 8)` | Direct function call |
| 2402 | `0x4d4d94` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x4d4d94` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x4d4d94` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x4d4d94` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x4d4d94` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x4d4d94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x4d4d94` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x4d4d94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x4d4d98` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2422 | `0x4d4d9c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2423 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (unique, 0x10002de8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (unique, 0x10002de9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (unique, 0x10002ded, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (unique, 0x10002df1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (unique, 0x10002df5, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (unique, 0x10002df7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (unique, 0x10002dfb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (unique, 0x10002dff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (unique, 0x10002e00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (unique, 0x10002e01, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (unique, 0x10002e02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (unique, 0x10002e03, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (unique, 0x10002e07, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (unique, 0x10002e0b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (unique, 0x10002e13, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (unique, 0x10002e1b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10002e23, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (unique, 0x10002e27, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x4d4d9c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x10002e28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x4d4da0` | **BRANCH** | `` | `(ram, 0x4d5e04, 1)` | Unconditional jump to target address |
| 2443 | `0x4d4da4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2444 | `0x4d4da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2445 | `0x4d4da8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2446 | `0x4d4dac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2447 | `0x4d4db0` | **CBRANCH** | `` | `(ram, 0x4d4db8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2448 | `0x4d4db4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2449 | `0x4d4db8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2450 | `0x4d4db8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x4d4db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x4d4dc0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2453 | `0x4d4dc0` | **CBRANCH** | `` | `(ram, 0x4d4dcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2454 | `0x4d4dc4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2455 | `0x4d4dc8` | **BRANCH** | `` | `(ram, 0x4d4de0, 1)` | Unconditional jump to target address |
| 2456 | `0x4d4dcc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2457 | `0x4d4dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x4d4dd0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2459 | `0x4d4dd4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2460 | `0x4d4dd8` | **CBRANCH** | `` | `(ram, 0x4d4de0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2461 | `0x4d4ddc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2462 | `0x4d4de0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x4d4de8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2464 | `0x4d4dec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2465 | `0x4d4dec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2466 | `0x4d4df0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41440000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2467 | `0x4d4df4` | **CBRANCH** | `` | `(ram, 0x4d4e60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2468 | `0x4d4df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x4d4df8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x4d4df8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x4d4df8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x4d4e00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2491 | `0x4d4e00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x4d4e00` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4d4e00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x4d4e00` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x4d4e00` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4d4e00` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x4d4e00` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x4d4e00` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x4d4e00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4d4e00` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x4d4e00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4d4e04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2514 | `0x4d4e04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2515 | `0x4d4e08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2516 | `0x4d4e08` | **CBRANCH** | `` | `(ram, 0x4d4e34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2517 | `0x4d4e08` | **COPY** | `(unique, 0x10001036, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2518 | `0x4d4e0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 2519 | `0x4d4e10` | **CBRANCH** | `` | `(ram, 0x4d5e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2520 | `0x4d4e18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4d8674, 8), (unique, 0x4a100, 1)` | Direct function call |
| 2521 | `0x4d4e18` | **INT_ZEXT** | `(unique, 0x100033dc, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2522 | `0x4d4e18` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4d4e18` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x4d4e18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4d4e18` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4d4e18` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x4d4e18` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x4d4e18` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x4d4e18` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4d4e18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4d4e18` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4d4e18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4d4e18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100033dc, 8)` | Type cast without changing bit representation |
| 2545 | `0x4d4e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 2546 | `0x4d4e28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2547 | `0x4d4e28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x4d4e28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 2549 | `0x4d4e28` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2550 | `0x4d4e30` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x3b200, 4), (unique, 0x100033e4, 4)` | Signed integer less-than-or-equal (<=) |
| 2551 | `0x4d4e30` | **CBRANCH** | `` | `(ram, 0x4d5518, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2552 | `0x4d4e30` | **CAST** | `(unique, 0x100033e4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2553 | `0x4d4e34` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001036, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2571 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x4d4e34` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x4d4e3c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2574 | `0x4d4e54` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 2575 | `0x4d4e58` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 2576 | `0x4d4e5c` | **BRANCH** | `` | `(ram, 0x4d5dec, 1)` | Unconditional jump to target address |
| 2577 | `0x4d4e68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2578 | `0x4d4e6c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2579 | `0x4d4e78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2580 | `0x4d4e78` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x4d4e78` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4d4e78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x4d4e78` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x4d4e78` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x4d4e78` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x4d4e78` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4d4e78` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x4d4e78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x4d4e78` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x4d4e78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4d4e7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2603 | `0x4d4e7c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2604 | `0x4d4e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2605 | `0x4d4e88` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x4d4e88` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4d4e88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4d4e88` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x4d4e88` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x4d4e88` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x4d4e88` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x4d4e88` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x4d4e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x4d4e88` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x4d4e88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x4d4e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2628 | `0x4d4e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2629 | `0x4d4e90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 2630 | `0x4d4e94` | **CBRANCH** | `` | `(ram, 0x4d4df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2631 | `0x4d4ea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2632 | `0x4d4ea4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x4d4ea4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x4d4ea8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2652 | `0x4d4ea8` | **CBRANCH** | `` | `(ram, 0x4d4ec4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2653 | `0x4d4eb4` | **CALL** | `(unique, 0x100032e4, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2654 | `0x4d4eb4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x4d4eb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x4d4eb4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100032e4, 8)` | Type cast without changing bit representation |
| 2674 | `0x4d4ebc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x4d4ebc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2694 | `0x4d4ec0` | **CALL** | `` | `(ram, 0x4d7af0, 8), (register, 0x4000, 8), (unique, 0x1000339c, 8)` | Direct function call |
| 2695 | `0x4d4ec0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x4d4ec0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x4d4ec0` | **PTRSUB** | `(unique, 0x1000339c, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2715 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x4d4ec4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x4d4ec8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7228, 8), (register, 0x4000, 8)` | Direct function call |
| 2735 | `0x4d4ec8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x4d4ec8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x4d4ecc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2755 | `0x4d4ecc` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2756 | `0x4d4ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2757 | `0x4d4ed0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x4d4ed0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x4d4ed0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x4d4ed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 2796 | `0x4d4ed4` | **BRANCH** | `` | `(ram, 0x4d5e08, 1)` | Unconditional jump to target address |
| 2797 | `0x4d4ed8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2798 | `0x4d4edc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x4d4eec` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 2800 | `0x4d4eec` | **PTRADD** | `(unique, 0x1000335c, 8)` | `(unique, 0x1000111d, 8), (register, 0x4040, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 2801 | `0x4d4eec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000335c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2802 | `0x4d4ef0` | **CALL** | `` | `(ram, 0x4d87fc, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 2803 | `0x4d4ef0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x4d4ef0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x4d4efc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2823 | `0x4d4efc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2824 | `0x4d4efc` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x4d4efc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x4d4efc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x4d4efc` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x4d4efc` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x4d4efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x4d4efc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x4d4efc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4d4f00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2844 | `0x4d4f00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2845 | `0x4d4f00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2846 | `0x4d4f00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x4d4f0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2848 | `0x4d4f10` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2849 | `0x4d4f10` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2850 | `0x4d4f14` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2851 | `0x4d4f14` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2852 | `0x4d4f14` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x4d4f14` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x4d4f14` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x4d4f14` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x4d4f14` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x4d4f14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x4d4f14` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x4d4f14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x4d4f18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2872 | `0x4d4f18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2873 | `0x4d4f18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2874 | `0x4d4f18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2875 | `0x4d4f20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2876 | `0x4d4f24` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2877 | `0x4d4f24` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2878 | `0x4d4f28` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2879 | `0x4d4f28` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2880 | `0x4d4f28` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4d4f28` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4d4f28` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4d4f28` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4d4f28` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4d4f28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4d4f28` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4d4f28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4d4f2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2900 | `0x4d4f2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2901 | `0x4d4f2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2902 | `0x4d4f2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2903 | `0x4d4f34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2904 | `0x4d4f38` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2905 | `0x4d4f38` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2906 | `0x4d4f3c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2907 | `0x4d4f3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2908 | `0x4d4f3c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4d4f3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xee5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4d4f40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2928 | `0x4d4f40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2929 | `0x4d4f40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x4d4f40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2931 | `0x4d4f48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2932 | `0x4d4f50` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2933 | `0x4d4f50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2934 | `0x4d4f54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2935 | `0x4d4f58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2936 | `0x4d4f58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2937 | `0x4d4f60` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x44610000, 4)` | Floating-point less-than-or-equal |
| 2938 | `0x4d4f60` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2939 | `0x4d4f70` | **INT_AND** | `(unique, 0x10000eb5, 1)` | `(ram, 0xcdc590, 1), (const, 0x1f, 1)` | Bitwise AND |
| 2940 | `0x4d4f74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000eb5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2941 | `0x4d4f74` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2942 | `0x4d4f80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 2943 | `0x4d4f80` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x4d4f80` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x4d4f80` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x4d4f80` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x4d4f80` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x4d4f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x4d4f80` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x4d4f80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x4d4f84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2963 | `0x4d4f84` | **CBRANCH** | `` | `(ram, 0x4d5e8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2964 | `0x4d4f8c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2965 | `0x4d4f8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2966 | `0x4d4f8c` | **PTRSUB** | `(unique, 0x100019a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2967 | `0x4d4f8c` | **PTRSUB** | `(unique, 0x100019b5, 8)` | `(unique, 0x100019a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2968 | `0x4d4f8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100019b5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2969 | `0x4d4f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2970 | `0x4d4f94` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2971 | `0x4d4f94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000114d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2972 | `0x4d4f98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2973 | `0x4d4f98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2974 | `0x4d4f9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2975 | `0x4d4f9c` | **PTRADD** | `(unique, 0x10002ead, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 2976 | `0x4d4f9c` | **PTRSUB** | `(unique, 0x10002eb5, 8)` | `(unique, 0x10002ead, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2977 | `0x4d4f9c` | **INT_ADD** | `(unique, 0x100032f4, 8)` | `(unique, 0x100032ec, 8), (const, 0x2, 8)` | Integer addition |
| 2978 | `0x4d4f9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2979 | `0x4d4f9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2980 | `0x4d4f9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2981 | `0x4d4f9c` | **CAST** | `(unique, 0x100032ec, 8)` | `(unique, 0x10002eb5, 8)` | Type cast without changing bit representation |
| 2982 | `0x4d4f9c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100032f4, 8)` | Type cast without changing bit representation |
| 2983 | `0x4d4fa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x26, 1)` | Integer equality comparison (==) |
| 2984 | `0x4d4fa4` | **CBRANCH** | `` | `(ram, 0x4d5e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2985 | `0x4d4fa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| 2986 | `0x4d4fac` | **CBRANCH** | `` | `(ram, 0x4d5e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2987 | `0x4d4fb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Integer inequality comparison (!=) |
| 2988 | `0x4d4fb4` | **CBRANCH** | `` | `(ram, 0x4d5e8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2989 | `0x4d4fc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2990 | `0x4d4fc8` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 2991 | `0x4d4fc8` | **PTRSUB** | `(unique, 0x10002c6d, 8)` | `(unique, 0x10001205, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2992 | `0x4d4fc8` | **PTRADD** | `(unique, 0x10002c7d, 8)` | `(unique, 0x10002c6d, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 2993 | `0x4d4fc8` | **PTRSUB** | `(unique, 0x10002c85, 8)` | `(unique, 0x10002c7d, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 2994 | `0x4d4fc8` | **INT_ADD** | `(unique, 0x10003314, 8)` | `(unique, 0x1000330c, 8), (const, 0x3, 8)` | Integer addition |
| 2995 | `0x4d4fc8` | **CAST** | `(unique, 0x1000330c, 8)` | `(unique, 0x10002c85, 8)` | Type cast without changing bit representation |
| 2996 | `0x4d4fc8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10003314, 8)` | Type cast without changing bit representation |
| 2997 | `0x4d4fcc` | **INT_RIGHT** | `(unique, 0x10000e99, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2998 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x4d4fd4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x4d4fd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d6fa8, 8), (register, 0x4000, 8)` | Direct function call |
| 3018 | `0x4d4fd8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x4d4fd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x4d4fdc` | **CBRANCH** | `` | `(ram, 0x4d4fe8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3038 | `0x4d4fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 3039 | `0x4d4fe4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x4d4fe4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x4d4fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 3059 | `0x4d4fe8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3060 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x4d4fe8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x4d4fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3080 | `0x4d4ff4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 3081 | `0x4d4ff4` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3082 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa8556c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa85570, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa8557d, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa8557e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3091 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3093 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa855a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3094 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa855a8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x4d4ff8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x4d4ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 3102 | `0x4d4ffc` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x4d4ffc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4d5000` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3122 | `0x4d5000` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 3123 | `0x4d5008` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 3124 | `0x4d500c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 3125 | `0x4d500c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x4d500c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x4d500c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x4d500c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x4d500c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x4d500c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x4d500c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x4d500c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x4d500c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x4d500c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x4d500c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x4d500c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x4d500c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x4d500c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x4d500c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x4d500c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x4d500c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x4d500c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x4d500c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x4d500c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 3145 | `0x4d5014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3146 | `0x4d5014` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x4d5014` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x4d5014` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x4d5014` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x4d5014` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x4d5014` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x4d5014` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x4d5014` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x4d5014` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x4d5014` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x4d5014` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x4d5014` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x4d5014` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x4d5014` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4d5014` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4d5014` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4d5014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4d5014` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x4d5014` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x4d5018` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3166 | `0x4d5018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 3167 | `0x4d5020` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 3168 | `0x4d5024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 3169 | `0x4d5024` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x4d5024` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x4d5024` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x4d5024` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x4d5024` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x4d5024` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x4d5024` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x4d5024` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x4d5024` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x4d5024` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x4d5024` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x4d5024` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x4d5024` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x4d5024` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x4d5024` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x4d5024` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x4d5024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x4d5024` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x4d5024` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x116b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x4d5024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 3189 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x4d502c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x4d5034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3209 | `0x4d5034` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x4d5034` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x4d5034` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x4d5034` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x4d5034` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x4d5034` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x4d5034` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x4d5034` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x4d5034` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x4d5034` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x4d5034` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x4d5034` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x4d5034` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x4d5034` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x4d5034` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x4d5034` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x4d5034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x4d5034` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x4d5034` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x4d5038` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3229 | `0x4d5038` | **CBRANCH** | `` | `(ram, 0x4d53dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3230 | `0x4d5044` | **CALL** | `(unique, 0x100035f6, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3231 | `0x4d5044` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x4d5044` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x4d5044` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x4d5044` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x4d5044` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x4d5044` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x4d5044` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x4d5044` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x4d5044` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x4d5044` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x4d5044` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x4d5044` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x4d5044` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x4d5044` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x4d5044` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x4d5044` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x4d5044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x4d5044` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x4d5044` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x4d5044` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100035f6, 8)` | Type cast without changing bit representation |
| 3251 | `0x4d5048` | **BRANCH** | `` | `(ram, 0x4d53e4, 1)` | Unconditional jump to target address |
| 3252 | `0x4d5050` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d779c, 8), (register, 0x4000, 8)` | Direct function call |
| 3253 | `0x4d5050` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x4d5050` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x4d5050` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x4d5050` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x4d5050` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x4d5050` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x4d5050` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x4d5050` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x4d5050` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x4d5050` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x4d5050` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x4d5050` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x4d5050` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x4d5050` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x4d5050` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x4d5050` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x4d5050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x4d5050` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x4d5050` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x4d5054` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3273 | `0x4d5054` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3274 | `0x4d5060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3275 | `0x4d5060` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x4d5060` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x4d5060` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x4d5060` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x4d5060` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x4d5060` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x4d5060` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x4d5060` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x4d5060` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x4d5060` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x4d5060` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x4d5060` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x4d5060` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x4d5060` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x4d5060` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x4d5060` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x4d5060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x4d5060` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x4d5060` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1dcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x4d5064` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3295 | `0x4d5064` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3296 | `0x4d5070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3297 | `0x4d5070` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x4d5070` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x4d5070` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x4d5070` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x4d5070` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x4d5070` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x4d5070` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x4d5070` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x4d5070` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x4d5070` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x4d5070` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x4d5070` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x4d5070` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x4d5070` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x4d5070` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x4d5070` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x4d5070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x4d5070` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x4d5070` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1dd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x4d5074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3317 | `0x4d5074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 3318 | `0x4d5078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 3319 | `0x4d507c` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3320 | `0x4d5088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3321 | `0x4d5088` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x4d5088` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x4d5088` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x4d5088` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x4d5088` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x4d5088` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x4d5088` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x4d5088` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x4d5088` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x4d5088` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x4d5088` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x4d5088` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x4d5088` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x4d5088` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x4d5088` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x4d5088` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x4d5088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x4d5088` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x4d5088` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1de6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x4d508c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3341 | `0x4d508c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 3342 | `0x4d5090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 3343 | `0x4d5094` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3344 | `0x4d50a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3345 | `0x4d50a0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x4d50a0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x4d50a0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x4d50a0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x4d50a0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x4d50a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x4d50a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x4d50a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x4d50a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3365 | `0x4d50a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 3366 | `0x4d50a8` | **INT_AND** | `(unique, 0x10000eb6, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 3367 | `0x4d50ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000eb6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3368 | `0x4d50ac` | **CBRANCH** | `` | `(ram, 0x4d5efc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3369 | `0x4d50c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100010b5, 8), (unique, 0x100010cd, 8)` | Direct function call |
| 3370 | `0x4d50c4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x4d50c4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x4d50c4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x4d50c4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x4d50c4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x4d50c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x4d50c4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x4d50c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x4d50c4` | **COPY** | `(unique, 0x100010b5, 8)` | `(const, 0x840aba, 8)` | Direct copy/assignment of a value |
| 3390 | `0x4d50c4` | **PTRSUB** | `(unique, 0x100010cd, 8)` | `(const, 0x0, 8), (const, 0xa8556c, 8)` | Pointer subtraction or struct field offset access |
| 3391 | `0x4d50d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3392 | `0x4d50d4` | **CBRANCH** | `` | `(ram, 0x4d5fc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3393 | `0x4d50e0` | **INT_AND** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0xff00, 2)` | Bitwise AND |
| 3394 | `0x4d50e4` | **CALLOTHER** | `(unique, 0x10002fc2, 8)` | `(const, 0x10000000, 4), (const, 0x246f7d98004d50e4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3395 | `0x4d50e4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10002fca, 8), (unique, 0x10002fc2,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3396 | `0x4d50e4` | **PTRSUB** | `(unique, 0x10002fca, 8)` | `(const, 0x0, 8), (const, 0xa8556c, 8)` | Pointer subtraction or struct field offset access |
| 3397 | `0x4d50e4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(const, 0x0, 4), (const, 0xfe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x4d50e4` | **COPY** | `(unique, 0x10003256, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3399 | `0x4d50e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10003256, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x4d50e8` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3401 | `0x4d50e8` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x4d5108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xfa0, 4)` | Integer addition |
| 3403 | `0x4d5118` | **COPY** | `(ram, 0xa85574, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3404 | `0x4d511c` | **COPY** | `(ram, 0xa85578, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3405 | `0x4d5120` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(register, 0x4040, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x4d5120` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(unique, 0x22f00, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x4d5120` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x4d5120` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x4d5120` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x4d5120` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x4d5124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 3412 | `0x4d5124` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x4d5124` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x4d5124` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x4d5124` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x4d5124` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x4d5124` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x4d5124` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x4d5124` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x4d5124` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x4d5124` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x4d5124` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x4d5124` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x4d5124` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x4d5124` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x4d5124` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x4d5124` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x4d5124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x4d5124` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x4d5124` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x4d5124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 3432 | `0x4d5134` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 3433 | `0x4d5138` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3435 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3436 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3437 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3439 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x4d5138` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x4d513c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10001185, 8), (register, 0x4008, 4), (...` | Direct function call |
| 3454 | `0x4d513c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x4d513c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x4d513c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x4d513c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x4d513c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x4d513c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x4d513c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x4d513c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x4d513c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x4d513c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x4d513c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x4d513c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x4d513c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x4d513c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x4d513c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x4d513c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x4d513c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x4d513c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x4d513c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x4d513c` | **PTRSUB** | `(unique, 0x10001185, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3474 | `0x4d514c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3475 | `0x4d514c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x4d514c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x4d514c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x4d514c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x4d514c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x4d514c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x4d514c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x4d514c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x4d514c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x4d514c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x4d514c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x4d514c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x4d514c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x4d514c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x4d514c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x4d514c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x4d514c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x4d514c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x4d514c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x4d5150` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3495 | `0x4d5150` | **CBRANCH** | `` | `(ram, 0x4d516c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3496 | `0x4d515c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3497 | `0x4d515c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x4d515c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x4d515c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x4d515c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x4d515c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x4d515c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x4d515c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x4d515c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x4d515c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x4d515c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x4d515c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x4d515c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x4d515c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x4d515c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x4d515c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x4d515c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x4d515c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x4d515c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x4d515c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x4d5168` | **CALL** | `` | `(ram, 0x4d7af0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 3517 | `0x4d5168` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x4d5168` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x4d5168` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x4d5168` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x4d5168` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x4d5168` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x4d5168` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x4d5168` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x4d5168` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x4d5168` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x4d5168` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x4d5168` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x4d5168` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x4d5168` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x4d5168` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4d5168` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4d5168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x4d5168` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x4d5168` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3537 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3538 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3539 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3540 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3541 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3542 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3543 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3544 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3545 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3546 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3547 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3548 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3549 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3550 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3551 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3552 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3553 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3554 | `0x4d516c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3555 | `0x4d5170` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7228, 8), (register, 0x4000, 8)` | Direct function call |
| 3556 | `0x4d5170` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x4d5170` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x4d5170` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x4d5170` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x4d5170` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x4d5170` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x4d5170` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x4d5170` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x4d5170` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x4d5170` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x4d5170` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x4d5170` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x4d5170` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x4d5170` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x4d5170` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x4d5170` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x4d5170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x4d5170` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x4d5170` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x4d5174` | **CBRANCH** | `` | `(ram, 0x4d5190, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3576 | `0x4d5178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3577 | `0x4d5178` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x4d5178` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x4d5178` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x4d5178` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x4d5178` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x4d5178` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4d5178` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x4d5178` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4d5178` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4d5178` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4d5178` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4d5178` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4d5178` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4d5178` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4d5178` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x4d5178` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x4d5178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x4d5178` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x4d5178` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x4d5178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 3597 | `0x4d5188` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 3598 | `0x4d518c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3599 | `0x4d518c` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x4d518c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x4d518c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x4d518c` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x4d518c` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x4d518c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x4d518c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x4d518c` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x4d518c` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x4d518c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x4d518c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x4d518c` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x4d518c` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x4d518c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x4d518c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x4d518c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x4d518c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x4d518c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x4d518c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1dab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x4d518c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 3619 | `0x4d5190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3620 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3621 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x4d5190` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x4d5190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3640 | `0x4d5194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 3641 | `0x4d5198` | **CBRANCH** | `` | `(ram, 0x4d5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3642 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (ram, 0x9f3e04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (ram, 0xa8556c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (ram, 0xa85570, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (ram, 0xa8557d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (ram, 0xa8557e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (ram, 0xa855a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (ram, 0xa855a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x4d519c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x4d51a4` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16c, 4), (const, 0x2, 4)` | Direct function call |
| 3662 | `0x4d51a4` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x4d51a4` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x4d51a4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x4d51a4` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x4d51a4` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x4d51a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4d51a4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4d51a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1dbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4d51b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3682 | `0x4d51b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3683 | `0x4d51b0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x4d51b0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x4d51b0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x4d51b0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x4d51b0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x4d51b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x4d51b0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x4d51b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x4d51b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3703 | `0x4d51b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3704 | `0x4d51b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3705 | `0x4d51b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3706 | `0x4d51c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3707 | `0x4d51c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3708 | `0x4d51c4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3709 | `0x4d51c8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3710 | `0x4d51c8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3711 | `0x4d51c8` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x4d51c8` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x4d51c8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x4d51c8` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x4d51c8` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x4d51c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x4d51c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x4d51c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x118f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x4d51cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3731 | `0x4d51cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3732 | `0x4d51cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3733 | `0x4d51cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3734 | `0x4d51d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3735 | `0x4d51d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3736 | `0x4d51d8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3737 | `0x4d51dc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3738 | `0x4d51dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3739 | `0x4d51dc` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x4d51dc` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x4d51dc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x4d51dc` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x4d51dc` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x4d51dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x4d51dc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x4d51dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x4d51e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3759 | `0x4d51e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3760 | `0x4d51e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3761 | `0x4d51e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3762 | `0x4d51e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3763 | `0x4d51ec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3764 | `0x4d51ec` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3765 | `0x4d51f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3766 | `0x4d51f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3767 | `0x4d51f0` | **INDIRECT** | `(ram, 0x9f3e04, 1)` | `(ram, 0x9f3e04, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa8556c, 4)` | `(ram, 0xa8556c, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa85570, 2)` | `(ram, 0xa85570, 2), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa8557d, 1)` | `(ram, 0xa8557d, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa8557e, 1)` | `(ram, 0xa8557e, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa855a4, 4)` | `(ram, 0xa855a4, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x4d51f0` | **INDIRECT** | `(ram, 0xa855a8, 4)` | `(ram, 0xa855a8, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x4d51f0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x4d51f0` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x4d51f0` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x4d51f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x4d51f0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x4d51f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x4d51f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3787 | `0x4d51f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3788 | `0x4d51f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |

---

[Next part →](CGarage_Update_0x4d4288_2.md)