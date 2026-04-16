# Function: `RestoreCar`

> **Qualified Name:** `CStoredCar::RestoreCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9b60` |
| **Signature** | `CVehicle * RestoreCar(CStoredCar * this)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CStoredCar` |
| **Class** | `CStoredCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 354 |
| **Body Range** | `0x4d9b60` .. `0x4da0e7` |

## Function Metadata

**Comment:**

garages.cpp:4416
DWARF DIE: 58968e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVehicle * RestoreCar(CStoredCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d9b60
 * Qualified namespace: CStoredCar
 * Class / struct (namespace): CStoredCar
 * Signature: CVehicle * RestoreCar(CStoredCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: RequestVehicleUpgrade @ 0x31e510 | CStreaming
 * CALLEE: HasVehicleUpgradeLoaded @ 0x3285e0 | CStreaming
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CMonsterTruck @ 0x3313a0 | CMonsterTruck
 * CALLEE: CQuadBike @ 0x329100 | CQuadBike
 * CALLEE: CHeli @ 0x31c800 | CHeli
 * CALLEE: CPlane @ 0x31b6e0 | CPlane
 * CALLEE: CBoat @ 0x329570 | CBoat
 * CALLEE: CAutomobile @ 0x31cdc0 | CAutomobile
 * CALLEE: CBike @ 0x330b80 | CBike
 * CALLEE: CBmx @ 0x32f510 | CBmx
 * CALLEE: CTrailer @ 0x322230 | CTrailer
 * CALLEE: SetupUpgradesAfterLoad @ 0x32abc0 | CVehicle
 * CALLEE: SetRemap @ 0x31c890 | CVehicle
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
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CPlane * | CPlane
 * TYPE: CStoredCar * | CStoredCar
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4416
   DWARF DIE: 58968e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVehicle * RestoreCar(CStoredCar * this) */

CVehicle * __thiscall CStoredCar::RestoreCar(CStoredCar *this)

{
  undefined4 uVar1;
  uint uVar2;
  UInt8 UVar3;
  ushort uVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  CPlane *this_00;
  CBaseModelInfo *pCVar9;
  CMatrix *pCVar10;
  CVehicleFlags CVar11;
  ulong uVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  
                    /* Unresolved local var: CVehicle * pNewVehicle@[???] */
  CStreaming::RequestModel((uint)this->ModelIndex,8);
  lVar13 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  do {
    iVar8 = (int)*(short *)((long)this->CarMods + lVar13);
    if (iVar8 != -1) {
      CStreaming::RequestVehicleUpgrade(iVar8,0);
    }
    lVar13 = lVar13 + 2;
  } while (lVar13 != 0x1e);
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float FrontX@[???]
                       Unresolved local var: float FrontY@[???]
                       Unresolved local var: float FrontZ@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: int32 i@[???] */
  if (((((((CStreaming::ms_aInfoForModel[this->ModelIndex].m_status != '\x01') ||
          ((this->CarMods[0] != -1 &&
           (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[0]), !bVar7)))) ||
         ((this->CarMods[1] != -1 &&
          (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[1]), !bVar7)))) ||
        ((((this->CarMods[2] != -1 &&
           (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[2]), !bVar7)) ||
          ((this->CarMods[3] != -1 &&
           (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[3]), !bVar7)))) ||
         ((this->CarMods[4] != -1 &&
          (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[4]), !bVar7)))))) ||
       ((this->CarMods[5] != -1 &&
        (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[5]), !bVar7)))) ||
      ((((this->CarMods[6] != -1 &&
         (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[6]), !bVar7)) ||
        ((this->CarMods[7] != -1 &&
         (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[7]), !bVar7)))) ||
       (((this->CarMods[8] != -1 &&
         (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[8]), !bVar7)) ||
        ((this->CarMods[9] != -1 &&
         (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[9]), !bVar7)))))))) ||
     ((((((this->CarMods[10] != -1 &&
          (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[10]), !bVar7)) ||
         ((this->CarMods[0xb] != -1 &&
          (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[0xb]), !bVar7)))) ||
        ((this->CarMods[0xc] != -1 &&
         (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[0xc]), !bVar7)))) ||
       ((this->CarMods[0xd] != -1 &&
        (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[0xd]), !bVar7)))) ||
      ((this->CarMods[0xe] != -1 &&
       (bVar7 = CStreaming::HasVehicleUpgradeLoaded((int)this->CarMods[0xe]), !bVar7)))))) {
    return (CVehicle *)(CPlane *)0x0;
  }
                    /* Begin: inline void SetComponentsToUse(int8 comp1, int8 comp2) */
  CVehicleModelInfo::ms_compsToUse[0] = this->Comp1;
  CVehicleModelInfo::ms_compsToUse[1] = this->Comp2;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar9 = CModelInfo::ms_modelInfoPtrs[this->ModelIndex];
  uVar1._0_2_ = pCVar9[1].m_txdIndex;
  uVar1._2_1_ = pCVar9[1].m_alpha;
  uVar1._3_1_ = pCVar9[1].m_num2dEffects;
  switch(uVar1) {
  case 1:
    this_00 = CVehicle::operator_new(0xbe0);
    CMonsterTruck::CMonsterTruck((CMonsterTruck *)this_00,(uint)this->ModelIndex,'\x01');
    break;
  case 2:
    this_00 = CVehicle::operator_new(0xc00);
    CQuadBike::CQuadBike((CQuadBike *)this_00,(uint)this->ModelIndex,'\x01');
    break;
  case 3:
    this_00 = CVehicle::operator_new(0xc60);
    CHeli::CHeli((CHeli *)this_00,(uint)this->ModelIndex,'\x01');
    break;
  case 4:
    this_00 = CVehicle::operator_new(0xc68);
    CPlane::CPlane(this_00,(uint)this->ModelIndex,'\x01');
    break;
  case 5:
    this_00 = CVehicle::operator_new(0x9e0);
    CBoat::CBoat((CBoat *)this_00,(uint)this->ModelIndex,'\x01');
    break;
  default:
    this_00 = CVehicle::operator_new(0xbc8);
    CAutomobile::CAutomobile(&this_00->super_CAutomobile,(uint)this->ModelIndex,'\x01','\x01');
    break;
  case 9:
    this_00 = CVehicle::operator_new(0xa18);
    CBike::CBike((CBike *)this_00,(uint)this->ModelIndex,'\x01');
    goto LAB_004d9e30;
  case 10:
    this_00 = CVehicle::operator_new(0xa40);
    CBmx::CBmx((CBmx *)this_00,(uint)this->ModelIndex,'\x01');
LAB_004d9e30:
    *(byte *)(this_00->super_CAutomobile).m_aCarNodes =
         *(byte *)(this_00->super_CAutomobile).m_aCarNodes | 0x10;
    break;
  case 0xb:
    this_00 = CVehicle::operator_new(0xc38);
    CTrailer::CTrailer((CTrailer *)this_00,(uint)this->ModelIndex,'\x01');
  }
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  fVar14 = this->CoorY;
  fVar15 = this->CoorZ;
  ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  )->tx = this->CoorX;
  ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  )->ty = fVar14;
  ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  )->tz = fVar15;
  cVar5 = this->iFrontY;
  cVar6 = this->iFrontZ;
  fVar14 = (float)(int)this->iFrontX / 100.0;
  ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  )->xy = fVar14;
  fVar15 = (float)(int)cVar5 / 100.0;
  ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  )->yy = fVar15;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  )->zy = (float)(int)cVar6 / 100.0;
  ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  )->xx = fVar15;
  ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  )->yx = -fVar14;
  ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  )->zx = 0.0;
  pCVar10 = (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
            super_CPlaceable.m_pMat;
  (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)
       ((byte)(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 7 |
       0x20);
  pCVar10->xz = 0.0;
  ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  )->yz = 0.0;
  ((this_00->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
  )->zz = 1.0;
  (this_00->super_CAutomobile).super_CVehicle.pDriver = (CPed *)0x0;
  CVar11 = (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
  iVar8 = (this_00->super_CAutomobile).super_CVehicle.m_baseVehicleType;
  (this_00->super_CAutomobile).super_CVehicle.m_VehicleAudioEntity.m_VehicleAudioSetting.
  RadioStation = this->RadioStation;
  uVar2 = this->FlagsLocal;
  uVar12 = (ulong)CVar11 & 0xfffffffffffdff7f;
  (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags = (CVehicleFlags)(uVar12 | 0x20000);
  (this_00->super_CAutomobile).super_CVehicle.hFlagsLocal = uVar2;
  (this_00->super_CAutomobile).super_CVehicle.m_eDoorLockState = CARLOCK_UNLOCKED;
  if (iVar8 == 0) {
    (this_00->super_CAutomobile).super_CVehicle.field_0x61a =
         (this_00->super_CAutomobile).super_CVehicle.field_0x61a & 0xf8 | this->BombOnBoard & 7U;
    uVar4 = this->Bits;
  }
  else {
    uVar4 = this->Bits;
  }
  if ((uVar4 & 1) != 0) {
    (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags |
         0x40000);
    uVar4 = this->Bits;
  }
  if ((uVar4 >> 1 & 1) != 0) {
    (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags |
         0x80000);
    uVar4 = this->Bits;
  }
  if ((uVar4 >> 2 & 1) != 0) {
    (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags |
         0x800000);
    uVar4 = this->Bits;
  }
  if ((uVar4 >> 3 & 1) != 0) {
    (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags |
         0x100000);
    uVar4 = this->Bits;
  }
  if ((uVar4 >> 4 & 1) != 0) {
    (this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this_00->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags |
         0x200000);
    uVar4 = this->Bits;
  }
  if ((uVar4 >> 5 & 1) != 0) {
    (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
         (CVehicleFlags)(uVar12 | 0x10000000020000);
    (this_00->super_CAutomobile).super_CVehicle.m_VehicleAudioEntity.m_VehicleAudioSetting.
    BassSetting = '\x01';
    uVar4 = this->Bits;
  }
  if ((uVar4 >> 6 & 1) != 0) {
    uVar2 = uVar2 | 0x20000;
    (this_00->super_CAutomobile).super_CVehicle.hFlagsLocal = uVar2;
    uVar4 = this->Bits;
  }
  if ((uVar4 >> 7 & 1) != 0) {
    (this_00->super_CAutomobile).super_CVehicle.hFlagsLocal = uVar2 | 0x80000;
  }
                    /* Begin: lexical_block_2_15 - Disjoint
                       Unresolved local var: int32 i@[???] */
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[0] = this->CarMods[0];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[1] = this->CarMods[1];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[2] = this->CarMods[2];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[3] = this->CarMods[3];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[4] = this->CarMods[4];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[5] = this->CarMods[5];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[6] = this->CarMods[6];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[7] = this->CarMods[7];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[8] = this->CarMods[8];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[9] = this->CarMods[9];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[10] = this->CarMods[10];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[0xb] = this->CarMods[0xb];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[0xc] = this->CarMods[0xc];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[0xd] = this->CarMods[0xd];
  (this_00->super_CAutomobile).super_CVehicle.m_upgrades[0xe] = this->CarMods[0xe];
  CVehicle::SetupUpgradesAfterLoad((CVehicle *)this_00);
  CVehicle::SetRemap((CVehicle *)this_00,(int)this->PaintJob);
  CVar11 = (CVehicleFlags)
           ((ulong)(this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags & 0xffffffffffffffef)
  ;
  (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags = CVar11;
  (this_00->super_CAutomobile).super_CVehicle.m_nNitroBoosts = this->m_nNitroBoosts;
  (this_00->super_CAutomobile).super_CVehicle.m_colour1 = this->Colour1;
  (this_00->super_CAutomobile).super_CVehicle.m_colour2 = this->Colour2;
  (this_00->super_CAutomobile).super_CVehicle.m_colour3 = this->Colour3;
  UVar3 = this->Colour4;
  (this_00->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)((ulong)CVar11 | 0x400000000000000);
  (this_00->super_CAutomobile).super_CVehicle.m_colour4 = UVar3;
  return (CVehicle *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9b74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4d9b74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d9b7c` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 3 | `0x4d9b7c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4d9b7c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4d9b80` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4d9b88` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x4d9b88` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4d9b88` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4d9b88` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d9b88` | **INT_ADD** | `(unique, 0x10001559, 8)` | `(unique, 0x10001551, 8), (register, 0x40a0, 8)` | Integer addition |
| 11 | `0x4d9b88` | **CAST** | `(unique, 0x10001551, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 12 | `0x4d9b88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001559, 8)` | Type cast without changing bit representation |
| 13 | `0x4d9b8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 14 | `0x4d9b8c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4d9b90` | **CBRANCH** | `` | `(ram, 0x4d9b9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4d9b98` | **CALL** | `` | `(ram, 0x31e510, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 17 | `0x4d9b98` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4d9b9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer addition |
| 19 | `0x4d9b9c` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4d9ba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1e, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4d9ba4` | **CBRANCH** | `` | `(ram, 0x4d9b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4d9bac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x4d9bac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4d9bac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d9bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x4d9bbc` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4d9bbc` | **PTRADD** | `(unique, 0x10000962, 8)` | `(unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4d9bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000962, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4d9bc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 30 | `0x4d9bc4` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4d9bc8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x4d9bc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4d9bcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 34 | `0x4d9bcc` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4d9bd0` | **CBRANCH** | `` | `(ram, 0x4d9bdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4d9bd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 37 | `0x4d9bd4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4d9bd8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 39 | `0x4d9bd8` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4d9bdc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x4d9bdc` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4d9bdc` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d9bdc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000023a, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4d9be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 45 | `0x4d9be0` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4d9be4` | **CBRANCH** | `` | `(ram, 0x4d9bf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4d9be8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 48 | `0x4d9be8` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4d9bec` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 50 | `0x4d9bec` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4d9bf0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 52 | `0x4d9bf0` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4d9bf0` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4d9bf0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024a, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4d9bf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 56 | `0x4d9bf4` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4d9bf8` | **CBRANCH** | `` | `(ram, 0x4d9c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4d9bfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 59 | `0x4d9bfc` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4d9c00` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 61 | `0x4d9c00` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4d9c04` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x4d9c04` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4d9c04` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d9c04` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000025a, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4d9c08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 67 | `0x4d9c08` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x4d9c0c` | **CBRANCH** | `` | `(ram, 0x4d9c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4d9c10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 70 | `0x4d9c10` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4d9c14` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 72 | `0x4d9c14` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4d9c18` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x4d9c18` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4d9c18` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4d9c18` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000026a, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4d9c1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 78 | `0x4d9c1c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x4d9c20` | **CBRANCH** | `` | `(ram, 0x4d9c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4d9c24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 81 | `0x4d9c24` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4d9c28` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 83 | `0x4d9c28` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4d9c2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x4d9c2c` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4d9c2c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4d9c2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000027a, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4d9c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 89 | `0x4d9c30` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x4d9c34` | **CBRANCH** | `` | `(ram, 0x4d9c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4d9c38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 92 | `0x4d9c38` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4d9c3c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 94 | `0x4d9c3c` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4d9c40` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x4d9c40` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4d9c40` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4d9c40` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028a, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4d9c44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 100 | `0x4d9c44` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x4d9c48` | **CBRANCH** | `` | `(ram, 0x4d9c54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4d9c4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 103 | `0x4d9c4c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4d9c50` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 105 | `0x4d9c50` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4d9c54` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 107 | `0x4d9c54` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4d9c54` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4d9c54` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029a, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4d9c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 111 | `0x4d9c58` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x4d9c5c` | **CBRANCH** | `` | `(ram, 0x4d9c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4d9c60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 114 | `0x4d9c60` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4d9c64` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 116 | `0x4d9c64` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4d9c68` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x4d9c68` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4d9c68` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4d9c68` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4d9c6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 122 | `0x4d9c6c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 123 | `0x4d9c70` | **CBRANCH** | `` | `(ram, 0x4d9c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4d9c74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 125 | `0x4d9c74` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4d9c78` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 127 | `0x4d9c78` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4d9c7c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x4d9c7c` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4d9c7c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4d9c7c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ba, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4d9c80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 133 | `0x4d9c80` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 134 | `0x4d9c84` | **CBRANCH** | `` | `(ram, 0x4d9c90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4d9c88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 136 | `0x4d9c88` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4d9c8c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 138 | `0x4d9c8c` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4d9c90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 140 | `0x4d9c90` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4d9c90` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4d9c90` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ca, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4d9c94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 144 | `0x4d9c94` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x4d9c98` | **CBRANCH** | `` | `(ram, 0x4d9ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4d9c9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 147 | `0x4d9c9c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4d9ca0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 149 | `0x4d9ca0` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4d9ca4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 151 | `0x4d9ca4` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4d9ca4` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4d9ca4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002da, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x4d9ca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 155 | `0x4d9ca8` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 156 | `0x4d9cac` | **CBRANCH** | `` | `(ram, 0x4d9cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4d9cb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 158 | `0x4d9cb0` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4d9cb4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 160 | `0x4d9cb4` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4d9cb8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 162 | `0x4d9cb8` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4d9cb8` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4d9cb8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ea, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4d9cbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 166 | `0x4d9cbc` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 167 | `0x4d9cc0` | **CBRANCH** | `` | `(ram, 0x4d9ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x4d9cc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 169 | `0x4d9cc4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4d9cc8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 171 | `0x4d9cc8` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x4d9ccc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 173 | `0x4d9ccc` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4d9ccc` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4d9ccc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002fa, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x4d9cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 177 | `0x4d9cd0` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 178 | `0x4d9cd4` | **CBRANCH** | `` | `(ram, 0x4d9ce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x4d9cd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 180 | `0x4d9cd8` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4d9cdc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 182 | `0x4d9cdc` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4d9ce0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 184 | `0x4d9ce0` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4d9ce0` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4d9ce0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000030a, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x4d9ce4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 188 | `0x4d9ce4` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 189 | `0x4d9ce8` | **CBRANCH** | `` | `(ram, 0x4d9cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x4d9cec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3285e0, 8), (register, 0x4000, 4)` | Direct function call |
| 191 | `0x4d9cec` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4d9cf0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 193 | `0x4d9cf0` | **CBRANCH** | `` | `(ram, 0x4d9d54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x4d9cf8` | **PTRSUB** | `(unique, 0x10001511, 8)` | `(register, 0x4000, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4d9cf8` | **PTRSUB** | `(unique, 0x10001519, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4d9cf8` | **PIECE** | `(unique, 0x4d600, 2)` | `(unique, 0x4d601, 1), (unique, 0x4d600, 1)` | Concatenate two values into a larger one |
| 197 | `0x4d9cf8` | **LOAD** | `(unique, 0x4d600, 1)` | `(const, 0x1b1, 4), (unique, 0x10001511, 8)` | Load value from memory address |
| 198 | `0x4d9cf8` | **LOAD** | `(unique, 0x4d601, 1)` | `(const, 0x1b1, 4), (unique, 0x10001519, 8)` | Load value from memory address |
| 199 | `0x4d9d08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 200 | `0x4d9d08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 201 | `0x4d9d08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4d9d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 203 | `0x4d9d10` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4d9d10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f2, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x4d9d14` | **PTRADD** | `(unique, 0x10001521, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4d9d14` | **PTRSUB** | `(unique, 0x10001529, 8)` | `(unique, 0x10001521, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4d9d14` | **PTRADD** | `(unique, 0x10001531, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4d9d14` | **PTRSUB** | `(unique, 0x10001539, 8)` | `(unique, 0x10001531, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4d9d14` | **PTRADD** | `(unique, 0x10001541, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4d9d14` | **PTRSUB** | `(unique, 0x10001549, 8)` | `(unique, 0x10001541, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4d9d14` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 212 | `0x4d9d14` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 213 | `0x4d9d14` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10001529, 8)` | Load value from memory address |
| 214 | `0x4d9d14` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10001539, 8)` | Load value from memory address |
| 215 | `0x4d9d14` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10001549, 8)` | Load value from memory address |
| 216 | `0x4d9d34` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 217 | `0x4d9d3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbe0, 8)` | Direct function call |
| 218 | `0x4d9d3c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x4d600, 2), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4d9d40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 220 | `0x4d9d40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4d9d4c` | **CALL** | `` | `(ram, 0x3313a0, 8), (unique, 0x100015b1, 8), (register, 0x4008, 4), (...` | Direct function call |
| 222 | `0x4d9d4c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 223 | `0x4d9d4c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4d9d4c` | **CAST** | `(unique, 0x100015b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 225 | `0x4d9d50` | **BRANCH** | `` | `(ram, 0x4d9e58, 1)` | Unconditional jump to target address |
| 226 | `0x4d9d54` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4d9d58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 228 | `0x4d9d58` | **COPY** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2)` | Direct copy/assignment of a value |
| 229 | `0x4d9d58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x4d9d68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000162b, 8)` | Return from current function |
| 231 | `0x4d9d68` | **COPY** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2)` | Direct copy/assignment of a value |
| 232 | `0x4d9d68` | **COPY** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2)` | Direct copy/assignment of a value |
| 233 | `0x4d9d68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001561, 8)` | Return from current function |
| 234 | `0x4d9d68` | **CAST** | `(unique, 0x10001561, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 235 | `0x4d9d68` | **CAST** | `(unique, 0x1000162b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 236 | `0x4d9d70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc00, 8)` | Direct function call |
| 237 | `0x4d9d70` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x4d600, 2), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4d9d74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 239 | `0x4d9d74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4d9d80` | **CALL** | `` | `(ram, 0x329100, 8), (unique, 0x100015a9, 8), (register, 0x4008, 4), (...` | Direct function call |
| 241 | `0x4d9d80` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 242 | `0x4d9d80` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4d9d80` | **CAST** | `(unique, 0x100015a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 244 | `0x4d9d84` | **BRANCH** | `` | `(ram, 0x4d9e58, 1)` | Unconditional jump to target address |
| 245 | `0x4d9d8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc60, 8)` | Direct function call |
| 246 | `0x4d9d8c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x4d600, 2), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4d9d90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 248 | `0x4d9d90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4d9d9c` | **CALL** | `` | `(ram, 0x31c800, 8), (unique, 0x100015a1, 8), (register, 0x4008, 4), (...` | Direct function call |
| 250 | `0x4d9d9c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 251 | `0x4d9d9c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4d9d9c` | **CAST** | `(unique, 0x100015a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 253 | `0x4d9da0` | **BRANCH** | `` | `(ram, 0x4d9e58, 1)` | Unconditional jump to target address |
| 254 | `0x4d9da8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc68, 8)` | Direct function call |
| 255 | `0x4d9da8` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x4d600, 2), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4d9dac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 257 | `0x4d9dac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4d9db8` | **CALL** | `` | `(ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 259 | `0x4d9db8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 260 | `0x4d9db8` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4d9dbc` | **BRANCH** | `` | `(ram, 0x4d9e58, 1)` | Unconditional jump to target address |
| 262 | `0x4d9dc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0x9e0, 8)` | Direct function call |
| 263 | `0x4d9dc4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x4d600, 2), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4d9dc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 265 | `0x4d9dc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4d9dd4` | **CALL** | `` | `(ram, 0x329570, 8), (unique, 0x10001599, 8), (register, 0x4008, 4), (...` | Direct function call |
| 267 | `0x4d9dd4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 268 | `0x4d9dd4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4d9dd4` | **CAST** | `(unique, 0x10001599, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 270 | `0x4d9dd8` | **BRANCH** | `` | `(ram, 0x4d9e58, 1)` | Unconditional jump to target address |
| 271 | `0x4d9de0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xbc8, 8)` | Direct function call |
| 272 | `0x4d9de0` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x4d600, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4d9de4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 274 | `0x4d9de4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4d9df4` | **CALL** | `` | `(ram, 0x31cdc0, 8), (unique, 0x10001591, 8), (register, 0x4008, 4), (...` | Direct function call |
| 276 | `0x4d9df4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 277 | `0x4d9df4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4d9df4` | **PTRSUB** | `(unique, 0x10001591, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 279 | `0x4d9df8` | **BRANCH** | `` | `(ram, 0x4d9e58, 1)` | Unconditional jump to target address |
| 280 | `0x4d9e00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xa18, 8)` | Direct function call |
| 281 | `0x4d9e00` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x4d600, 2), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4d9e04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 283 | `0x4d9e04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4d9e10` | **CALL** | `` | `(ram, 0x330b80, 8), (unique, 0x10001579, 8), (register, 0x4008, 4), (...` | Direct function call |
| 285 | `0x4d9e10` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 286 | `0x4d9e10` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4d9e10` | **CAST** | `(unique, 0x10001579, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 288 | `0x4d9e14` | **BRANCH** | `` | `(ram, 0x4d9e30, 1)` | Unconditional jump to target address |
| 289 | `0x4d9e1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xa40, 8)` | Direct function call |
| 290 | `0x4d9e1c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x4d600, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4d9e20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 292 | `0x4d9e20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4d9e2c` | **CALL** | `` | `(ram, 0x32f510, 8), (unique, 0x10001571, 8), (register, 0x4008, 4), (...` | Direct function call |
| 294 | `0x4d9e2c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 295 | `0x4d9e2c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4d9e2c` | **CAST** | `(unique, 0x10001571, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 297 | `0x4d9e30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001581, 8)` | Load value from memory address |
| 298 | `0x4d9e30` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4d9e30` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4d9e30` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4d9e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000372, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4d9e30` | **CAST** | `(unique, 0x10001581, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 303 | `0x4d9e34` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 304 | `0x4d9e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001589, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 305 | `0x4d9e38` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4d9e38` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4d9e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000382, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4d9e38` | **CAST** | `(unique, 0x10001589, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 309 | `0x4d9e3c` | **BRANCH** | `` | `(ram, 0x4d9e58, 1)` | Unconditional jump to target address |
| 310 | `0x4d9e44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc38, 8)` | Direct function call |
| 311 | `0x4d9e44` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x4d600, 2), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4d9e48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 313 | `0x4d9e48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4d9e54` | **CALL** | `` | `(ram, 0x322230, 8), (unique, 0x10001569, 8), (register, 0x4008, 4), (...` | Direct function call |
| 315 | `0x4d9e54` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 316 | `0x4d9e54` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4d9e54` | **CAST** | `(unique, 0x10001569, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 318 | `0x4d9e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x4d9e58` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x4d9e58` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x4d9e58` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4d9e58` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4d9e58` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(unique, 0x10000a1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4d9e58` | **PTRSUB** | `(unique, 0x10001179, 8)` | `(unique, 0x10000e59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4d9e58` | **PTRSUB** | `(unique, 0x10001339, 8)` | `(unique, 0x10001179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4d9e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001339, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4d9e5c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8)` | Load value from memory address |
| 328 | `0x4d9e5c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 329 | `0x4d9e5c` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4d9e5c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4d9e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x4d9e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4d9e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 334 | `0x4d9e64` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4d9e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4d9e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x4d9e68` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4d9e68` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4d9e68` | **PTRSUB** | `(unique, 0x10000e69, 8)` | `(unique, 0x10000a2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4d9e68` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(unique, 0x10000e69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4d9e68` | **PTRSUB** | `(unique, 0x10001349, 8)` | `(unique, 0x10001189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4d9e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001349, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4d9e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 344 | `0x4d9e74` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4d9e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4d9e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x4d9e78` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4d9e78` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4d9e78` | **PTRSUB** | `(unique, 0x10000e79, 8)` | `(unique, 0x10000a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4d9e78` | **PTRSUB** | `(unique, 0x10001199, 8)` | `(unique, 0x10000e79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4d9e78` | **PTRSUB** | `(unique, 0x10001359, 8)` | `(unique, 0x10001199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4d9e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001359, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4d9e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 354 | `0x4d9e7c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4d9e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4d9e80` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 357 | `0x4d9e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4d9e84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x4d9e84` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4d9e84` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4d9e84` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(unique, 0x10000a4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4d9e84` | **PTRSUB** | `(unique, 0x100011a9, 8)` | `(unique, 0x10000e89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x4d9e84` | **PTRSUB** | `(unique, 0x10001369, 8)` | `(unique, 0x100011a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4d9e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001369, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4d9e88` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 366 | `0x4d9e88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4d9e8c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 368 | `0x4d9e8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4d9e90` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 370 | `0x4d9e90` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 371 | `0x4d9e94` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 372 | `0x4d9e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 373 | `0x4d9e98` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4d9e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4d9e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 376 | `0x4d9e9c` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4d9e9c` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4d9e9c` | **PTRSUB** | `(unique, 0x10000e99, 8)` | `(unique, 0x10000a5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4d9e9c` | **PTRSUB** | `(unique, 0x100011b9, 8)` | `(unique, 0x10000e99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4d9e9c` | **PTRSUB** | `(unique, 0x10001379, 8)` | `(unique, 0x100011b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4d9e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001379, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4d9ea0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 383 | `0x4d9ea0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 384 | `0x4d9ea4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 385 | `0x4d9ea8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 386 | `0x4d9ea8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 387 | `0x4d9eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 388 | `0x4d9eac` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4d9eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4d9eb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x4d9eb0` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4d9eb0` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4d9eb0` | **PTRSUB** | `(unique, 0x10000ea9, 8)` | `(unique, 0x10000a6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4d9eb0` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(unique, 0x10000ea9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4d9eb0` | **PTRSUB** | `(unique, 0x10001389, 8)` | `(unique, 0x100011c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4d9eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001389, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4d9eb4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 398 | `0x4d9ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 399 | `0x4d9ebc` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4d9ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x4d9ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x4d9ec0` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4d9ec0` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4d9ec0` | **PTRSUB** | `(unique, 0x10000eb9, 8)` | `(unique, 0x10000a7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4d9ec0` | **PTRSUB** | `(unique, 0x100011d9, 8)` | `(unique, 0x10000eb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4d9ec0` | **PTRSUB** | `(unique, 0x10001399, 8)` | `(unique, 0x100011d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4d9ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001399, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4d9ec4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 409 | `0x4d9ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8), (register, 0x5040, 4)` | Store value to memory address |
| 410 | `0x4d9ec8` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4d9ec8` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4d9ecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 413 | `0x4d9ecc` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4d9ecc` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4d9ecc` | **PTRSUB** | `(unique, 0x10000ec9, 8)` | `(unique, 0x10000a8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4d9ecc` | **PTRSUB** | `(unique, 0x100011e9, 8)` | `(unique, 0x10000ec9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4d9ecc` | **PTRSUB** | `(unique, 0x100013a9, 8)` | `(unique, 0x100011e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4d9ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4d9ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 420 | `0x4d9ed0` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4d9ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x4d9ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x4d9ed4` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4d9ed4` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4d9ed4` | **PTRSUB** | `(unique, 0x10000ed9, 8)` | `(unique, 0x10000a9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4d9ed4` | **PTRSUB** | `(unique, 0x100011f9, 8)` | `(unique, 0x10000ed9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4d9ed4` | **PTRSUB** | `(unique, 0x100013b9, 8)` | `(unique, 0x100011f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4d9ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4d9ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 430 | `0x4d9ed8` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4d9ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4d9edc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 433 | `0x4d9edc` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4d9edc` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x4d9edc` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(unique, 0x10000aab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4d9edc` | **PTRSUB** | `(unique, 0x10001209, 8)` | `(unique, 0x10000ee9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4d9edc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001209, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4d9ee0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x4d9ee0` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4d9ee0` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4d9ee0` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(unique, 0x10000abb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4d9ee0` | **PTRSUB** | `(unique, 0x10001219, 8)` | `(unique, 0x10000ef9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4d9ee0` | **PTRSUB** | `(unique, 0x100013d1, 8)` | `(unique, 0x10001219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4d9ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4d9ee4` | **INT_AND** | `(unique, 0x1000019a, 1)` | `(unique, 0x100015b9, 1), (const, 0x7, 1)` | Bitwise AND |
| 446 | `0x4d9ee4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000019a, 1), (const, 0x20, 1)` | Bitwise OR |
| 447 | `0x4d9ee4` | **CAST** | `(unique, 0x100015b9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 448 | `0x4d9ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100015ba, 1)` | Store value to memory address |
| 449 | `0x4d9ee8` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4d9ee8` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4d9ee8` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4d9ee8` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(unique, 0x10000acb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4d9ee8` | **PTRSUB** | `(unique, 0x10001229, 8)` | `(unique, 0x10000f09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4d9ee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001229, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4d9ee8` | **CAST** | `(unique, 0x100015ba, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 456 | `0x4d9eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 457 | `0x4d9eec` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4d9eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4d9ef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x4d9ef0` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4d9ef0` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4d9ef0` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(unique, 0x10000adb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4d9ef0` | **PTRSUB** | `(unique, 0x10001239, 8)` | `(unique, 0x10000f19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4d9ef0` | **PTRSUB** | `(unique, 0x100013e9, 8)` | `(unique, 0x10001239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4d9ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4d9f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 467 | `0x4d9f00` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4d9f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x4d9f04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x4d9f04` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4d9f04` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x4d9f04` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(unique, 0x10000aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4d9f04` | **PTRSUB** | `(unique, 0x10001249, 8)` | `(unique, 0x10000f29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x4d9f04` | **PTRSUB** | `(unique, 0x100013f9, 8)` | `(unique, 0x10001249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x4d9f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4d9f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 477 | `0x4d9f08` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4d9f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4d9f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 480 | `0x4d9f0c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4d9f0c` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4d9f0c` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4d9f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000afb, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4d9f10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 485 | `0x4d9f10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4d9f14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x4d9f14` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4d9f14` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4d9f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b0b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4d9f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 491 | `0x4d9f18` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4d9f18` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4d9f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b1b, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4d9f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 495 | `0x4d9f1c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4d9f1c` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4d9f1c` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4d9f1c` | **PTRSUB** | `(unique, 0x10000f51, 8)` | `(unique, 0x10000b2b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4d9f1c` | **PTRSUB** | `(unique, 0x10001259, 8)` | `(unique, 0x10000f51, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4d9f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001259, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4d9f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 502 | `0x4d9f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x4d9f24` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100015bb, 8), (const, 0xfffffffffffdff7f, 8)` | Bitwise AND |
| 504 | `0x4d9f24` | **CAST** | `(unique, 0x100015bb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 505 | `0x4d9f28` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x20000, 8)` | Bitwise OR |
| 506 | `0x4d9f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100015c3, 8)` | Store value to memory address |
| 507 | `0x4d9f2c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4d9f2c` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x4d9f2c` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4d9f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b3b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x4d9f2c` | **CAST** | `(unique, 0x100015c3, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 512 | `0x4d9f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 513 | `0x4d9f34` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4d9f34` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4d9f34` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4d9f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4b, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4d9f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 518 | `0x4d9f38` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4d9f38` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x4d9f38` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x4d9f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5b, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4d9f3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 523 | `0x4d9f3c` | **CBRANCH** | `` | `(ram, 0x4da038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 524 | `0x4d9f40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 525 | `0x4d9f40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4d9f48` | **INT_NOTEQUAL** | `(unique, 0x100014fe, 1)` | `(unique, 0x10001503, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 527 | `0x4d9f48` | **CBRANCH** | `` | `(ram, 0x4da064, 1), (unique, 0x100014fe, 1)` | Conditional branch based on boolean condition |
| 528 | `0x4d9f48` | **INT_RIGHT** | `(unique, 0x10001505, 2)` | `(unique, 0x100014ff, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 529 | `0x4d9f48` | **INT_AND** | `(unique, 0x10001503, 2)` | `(unique, 0x10001505, 2), (const, 0x1, 2)` | Bitwise AND |
| 530 | `0x4d9f48` | **MULTIEQUAL** | `(unique, 0x100014ff, 2)` | `(unique, 0x4a500, 2), (unique, 0x1000150a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4d9f48` | **MULTIEQUAL** | `(unique, 0x10001501, 2)` | `(ram, 0x95fba0, 2), (unique, 0x1000150d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4d9f50` | **INT_NOTEQUAL** | `(unique, 0x100014da, 1)` | `(unique, 0x100014df, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 533 | `0x4d9f50` | **CBRANCH** | `` | `(ram, 0x4da08c, 1), (unique, 0x100014da, 1)` | Conditional branch based on boolean condition |
| 534 | `0x4d9f50` | **INT_RIGHT** | `(unique, 0x100014e1, 2)` | `(unique, 0x100014db, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 535 | `0x4d9f50` | **INT_AND** | `(unique, 0x100014df, 2)` | `(unique, 0x100014e1, 2), (const, 0x1, 2)` | Bitwise AND |
| 536 | `0x4d9f50` | **MULTIEQUAL** | `(unique, 0x100014db, 2)` | `(unique, 0x4a500, 2), (unique, 0x100014ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x4d9f50` | **MULTIEQUAL** | `(unique, 0x100014dd, 2)` | `(ram, 0x95fba0, 2), (unique, 0x100014f1, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x4d9f58` | **INT_NOTEQUAL** | `(unique, 0x100014a6, 1)` | `(unique, 0x100014ab, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 539 | `0x4d9f58` | **CBRANCH** | `` | `(ram, 0x4da0b4, 1), (unique, 0x100014a6, 1)` | Conditional branch based on boolean condition |
| 540 | `0x4d9f58` | **INT_RIGHT** | `(unique, 0x100014ad, 2)` | `(unique, 0x100014a7, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 541 | `0x4d9f58` | **INT_AND** | `(unique, 0x100014ab, 2)` | `(unique, 0x100014ad, 2), (const, 0x1, 2)` | Bitwise AND |
| 542 | `0x4d9f58` | **MULTIEQUAL** | `(unique, 0x100014a7, 2)` | `(unique, 0x4a500, 2), (unique, 0x100014c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x4d9f58` | **MULTIEQUAL** | `(unique, 0x100014a9, 2)` | `(ram, 0x95fba0, 2), (unique, 0x100014c5, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x4d9f64` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000972, 4), (const, 0x80000, 4)` | Bitwise OR |
| 545 | `0x4d9f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 546 | `0x4d9f68` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x10000977, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4d9f68` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4d9f68` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(unique, 0x10000592, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x4d9f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b6b, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4d9f6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 551 | `0x4d9f6c` | **MULTIEQUAL** | `(ram, 0x95fba0, 2)` | `(unique, 0x10000977, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x4d9f6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4d9f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 554 | `0x4d9f74` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4d9f74` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4d9f74` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(unique, 0x100005aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4d9f74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b7b, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4d9f78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 559 | `0x4d9f78` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x4d9f78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005ba, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x4d9f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 562 | `0x4d9f7c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4d9f7c` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4d9f7c` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4d9f7c` | **PTRSUB** | `(unique, 0x10000f89, 8)` | `(unique, 0x10000b93, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x4d9f7c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f89, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x4d9f80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 568 | `0x4d9f80` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x4d9f80` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005da, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x4d9f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 571 | `0x4d9f84` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4d9f84` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x4d9f84` | **PTRSUB** | `(unique, 0x10000bab, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4d9f84` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(unique, 0x10000bab, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4d9f84` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f99, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x4d9f88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 577 | `0x4d9f88` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4d9f88` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005fa, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x4d9f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 580 | `0x4d9f8c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4d9f8c` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4d9f8c` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0x1000060a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4d9f8c` | **PTRSUB** | `(unique, 0x10000fa9, 8)` | `(unique, 0x10000bc3, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4d9f8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fa9, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x4d9f90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 586 | `0x4d9f90` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4d9f90` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000061a, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x4d9f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 589 | `0x4d9f94` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4d9f94` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x4d9f94` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4d9f94` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(unique, 0x10000bdb, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x4d9f94` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fb9, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x4d9f98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 595 | `0x4d9f98` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x4d9f98` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000063a, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x4d9f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 598 | `0x4d9f9c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4d9f9c` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x4d9f9c` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x4d9f9c` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(unique, 0x10000bf3, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x4d9f9c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fc9, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x4d9fa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 604 | `0x4d9fa0` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x4d9fa0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000065a, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x4d9fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 607 | `0x4d9fa4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4d9fa4` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4d9fa4` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4d9fa4` | **PTRSUB** | `(unique, 0x10000fd9, 8)` | `(unique, 0x10000c0b, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x4d9fa4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fd9, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x4d9fa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 613 | `0x4d9fa8` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x4d9fa8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000067a, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x4d9fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 616 | `0x4d9fac` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4d9fac` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4d9fac` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(unique, 0x1000068a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x4d9fac` | **PTRSUB** | `(unique, 0x10000fe9, 8)` | `(unique, 0x10000c23, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x4d9fac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fe9, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x4d9fb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 622 | `0x4d9fb0` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x4d9fb0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000069a, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x4d9fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 625 | `0x4d9fb4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4d9fb4` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4d9fb4` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x4d9fb4` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(unique, 0x10000c3b, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4d9fb4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ff9, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x4d9fb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 631 | `0x4d9fb8` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4d9fb8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006ba, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x4d9fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 634 | `0x4d9fbc` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4d9fbc` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x4d9fbc` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x4d9fbc` | **PTRSUB** | `(unique, 0x10001009, 8)` | `(unique, 0x10000c53, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x4d9fbc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001009, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x4d9fc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 640 | `0x4d9fc0` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x4d9fc0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006da, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x4d9fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 643 | `0x4d9fc4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4d9fc4` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x4d9fc4` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x4d9fc4` | **PTRSUB** | `(unique, 0x10001019, 8)` | `(unique, 0x10000c6b, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x4d9fc4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001019, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x4d9fc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 649 | `0x4d9fc8` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x4d9fc8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006fa, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x4d9fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 652 | `0x4d9fcc` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4d9fcc` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x4d9fcc` | **PTRSUB** | `(unique, 0x10000c83, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x4d9fcc` | **PTRSUB** | `(unique, 0x10001029, 8)` | `(unique, 0x10000c83, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x4d9fcc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001029, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x4d9fd0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 658 | `0x4d9fd0` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x4d9fd0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000071a, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x4d9fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 661 | `0x4d9fd4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4d9fd4` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x4d9fd4` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(unique, 0x1000072a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4d9fd4` | **PTRSUB** | `(unique, 0x10001039, 8)` | `(unique, 0x10000c9b, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x4d9fd4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001039, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x4d9fd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 667 | `0x4d9fd8` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x4d9fd8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000073a, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x4d9fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 670 | `0x4d9fdc` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4d9fdc` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x4d9fdc` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4d9fdc` | **PTRSUB** | `(unique, 0x10001049, 8)` | `(unique, 0x10000cb3, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x4d9fdc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001049, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x4d9fe0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 676 | `0x4d9fe0` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4d9fe0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000075a, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x4d9fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 679 | `0x4d9fe4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4d9fe4` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x4d9fe4` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4d9fe4` | **PTRSUB** | `(unique, 0x10001059, 8)` | `(unique, 0x10000ccb, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x4d9fe4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001059, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x4d9fe8` | **CALL** | `` | `(ram, 0x32abc0, 8), (unique, 0x100015fb, 8)` | Direct function call |
| 685 | `0x4d9fe8` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4d9fe8` | **CAST** | `(unique, 0x100015fb, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 687 | `0x4d9fec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 688 | `0x4d9fec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x4d9ff4` | **CALL** | `` | `(ram, 0x31c890, 8), (unique, 0x10001603, 8), (register, 0x4008, 4)` | Direct function call |
| 690 | `0x4d9ff4` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 691 | `0x4d9ff4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4d9ff4` | **CAST** | `(unique, 0x10001603, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 693 | `0x4d9ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 694 | `0x4d9ff8` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x4d9ff8` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x4d9ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cdb, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x4d9ffc` | **INT_AND** | `(unique, 0x10001613, 8)` | `(unique, 0x1000160b, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 698 | `0x4d9ffc` | **CAST** | `(unique, 0x1000160b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 699 | `0x4d9ffc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001613, 8)` | Type cast without changing bit representation |
| 700 | `0x4da000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 701 | `0x4da000` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4da000` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x4da000` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(unique, 0x10000792, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x4da000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ceb, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x4da004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 706 | `0x4da004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x4da008` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000161b, 8), (const, 0x400000000000000, 8)` | Bitwise OR |
| 708 | `0x4da008` | **CAST** | `(unique, 0x1000161b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 709 | `0x4da00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 710 | `0x4da00c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4da00c` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x4da00c` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x4da00c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cfb, 8), (const, 0x5ee, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x4da010` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 715 | `0x4da010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x4da014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 717 | `0x4da014` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4da014` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x4da014` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x4da014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d0b, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x4da018` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 722 | `0x4da018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4da01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 724 | `0x4da01c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4da01c` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x4da01c` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(unique, 0x100007da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x4da01c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d1b, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4da020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 729 | `0x4da020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4da024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 731 | `0x4da024` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4da024` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x4da024` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x4da024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d2b, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x4da028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 736 | `0x4da028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x4da02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001623, 8)` | Store value to memory address |
| 738 | `0x4da02c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4da02c` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x4da02c` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x1000080a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4da02c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d3b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4da02c` | **CAST** | `(unique, 0x10001623, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 743 | `0x4da030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 744 | `0x4da030` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4da030` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x4da030` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x4da030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d4b, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x4da038` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 749 | `0x4da038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x4da03c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 751 | `0x4da03c` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x4da03c` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000832, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x4da03c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d5b, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x4da040` | **INT_AND** | `(unique, 0x100001a1, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 755 | `0x4da040` | **INT_AND** | `(unique, 0x100001a0, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 756 | `0x4da040` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001a0, 1), (unique, 0x100001a1, 1)` | Bitwise OR |
| 757 | `0x4da044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 758 | `0x4da044` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4da044` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x4da044` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000842, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x4da044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d6b, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x4da048` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 763 | `0x4da048` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x4da04c` | **INT_NOTEQUAL** | `(unique, 0x1000150c, 1)` | `(unique, 0x1000150f, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 765 | `0x4da04c` | **CBRANCH** | `` | `(ram, 0x4d9f48, 1), (unique, 0x1000150c, 1)` | Conditional branch based on boolean condition |
| 766 | `0x4da04c` | **INT_AND** | `(unique, 0x1000150f, 2)` | `(unique, 0x1000150a, 2), (const, 0x1, 2)` | Bitwise AND |
| 767 | `0x4da04c` | **MULTIEQUAL** | `(unique, 0x1000150a, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x4da04c` | **MULTIEQUAL** | `(unique, 0x1000150d, 2)` | `(ram, 0x95fba0, 2), (ram, 0x95fba0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x4da050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 770 | `0x4da050` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x4da050` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x1000085a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x4da050` | **PTRSUB** | `(unique, 0x100010b9, 8)` | `(unique, 0x10000d7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x4da050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010b9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x4da054` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100015cb, 4), (const, 0x40000, 4)` | Bitwise OR |
| 775 | `0x4da054` | **CAST** | `(unique, 0x100015cb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 776 | `0x4da058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100015cf, 4)` | Store value to memory address |
| 777 | `0x4da058` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x1000150d, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4da058` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x4da058` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(unique, 0x1000086a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x4da058` | **PTRSUB** | `(unique, 0x100010c9, 8)` | `(unique, 0x10000d8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x4da058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010c9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x4da058` | **CAST** | `(unique, 0x100015cf, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 783 | `0x4da05c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 784 | `0x4da05c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x4da064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 786 | `0x4da064` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x4da064` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(unique, 0x10000882, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x4da064` | **PTRSUB** | `(unique, 0x100010d9, 8)` | `(unique, 0x10000d9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x4da064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010d9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x4da068` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100015d3, 4), (const, 0x80000, 4)` | Bitwise OR |
| 791 | `0x4da068` | **CAST** | `(unique, 0x100015d3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 792 | `0x4da06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100015d7, 4)` | Store value to memory address |
| 793 | `0x4da06c` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x10001501, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4da06c` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x4da06c` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(unique, 0x10000892, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x4da06c` | **PTRSUB** | `(unique, 0x100010e9, 8)` | `(unique, 0x10000dab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x4da06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010e9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x4da06c` | **CAST** | `(unique, 0x100015d7, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 799 | `0x4da070` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 800 | `0x4da070` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x4da074` | **INT_NOTEQUAL** | `(unique, 0x100014f0, 1)` | `(unique, 0x100014f3, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 802 | `0x4da074` | **CBRANCH** | `` | `(ram, 0x4d9f50, 1), (unique, 0x100014f0, 1)` | Conditional branch based on boolean condition |
| 803 | `0x4da074` | **INT_RIGHT** | `(unique, 0x100014f5, 2)` | `(unique, 0x100014ee, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 804 | `0x4da074` | **INT_AND** | `(unique, 0x100014f3, 2)` | `(unique, 0x100014f5, 2), (const, 0x1, 2)` | Bitwise AND |
| 805 | `0x4da074` | **MULTIEQUAL** | `(unique, 0x100014ee, 2)` | `(unique, 0x4a500, 2), (unique, 0x100014ff, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4da074` | **MULTIEQUAL** | `(unique, 0x100014f1, 2)` | `(ram, 0x95fba0, 2), (unique, 0x10001501, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4da078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 808 | `0x4da078` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x4da078` | **PTRSUB** | `(unique, 0x10000dbb, 8)` | `(unique, 0x100008aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x4da078` | **PTRSUB** | `(unique, 0x100010f9, 8)` | `(unique, 0x10000dbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x4da078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010f9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x4da07c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100015db, 4), (const, 0x800000, 4)` | Bitwise OR |
| 813 | `0x4da07c` | **CAST** | `(unique, 0x100015db, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 814 | `0x4da080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100015df, 4)` | Store value to memory address |
| 815 | `0x4da080` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x100014f1, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4da080` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x4da080` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0x100008ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x4da080` | **PTRSUB** | `(unique, 0x10001109, 8)` | `(unique, 0x10000dcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x4da080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001109, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x4da080` | **CAST** | `(unique, 0x100015df, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 821 | `0x4da084` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 822 | `0x4da084` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x4da08c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 824 | `0x4da08c` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x4da08c` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(unique, 0x100008d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x4da08c` | **PTRSUB** | `(unique, 0x10001119, 8)` | `(unique, 0x10000ddb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x4da08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001119, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x4da090` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100015e3, 4), (const, 0x100000, 4)` | Bitwise OR |
| 829 | `0x4da090` | **CAST** | `(unique, 0x100015e3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 830 | `0x4da094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100015e7, 4)` | Store value to memory address |
| 831 | `0x4da094` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x100014dd, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4da094` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x4da094` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(unique, 0x100008e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x4da094` | **PTRSUB** | `(unique, 0x10001129, 8)` | `(unique, 0x10000deb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x4da094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001129, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x4da094` | **CAST** | `(unique, 0x100015e7, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 837 | `0x4da098` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 838 | `0x4da098` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x4da09c` | **INT_NOTEQUAL** | `(unique, 0x100014c4, 1)` | `(unique, 0x100014c7, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 840 | `0x4da09c` | **CBRANCH** | `` | `(ram, 0x4d9f58, 1), (unique, 0x100014c4, 1)` | Conditional branch based on boolean condition |
| 841 | `0x4da09c` | **INT_RIGHT** | `(unique, 0x100014c9, 2)` | `(unique, 0x100014c2, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 842 | `0x4da09c` | **INT_AND** | `(unique, 0x100014c7, 2)` | `(unique, 0x100014c9, 2), (const, 0x1, 2)` | Bitwise AND |
| 843 | `0x4da09c` | **MULTIEQUAL** | `(unique, 0x100014c2, 2)` | `(unique, 0x4a500, 2), (unique, 0x100014db, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x4da09c` | **MULTIEQUAL** | `(unique, 0x100014c5, 2)` | `(ram, 0x95fba0, 2), (unique, 0x100014dd, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4da0a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 846 | `0x4da0a0` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x4da0a0` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(unique, 0x100008fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x4da0a0` | **PTRSUB** | `(unique, 0x10001139, 8)` | `(unique, 0x10000dfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x4da0a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001139, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x4da0a4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100015eb, 4), (const, 0x200000, 4)` | Bitwise OR |
| 851 | `0x4da0a4` | **CAST** | `(unique, 0x100015eb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 852 | `0x4da0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100015ef, 4)` | Store value to memory address |
| 853 | `0x4da0a8` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x100014c5, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4da0a8` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x4da0a8` | **PTRSUB** | `(unique, 0x10000e0b, 8)` | `(unique, 0x1000090a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x4da0a8` | **PTRSUB** | `(unique, 0x10001149, 8)` | `(unique, 0x10000e0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x4da0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001149, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x4da0a8` | **CAST** | `(unique, 0x100015ef, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 859 | `0x4da0ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 860 | `0x4da0ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x4da0c0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10000000020000, 8)` | Bitwise OR |
| 862 | `0x4da0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100015f3, 8)` | Store value to memory address |
| 863 | `0x4da0c4` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x100014a9, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4da0c4` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x4da0c4` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(unique, 0x10000922, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x4da0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e1b, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x4da0c4` | **CAST** | `(unique, 0x100015f3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 868 | `0x4da0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 869 | `0x4da0c8` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(ram, 0x95fba0, 2), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4da0c8` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x4da0c8` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(unique, 0x10000932, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x4da0c8` | **PTRSUB** | `(unique, 0x10001161, 8)` | `(unique, 0x10000e2b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x4da0c8` | **PTRSUB** | `(unique, 0x10001329, 8)` | `(unique, 0x10001161, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x4da0c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001329, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x4da0cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 876 | `0x4da0cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x4da0d0` | **INT_NOTEQUAL** | `(unique, 0x10001488, 1)` | `(unique, 0x1000148b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 878 | `0x4da0d0` | **CBRANCH** | `` | `(ram, 0x4d9f60, 1), (unique, 0x10001488, 1)` | Conditional branch based on boolean condition |
| 879 | `0x4da0d0` | **INT_RIGHT** | `(unique, 0x1000148d, 2)` | `(unique, 0x10001486, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 880 | `0x4da0d0` | **INT_AND** | `(unique, 0x1000148b, 2)` | `(unique, 0x1000148d, 2), (const, 0x1, 2)` | Bitwise AND |
| 881 | `0x4da0d0` | **MULTIEQUAL** | `(unique, 0x10001486, 2)` | `(unique, 0x4a500, 2), (unique, 0x100014a7, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x4da0d0` | **MULTIEQUAL** | `(unique, 0x10001489, 2)` | `(ram, 0x95fba0, 2), (unique, 0x100014a9, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x4da0d4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x20000, 4)` | Bitwise OR |
| 884 | `0x4da0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 885 | `0x4da0d8` | **INDIRECT** | `(ram, 0x95fba0, 2)` | `(unique, 0x10001489, 2), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4da0d8` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x4da0d8` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(unique, 0x1000094a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x4da0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3b, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x4da0dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 890 | `0x4da0dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x4da0e0` | **INT_NOTEQUAL** | `(unique, 0x10000976, 1)` | `(unique, 0x10000987, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 892 | `0x4da0e0` | **CBRANCH** | `` | `(ram, 0x4d9f64, 1), (unique, 0x10000976, 1)` | Conditional branch based on boolean condition |
| 893 | `0x4da0e0` | **INT_RIGHT** | `(unique, 0x10000989, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 894 | `0x4da0e0` | **INT_AND** | `(unique, 0x10000987, 2)` | `(unique, 0x10000989, 2), (const, 0x1, 2)` | Bitwise AND |
| 895 | `0x4da0e0` | **MULTIEQUAL** | `(unique, 0x10000972, 4)` | `(unique, 0x59b00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x4da0e0` | **MULTIEQUAL** | `(unique, 0x10000977, 2)` | `(ram, 0x95fba0, 2), (unique, 0x10001489, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x4da0e0` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x10001486, 2)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar11 | (register, 0x4040, 8) | ? | — | 801 | 5513 | 4712 |
| CVar11 | (register, 0x4048, 8) | ? | — | 630 | 5496 | 4866 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 593 | 4805 | 4212 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 61 | 2908 | 2847 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 61 | 4718 | 4657 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 29 | 2908 | 2879 |
| uVar12 | (register, 0x4048, 8) | ? | — | 640 | 871 | 231 |
| fVar15 | (unique, 0x48f00, 4) | ? | — | 500 | 518 | 18 |
| fVar15 | (register, 0x5040, 4) | ? | — | 549 | 579 | 30 |
| fVar14 | (unique, 0x48000, 4) | ? | — | 495 | 514 | 19 |
| fVar14 | (register, 0x5020, 4) | ? | — | 535 | 573 | 38 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 4216 | 4972 | 756 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 859 | 4972 | 4113 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 878 | 5348 | 4470 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 893 | 5377 | 4484 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 908 | 5400 | 4492 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 923 | 5421 | 4498 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 938 | 5436 | 4498 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 953 | 5449 | 4496 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 978 | 5456 | 4478 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 652 | 5456 | 4804 |
| uVar4 | (unique, 0x10001486, 2) | ? | — | 4214 | 5348 | 1134 |
| uVar4 | (unique, 0x100014a7, 2) | ? | — | 4256 | 5377 | 1121 |
| uVar4 | (unique, 0x100014c2, 2) | ? | — | 4210 | 5400 | 1190 |
| uVar4 | (unique, 0x100014db, 2) | ? | — | 4250 | 5421 | 1171 |
| uVar4 | (unique, 0x100014ee, 2) | ? | — | 4206 | 5436 | 1230 |
| uVar4 | (unique, 0x100014ff, 2) | ? | — | 4244 | 5449 | 1205 |
| uVar4 | (unique, 0x1000150a, 2) | ? | — | 4203 | 5456 | 1253 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 828 | 834 | 6 |
| cVar6 | (unique, 0x4ab00, 1) | ? | — | 528 | 2826 | 2298 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 525 | 2720 | 2195 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 632 | 649 | 17 |
| iVar8 | (register, 0x4000, 4) | ? | — | 48 | 2202 | 2154 |
| bVar7 | (register, 0x4000, 1) | ? | — | 116 | 119 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 137 | 140 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 158 | 161 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 179 | 182 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 200 | 203 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 221 | 224 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 242 | 245 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 263 | 266 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 284 | 287 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 305 | 308 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 326 | 329 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 347 | 350 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 368 | 371 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 389 | 392 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 410 | 413 | 3 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 435 | 5474 | 5039 |
| this_00 | (register, 0x4000, 8) | ? | — | 479 | 5489 | 5010 |
| this_00 | (register, 0x4000, 8) | ? | — | 988 | 5484 | 4496 |
| this_00 | (register, 0x4000, 8) | ? | — | 1028 | 5490 | 4462 |
| this_00 | (register, 0x4000, 8) | ? | — | 1039 | 2905 | 1866 |
| this_00 | (register, 0x4000, 8) | ? | — | 1050 | 5491 | 4441 |
| this_00 | (register, 0x4000, 8) | ? | — | 1063 | 5492 | 4429 |
| this_00 | (register, 0x4000, 8) | ? | — | 1074 | 5493 | 4419 |
| this_00 | (register, 0x4000, 8) | ? | — | 998 | 5485 | 4487 |
| this_00 | (register, 0x4000, 8) | ? | — | 1017 | 5486 | 4469 |
| this_00 | (register, 0x40a0, 8) | ? | — | 836 | 5510 | 4674 |
| this_00 | (register, 0x40a0, 8) | ? | — | 2905 | 4763 | 1858 |
| this | (register, 0x4000, 8) | ? | — | 4714 | 5466 | 752 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 638 | 4953 | 4315 |
| uVar2 | (unique, 0x59b00, 4) | ? | — | 854 | 4953 | 4099 |
| uVar2 | (unique, 0x10000972, 4) | ? | — | 694 | 4953 | 4259 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 476 | 5477 | 5001 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStoredCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar13 | (register, 0x40a0, 8) | 0x4d9b88 | INT_ADD@0x4d9b88, INT_ADD@0x4d9b9c |
| uVar4 | (unique, 0x4a500, 2) | 0x4da0e0 | INT_RIGHT@0x4da0e0 |
| uVar4 | (unique, 0x10001486, 2) | 0x4da0d0 | INT_RIGHT@0x4da0d0, MULTIEQUAL@0x4da0e0 |
| uVar4 | (unique, 0x100014a7, 2) | 0x4d9f58 | INT_RIGHT@0x4d9f58, MULTIEQUAL@0x4da0d0 |
| uVar4 | (unique, 0x100014c2, 2) | 0x4da09c | INT_RIGHT@0x4da09c, MULTIEQUAL@0x4d9f58 |
| uVar4 | (unique, 0x100014db, 2) | 0x4d9f50 | INT_RIGHT@0x4d9f50, MULTIEQUAL@0x4da09c |
| uVar4 | (unique, 0x100014ee, 2) | 0x4da074 | INT_RIGHT@0x4da074, MULTIEQUAL@0x4d9f50 |
| uVar4 | (unique, 0x100014ff, 2) | 0x4d9f48 | INT_RIGHT@0x4d9f48, MULTIEQUAL@0x4da074 |
| uVar4 | (unique, 0x1000150a, 2) | 0x4da04c | INT_AND@0x4da04c, MULTIEQUAL@0x4d9f48 |
| this_00 | (register, 0x40a0, 8) | 0x4d9e58 | PTRSUB@0x4d9e58, PTRSUB@0x4d9e68, PTRSUB@0x4d9e78, PTRSUB@0x4d9e84, PTRSUB@0x4d9e9c, PT... |
| this_00 | (register, 0x40a0, 8) | 0x4d9e30 | PTRSUB@0x4d9e30, PTRSUB@0x4d9e38, MULTIEQUAL@0x4d9e58 |
| uVar2 | (unique, 0x10000972, 4) | 0x4da0e0 | INT_OR@0x4d9f64 |

### SSA Def-Use Graph

Nodes: 65 | Edges: 289

## Decompiler AST

Nodes: 1864 | Edges: 1863

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d9b60 | — |
| block_1 | BlockNode | B1 | 0x4d9b88 | — |
| block_2 | BlockNode | B2 | 0x4d9b94 | — |
| block_3 | BlockNode | B3 | 0x4d9b9c | — |
| block_4 | BlockNode | B4 | 0x4d9ba8 | — |
| block_5 | BlockNode | B5 | 0x4d9bc8 | — |
| block_6 | BlockNode | B6 | 0x4d9bd4 | — |
| block_7 | BlockNode | B7 | 0x4d9bdc | — |
| block_8 | BlockNode | B8 | 0x4d9be8 | — |
| block_9 | BlockNode | B9 | 0x4d9bf0 | — |
| block_10 | BlockNode | B10 | 0x4d9bfc | — |
| block_11 | BlockNode | B11 | 0x4d9c04 | — |
| block_12 | BlockNode | B12 | 0x4d9c10 | — |
| block_13 | BlockNode | B13 | 0x4d9c18 | — |
| block_14 | BlockNode | B14 | 0x4d9c24 | — |
| block_15 | BlockNode | B15 | 0x4d9c2c | — |
| block_16 | BlockNode | B16 | 0x4d9c38 | — |
| block_17 | BlockNode | B17 | 0x4d9c40 | — |
| block_18 | BlockNode | B18 | 0x4d9c4c | — |
| block_19 | BlockNode | B19 | 0x4d9c54 | — |
| block_20 | BlockNode | B20 | 0x4d9c60 | — |
| block_21 | BlockNode | B21 | 0x4d9c68 | — |
| block_22 | BlockNode | B22 | 0x4d9c74 | — |
| block_23 | BlockNode | B23 | 0x4d9c7c | — |
| block_24 | BlockNode | B24 | 0x4d9c88 | — |
| block_25 | BlockNode | B25 | 0x4d9c90 | — |
| block_26 | BlockNode | B26 | 0x4d9c9c | — |
| block_27 | BlockNode | B27 | 0x4d9ca4 | — |
| block_28 | BlockNode | B28 | 0x4d9cb0 | — |
| block_29 | BlockNode | B29 | 0x4d9cb8 | — |
| block_30 | BlockNode | B30 | 0x4d9cc4 | — |
| block_31 | BlockNode | B31 | 0x4d9ccc | — |
| block_32 | BlockNode | B32 | 0x4d9cd8 | — |
| block_33 | BlockNode | B33 | 0x4d9ce0 | — |
| block_34 | BlockNode | B34 | 0x4d9cec | — |
| block_35 | BlockNode | B35 | 0x4d9d54 | — |
| block_36 | BlockNode | B36 | 0x4d9cf4 | — |
| block_37 | BlockNode | B37 | 0x4d9e40 | — |
| block_38 | BlockNode | B38 | 0x4d9e18 | — |
| block_39 | BlockNode | B39 | 0x4d9dfc | — |
| block_40 | BlockNode | B40 | 0x4d9e30 | — |
| block_41 | BlockNode | B41 | 0x4d9ddc | — |
| block_42 | BlockNode | B42 | 0x4d9dc0 | — |
| block_43 | BlockNode | B43 | 0x4d9da4 | — |
| block_44 | BlockNode | B44 | 0x4d9d88 | — |
| block_45 | BlockNode | B45 | 0x4d9d6c | — |
| block_46 | BlockNode | B46 | 0x4d9d38 | — |
| block_47 | BlockNode | B47 | 0x4d9e58 | — |
| block_48 | BlockNode | B48 | 0x4da038 | — |
| block_49 | BlockNode | B49 | 0x4d9f40 | — |
| block_50 | BlockNode | B50 | 0x4da04c | — |
| block_51 | BlockNode | B51 | 0x4da050 | — |
| block_52 | BlockNode | B52 | 0x4d9f48 | — |
| block_53 | BlockNode | B53 | 0x4da064 | — |
| block_54 | BlockNode | B54 | 0x4da074 | — |
| block_55 | BlockNode | B55 | 0x4da078 | — |
| block_56 | BlockNode | B56 | 0x4d9f50 | — |
| block_57 | BlockNode | B57 | 0x4da08c | — |
| block_58 | BlockNode | B58 | 0x4da09c | — |
| block_59 | BlockNode | B59 | 0x4da0a0 | — |
| block_60 | BlockNode | B60 | 0x4d9f58 | — |
| block_61 | BlockNode | B61 | 0x4da0b4 | — |
| block_62 | BlockNode | B62 | 0x4da0d0 | — |
| block_63 | BlockNode | B63 | 0x4da0d4 | — |
| block_64 | BlockNode | B64 | 0x4da0e0 | — |
| block_65 | BlockNode | B65 | 0x4d9f64 | — |
| block_66 | BlockNode | B66 | 0x4d9d58 | — |
| stmt_0 | StmtNode | load | 0x4d9b74 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d9b74 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_4 | StmtNode | call | 0x4d9b7c | 2 |
| expr_5 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d9b7c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d9b7c | 4 |
| expr_9 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d9b80 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4d9b88 | 6 |
| expr_13 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d9b88 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d9b88 | 8 |
| expr_17 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d9b88 | 9 |
| expr_19 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d9b88 | 10 |
| expr_21 | ExprNode | (unique, 0x10001559, 8) (unique, 0x10001551, 8), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d9b88 | 11 |
| expr_23 | ExprNode | (unique, 0x10001551, 8) (unique, 0x10000212, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d9b88 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10001559, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d9b8c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d9b8c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x4c700, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x4d9b90 | 15 |
| expr_31 | ExprNode | None (ram, 0x4d9b9c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4d9b98 | 16 |
| expr_33 | ExprNode | None (ram, 0x31e510, 8), (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d9b98 | 17 |
| expr_35 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d9b9c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d9b9c | 19 |
| expr_39 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d9ba0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1e, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4d9ba4 | 21 |
| expr_43 | ExprNode | None (ram, 0x4d9b88, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4d9bac | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d9bac | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d9bac | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4d9bbc | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d9bbc | 26 |
| expr_53 | ExprNode | (unique, 0x100001e2, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d9bbc | 27 |
| expr_55 | ExprNode | (unique, 0x10000962, 8) (unique, 0x100001e2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x4d9bbc | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000962, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d9bc0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4d9bc4 | 30 |
| expr_61 | ExprNode | None (ram, 0x4d9d54, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4d9bc8 | 31 |
| expr_63 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d9bc8 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d9bcc | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d9bcc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x4d9bd0 | 35 |
| expr_71 | ExprNode | None (ram, 0x4d9bdc, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | call | 0x4d9bd4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d9bd4 | 37 |
| expr_75 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x74, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d9bd8 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4d9bd8 | 39 |
| expr_79 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4d9bdc | 40 |
| expr_81 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d9bdc | 41 |
| expr_83 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d9bdc | 42 |
| expr_85 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d9bdc | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000023a, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d9be0 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d9be0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x4d9be4 | 46 |
| expr_93 | ExprNode | None (ram, 0x4d9bf0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | call | 0x4d9be8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d9be8 | 48 |
| expr_97 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x89, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d9bec | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x4d9bec | 50 |
| expr_101 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | load | 0x4d9bf0 | 51 |
| expr_103 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d9bf0 | 52 |
| expr_105 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d9bf0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d9bf0 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024a, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d9bf4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d9bf4 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x4d9bf8 | 57 |
| expr_115 | ExprNode | None (ram, 0x4d9c04, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | call | 0x4d9bfc | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d9bfc | 59 |
| expr_119 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x9e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d9c00 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x4d9c00 | 61 |
| expr_123 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x4d9c04 | 62 |
| expr_125 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d9c04 | 63 |
| expr_127 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d9c04 | 64 |
| expr_129 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d9c04 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000025a, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d9c08 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d9c08 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x4d9c0c | 68 |
| expr_137 | ExprNode | None (ram, 0x4d9c18, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | call | 0x4d9c10 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d9c10 | 70 |
| expr_141 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0xb3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d9c14 | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x4d9c14 | 72 |
| expr_145 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | load | 0x4d9c18 | 73 |
| expr_147 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d9c18 | 74 |
| expr_149 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d9c18 | 75 |
| expr_151 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d9c18 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000026a, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d9c1c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d9c1c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x4d9c20 | 79 |
| expr_159 | ExprNode | None (ram, 0x4d9c2c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | call | 0x4d9c24 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d9c24 | 81 |
| expr_163 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0xc8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d9c28 | 82 |
| expr_165 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x4d9c28 | 83 |
| expr_167 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_168 | StmtNode | load | 0x4d9c2c | 84 |
| expr_169 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d9c2c | 85 |
| expr_171 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d9c2c | 86 |
| expr_173 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d9c2c | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000027a, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d9c30 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d9c30 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_180 | StmtNode | branch | 0x4d9c34 | 90 |
| expr_181 | ExprNode | None (ram, 0x4d9c40, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x4d9c38 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d9c38 | 92 |
| expr_185 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0xdd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d9c3c | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x4d9c3c | 94 |
| expr_189 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | load | 0x4d9c40 | 95 |
| expr_191 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d9c40 | 96 |
| expr_193 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d9c40 | 97 |
| expr_195 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d9c40 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028a, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d9c44 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d9c44 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x4d9c48 | 101 |
| expr_203 | ExprNode | None (ram, 0x4d9c54, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | call | 0x4d9c4c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d9c4c | 103 |
| expr_207 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0xf2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d9c50 | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x4d9c50 | 105 |
| expr_211 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | load | 0x4d9c54 | 106 |
| expr_213 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d9c54 | 107 |
| expr_215 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d9c54 | 108 |
| expr_217 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d9c54 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000029a, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d9c58 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d9c58 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_224 | StmtNode | branch | 0x4d9c5c | 112 |
| expr_225 | ExprNode | None (ram, 0x4d9c68, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | call | 0x4d9c60 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d9c60 | 114 |
| expr_229 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x107, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d9c64 | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x4d9c64 | 116 |
| expr_233 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | load | 0x4d9c68 | 117 |
| expr_235 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d9c68 | 118 |
| expr_237 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d9c68 | 119 |
| expr_239 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d9c68 | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002aa, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d9c6c | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d9c6c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x4d9c70 | 123 |
| expr_247 | ExprNode | None (ram, 0x4d9c7c, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | call | 0x4d9c74 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d9c74 | 125 |
| expr_251 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x11c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d9c78 | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x4d9c78 | 127 |
| expr_255 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | load | 0x4d9c7c | 128 |
| expr_257 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d9c7c | 129 |
| expr_259 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d9c7c | 130 |
| expr_261 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d9c7c | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ba, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d9c80 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d9c80 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x4d9c84 | 134 |
| expr_269 | ExprNode | None (ram, 0x4d9c90, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | call | 0x4d9c88 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d9c88 | 136 |
| expr_273 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x131, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d9c8c | 137 |
| expr_275 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x4d9c8c | 138 |
| expr_277 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_278 | StmtNode | load | 0x4d9c90 | 139 |
| expr_279 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d9c90 | 140 |
| expr_281 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d9c90 | 141 |
| expr_283 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d9c90 | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ca, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d9c94 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d9c94 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_290 | StmtNode | branch | 0x4d9c98 | 145 |
| expr_291 | ExprNode | None (ram, 0x4d9ca4, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | call | 0x4d9c9c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d9c9c | 147 |
| expr_295 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x146, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d9ca0 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x4d9ca0 | 149 |
| expr_299 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | load | 0x4d9ca4 | 150 |
| expr_301 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d9ca4 | 151 |
| expr_303 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d9ca4 | 152 |
| expr_305 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d9ca4 | 153 |
| expr_307 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002da, 8), (const, 0xb, 8), (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d9ca8 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d9ca8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x4d9cac | 156 |
| expr_313 | ExprNode | None (ram, 0x4d9cb8, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | call | 0x4d9cb0 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d9cb0 | 158 |
| expr_317 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x15b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d9cb4 | 159 |
| expr_319 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x4d9cb4 | 160 |
| expr_321 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_322 | StmtNode | load | 0x4d9cb8 | 161 |
| expr_323 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d9cb8 | 162 |
| expr_325 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d9cb8 | 163 |
| expr_327 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d9cb8 | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ea, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d9cbc | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d9cbc | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_334 | StmtNode | branch | 0x4d9cc0 | 167 |
| expr_335 | ExprNode | None (ram, 0x4d9ccc, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | call | 0x4d9cc4 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d9cc4 | 169 |
| expr_339 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x170, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d9cc8 | 170 |
| expr_341 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x4d9cc8 | 171 |
| expr_343 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_344 | StmtNode | load | 0x4d9ccc | 172 |
| expr_345 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4d9ccc | 173 |
| expr_347 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d9ccc | 174 |
| expr_349 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d9ccc | 175 |
| expr_351 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002fa, 8), (const, 0xd, 8), (const, 0x2, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d9cd0 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d9cd0 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_356 | StmtNode | branch | 0x4d9cd4 | 178 |
| expr_357 | ExprNode | None (ram, 0x4d9ce0, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | call | 0x4d9cd8 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d9cd8 | 180 |
| expr_361 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x185, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d9cdc | 181 |
| expr_363 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x4d9cdc | 182 |
| expr_365 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_366 | StmtNode | load | 0x4d9ce0 | 183 |
| expr_367 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d9ce0 | 184 |
| expr_369 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d9ce0 | 185 |
| expr_371 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d9ce0 | 186 |
| expr_373 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000030a, 8), (const, 0xe, 8), (const, 0x2, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d9ce4 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4d9ce4 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_378 | StmtNode | branch | 0x4d9ce8 | 189 |
| expr_379 | ExprNode | None (ram, 0x4d9cf4, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | call | 0x4d9cec | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (ram, 0x3285e0, 8), (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d9cec | 191 |
| expr_383 | ExprNode | (ram, 0x95fba0, 2) (ram, 0x95fba0, 2), (const, 0x19a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d9cf0 | 192 |
| expr_385 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x4d9cf0 | 193 |
| expr_387 | ExprNode | None (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4d9cf8 | 194 |
| expr_389 | ExprNode | (unique, 0x10001511, 8) (register, 0x4000, 8), (const, 0x37, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d9cf8 | 195 |
| expr_391 | ExprNode | (unique, 0x10001519, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4d9cf8 | 196 |
| expr_393 | ExprNode | (unique, 0x4d600, 2) (unique, 0x4d601, 1), (unique, 0x4d600, 1) | — | — |
| stmt_394 | StmtNode | load | 0x4d9cf8 | 197 |
| expr_395 | ExprNode | (unique, 0x4d600, 1) (const, 0x1b1, 4), (unique, 0x10001511, 8) | — | — |
| stmt_396 | StmtNode | load | 0x4d9cf8 | 198 |
| expr_397 | ExprNode | (unique, 0x4d601, 1) (const, 0x1b1, 4), (unique, 0x10001519, 8) | — | — |
| stmt_398 | StmtNode | load | 0x4d9d08 | 199 |
| expr_399 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d9d08 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d9d08 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4d9d10 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d9d10 | 203 |
| expr_407 | ExprNode | (unique, 0x100001f2, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4d9d10 | 204 |
| expr_409 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x4d9d14 | 205 |
| expr_411 | ExprNode | (unique, 0x10001521, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4d9d14 | 206 |
| expr_413 | ExprNode | (unique, 0x10001529, 8) (unique, 0x10001521, 8), (const, 0x24, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4d9d14 | 207 |
| expr_415 | ExprNode | (unique, 0x10001531, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4d9d14 | 208 |
| expr_417 | ExprNode | (unique, 0x10001539, 8) (unique, 0x10001531, 8), (const, 0x26, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4d9d14 | 209 |
| expr_419 | ExprNode | (unique, 0x10001541, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4d9d14 | 210 |
| expr_421 | ExprNode | (unique, 0x10001549, 8) (unique, 0x10001541, 8), (const, 0x27, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4d9d14 | 211 |
| expr_423 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x4d9d14 | 212 |
| expr_425 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_426 | StmtNode | load | 0x4d9d14 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10001529, 8) | — | — |
| stmt_428 | StmtNode | load | 0x4d9d14 | 214 |
| expr_429 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10001539, 8) | — | — |
| stmt_430 | StmtNode | load | 0x4d9d14 | 215 |
| expr_431 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10001549, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d9b74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4d9b74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 2 | 0x4d9b7c | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 3 | 0x4d9b7c | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 4 | 0x4d9b7c | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x1c, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x1c, 4) | inferred |
| 5 | 0x4d9b80 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4d9b88 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x4d9b88 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4d9b88 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 9 | 0x4d9b88 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 10 | 0x4d9b88 | (unique, 0x10001559, 8) = (unique, 0x10001551, 8) + (register, 0x40a0, 8) | (unique, 0x10001559, 8) | (unique, 0x10001551, 8), (register, 0x40a0, 8) | exact |
| 11 | 0x4d9b88 | (unique, 0x10001551, 8) = cast((unique, 0x10000212, 8)) | (unique, 0x10001551, 8) | (unique, 0x10000212, 8) | inferred |
| 12 | 0x4d9b88 | (unique, 0xe300, 8) = cast((unique, 0x10001559, 8)) | (unique, 0xe300, 8) | (unique, 0x10001559, 8) | inferred |
| 13 | 0x4d9b8c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x4d9b8c | (register, 0x4000, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4000, 4) | (unique, 0x4c700, 2) | inferred |
| 15 | 0x4d9b90 | if ((register, 0x108, 1)) goto (ram, 0x4d9b9c, 1) |  | (ram, 0x4d9b9c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4d9b98 | (ram, 0x31e510, 8)((register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x31e510, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4d9b98 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x39, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x39, 4) | inferred |
| 18 | 0x4d9b9c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 19 | 0x4d9b9c | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 20 | 0x4d9ba0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1e, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1e, 8) | inferred |
| 21 | 0x4d9ba4 | if ((register, 0x108, 1)) goto (ram, 0x4d9b88, 1) |  | (ram, 0x4d9b88, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4d9bac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x4d9bac | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 24 | 0x4d9bac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 25 | 0x4d9bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x4d9bbc | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 27 | 0x4d9bbc | (unique, 0x10000962, 8) = ptradd((unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000962, 8) | (unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 28 | 0x4d9bbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000962, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000962, 8), (const, 0x10, 8) | inferred |
| 29 | 0x4d9bc0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 30 | 0x4d9bc4 | if ((register, 0x108, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4d9bc8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x4d9bc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 33 | 0x4d9bcc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 34 | 0x4d9bcc | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 35 | 0x4d9bd0 | if ((register, 0x108, 1)) goto (ram, 0x4d9bdc, 1) |  | (ram, 0x4d9bdc, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4d9bd4 | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x4d9bd4 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x74, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x74, 4) | inferred |
| 38 | 0x4d9bd8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 39 | 0x4d9bd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x4d9bdc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x4d9bdc | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 42 | 0x4d9bdc | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 43 | 0x4d9bdc | (unique, 0xbe00, 8) = ptradd((unique, 0x1000023a, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000023a, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 44 | 0x4d9be0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 45 | 0x4d9be0 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 46 | 0x4d9be4 | if ((register, 0x108, 1)) goto (ram, 0x4d9bf0, 1) |  | (ram, 0x4d9bf0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4d9be8 | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x4d9be8 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x89, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x89, 4) | inferred |
| 49 | 0x4d9bec | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 50 | 0x4d9bec | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x4d9bf0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 52 | 0x4d9bf0 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 53 | 0x4d9bf0 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 54 | 0x4d9bf0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000024a, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024a, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 55 | 0x4d9bf4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 56 | 0x4d9bf4 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 57 | 0x4d9bf8 | if ((register, 0x108, 1)) goto (ram, 0x4d9c04, 1) |  | (ram, 0x4d9c04, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4d9bfc | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x4d9bfc | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x9e, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x9e, 4) | inferred |
| 60 | 0x4d9c00 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 61 | 0x4d9c00 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x4d9c04 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x4d9c04 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 64 | 0x4d9c04 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 65 | 0x4d9c04 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000025a, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000025a, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 66 | 0x4d9c08 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 67 | 0x4d9c08 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 68 | 0x4d9c0c | if ((register, 0x108, 1)) goto (ram, 0x4d9c18, 1) |  | (ram, 0x4d9c18, 1), (register, 0x108, 1) | inferred |
| 69 | 0x4d9c10 | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x4d9c10 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0xb3, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0xb3, 4) | inferred |
| 71 | 0x4d9c14 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 72 | 0x4d9c14 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x4d9c18 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x4d9c18 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 75 | 0x4d9c18 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 76 | 0x4d9c18 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000026a, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000026a, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 77 | 0x4d9c1c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 78 | 0x4d9c1c | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 79 | 0x4d9c20 | if ((register, 0x108, 1)) goto (ram, 0x4d9c2c, 1) |  | (ram, 0x4d9c2c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x4d9c24 | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 81 | 0x4d9c24 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0xc8, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0xc8, 4) | inferred |
| 82 | 0x4d9c28 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 83 | 0x4d9c28 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 84 | 0x4d9c2c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x4d9c2c | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 86 | 0x4d9c2c | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 87 | 0x4d9c2c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000027a, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000027a, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 88 | 0x4d9c30 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 89 | 0x4d9c30 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 90 | 0x4d9c34 | if ((register, 0x108, 1)) goto (ram, 0x4d9c40, 1) |  | (ram, 0x4d9c40, 1), (register, 0x108, 1) | inferred |
| 91 | 0x4d9c38 | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 92 | 0x4d9c38 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0xdd, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0xdd, 4) | inferred |
| 93 | 0x4d9c3c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 94 | 0x4d9c3c | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x4d9c40 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x4d9c40 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 97 | 0x4d9c40 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 98 | 0x4d9c40 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000028a, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028a, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 99 | 0x4d9c44 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 100 | 0x4d9c44 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 101 | 0x4d9c48 | if ((register, 0x108, 1)) goto (ram, 0x4d9c54, 1) |  | (ram, 0x4d9c54, 1), (register, 0x108, 1) | inferred |
| 102 | 0x4d9c4c | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 103 | 0x4d9c4c | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0xf2, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0xf2, 4) | inferred |
| 104 | 0x4d9c50 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 105 | 0x4d9c50 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x4d9c54 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 107 | 0x4d9c54 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 108 | 0x4d9c54 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 109 | 0x4d9c54 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000029a, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029a, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 110 | 0x4d9c58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 111 | 0x4d9c58 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 112 | 0x4d9c5c | if ((register, 0x108, 1)) goto (ram, 0x4d9c68, 1) |  | (ram, 0x4d9c68, 1), (register, 0x108, 1) | inferred |
| 113 | 0x4d9c60 | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 114 | 0x4d9c60 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x107, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x107, 4) | inferred |
| 115 | 0x4d9c64 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 116 | 0x4d9c64 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x4d9c68 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x4d9c68 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 119 | 0x4d9c68 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 120 | 0x4d9c68 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002aa, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002aa, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 121 | 0x4d9c6c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 122 | 0x4d9c6c | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 123 | 0x4d9c70 | if ((register, 0x108, 1)) goto (ram, 0x4d9c7c, 1) |  | (ram, 0x4d9c7c, 1), (register, 0x108, 1) | inferred |
| 124 | 0x4d9c74 | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 125 | 0x4d9c74 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x11c, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x11c, 4) | inferred |
| 126 | 0x4d9c78 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 127 | 0x4d9c78 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x4d9c7c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x4d9c7c | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 130 | 0x4d9c7c | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 131 | 0x4d9c7c | (unique, 0xbe00, 8) = ptradd((unique, 0x100002ba, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ba, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 132 | 0x4d9c80 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 133 | 0x4d9c80 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 134 | 0x4d9c84 | if ((register, 0x108, 1)) goto (ram, 0x4d9c90, 1) |  | (ram, 0x4d9c90, 1), (register, 0x108, 1) | inferred |
| 135 | 0x4d9c88 | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 136 | 0x4d9c88 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x131, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x131, 4) | inferred |
| 137 | 0x4d9c8c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 138 | 0x4d9c8c | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 139 | 0x4d9c90 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 140 | 0x4d9c90 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 141 | 0x4d9c90 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 142 | 0x4d9c90 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002ca, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ca, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 143 | 0x4d9c94 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 144 | 0x4d9c94 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 145 | 0x4d9c98 | if ((register, 0x108, 1)) goto (ram, 0x4d9ca4, 1) |  | (ram, 0x4d9ca4, 1), (register, 0x108, 1) | inferred |
| 146 | 0x4d9c9c | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 147 | 0x4d9c9c | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x146, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x146, 4) | inferred |
| 148 | 0x4d9ca0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 149 | 0x4d9ca0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x4d9ca4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 151 | 0x4d9ca4 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 152 | 0x4d9ca4 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 153 | 0x4d9ca4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002da, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002da, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 154 | 0x4d9ca8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 155 | 0x4d9ca8 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 156 | 0x4d9cac | if ((register, 0x108, 1)) goto (ram, 0x4d9cb8, 1) |  | (ram, 0x4d9cb8, 1), (register, 0x108, 1) | inferred |
| 157 | 0x4d9cb0 | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 158 | 0x4d9cb0 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x15b, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x15b, 4) | inferred |
| 159 | 0x4d9cb4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 160 | 0x4d9cb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 161 | 0x4d9cb8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 162 | 0x4d9cb8 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 163 | 0x4d9cb8 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 164 | 0x4d9cb8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002ea, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ea, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 165 | 0x4d9cbc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 166 | 0x4d9cbc | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 167 | 0x4d9cc0 | if ((register, 0x108, 1)) goto (ram, 0x4d9ccc, 1) |  | (ram, 0x4d9ccc, 1), (register, 0x108, 1) | inferred |
| 168 | 0x4d9cc4 | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 169 | 0x4d9cc4 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x170, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x170, 4) | inferred |
| 170 | 0x4d9cc8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 171 | 0x4d9cc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 172 | 0x4d9ccc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 173 | 0x4d9ccc | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 174 | 0x4d9ccc | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 175 | 0x4d9ccc | (unique, 0xbe00, 8) = ptradd((unique, 0x100002fa, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002fa, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 176 | 0x4d9cd0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 177 | 0x4d9cd0 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 178 | 0x4d9cd4 | if ((register, 0x108, 1)) goto (ram, 0x4d9ce0, 1) |  | (ram, 0x4d9ce0, 1), (register, 0x108, 1) | inferred |
| 179 | 0x4d9cd8 | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 180 | 0x4d9cd8 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x185, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x185, 4) | inferred |
| 181 | 0x4d9cdc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 182 | 0x4d9cdc | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 183 | 0x4d9ce0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 184 | 0x4d9ce0 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 185 | 0x4d9ce0 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 186 | 0x4d9ce0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000030a, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000030a, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 187 | 0x4d9ce4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 188 | 0x4d9ce4 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 189 | 0x4d9ce8 | if ((register, 0x108, 1)) goto (ram, 0x4d9cf4, 1) |  | (ram, 0x4d9cf4, 1), (register, 0x108, 1) | inferred |
| 190 | 0x4d9cec | (register, 0x4000, 1) = (ram, 0x3285e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x3285e0, 8), (register, 0x4000, 4) | inferred |
| 191 | 0x4d9cec | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x19a, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x19a, 4) | inferred |
| 192 | 0x4d9cf0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 193 | 0x4d9cf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9d54, 1) |  | (ram, 0x4d9d54, 1), (unique, 0x30c00, 1) | inferred |
| 194 | 0x4d9cf8 | (unique, 0x10001511, 8) = ptrsub((register, 0x4000, 8), (const, 0x37, 8)) | (unique, 0x10001511, 8) | (register, 0x4000, 8), (const, 0x37, 8) | inferred |
| 195 | 0x4d9cf8 | (unique, 0x10001519, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10001519, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 196 | 0x4d9cf8 | (unique, 0x4d600, 2) = piece((unique, 0x4d601, 1), (unique, 0x4d600, 1)) | (unique, 0x4d600, 2) | (unique, 0x4d601, 1), (unique, 0x4d600, 1) | inferred |
| 197 | 0x4d9cf8 | (unique, 0x4d600, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 1) | (const, 0x1b1, 4), (unique, 0x10001511, 8) | exact |
| 198 | 0x4d9cf8 | (unique, 0x4d601, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d601, 1) | (const, 0x1b1, 4), (unique, 0x10001519, 8) | exact |
| 199 | 0x4d9d08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 200 | 0x4d9d08 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 201 | 0x4d9d08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 202 | 0x4d9d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 203 | 0x4d9d10 | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 204 | 0x4d9d10 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f2, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f2, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 205 | 0x4d9d14 | (unique, 0x10001521, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10001521, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 206 | 0x4d9d14 | (unique, 0x10001529, 8) = ptrsub((unique, 0x10001521, 8), (const, 0x24, 8)) | (unique, 0x10001529, 8) | (unique, 0x10001521, 8), (const, 0x24, 8) | inferred |
| 207 | 0x4d9d14 | (unique, 0x10001531, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10001531, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 208 | 0x4d9d14 | (unique, 0x10001539, 8) = ptrsub((unique, 0x10001531, 8), (const, 0x26, 8)) | (unique, 0x10001539, 8) | (unique, 0x10001531, 8), (const, 0x26, 8) | inferred |
| 209 | 0x4d9d14 | (unique, 0x10001541, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10001541, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 210 | 0x4d9d14 | (unique, 0x10001549, 8) = ptrsub((unique, 0x10001541, 8), (const, 0x27, 8)) | (unique, 0x10001549, 8) | (unique, 0x10001541, 8), (const, 0x27, 8) | inferred |
| 211 | 0x4d9d14 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 212 | 0x4d9d14 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 213 | 0x4d9d14 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10001529, 8) | exact |
| 214 | 0x4d9d14 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10001539, 8) | exact |
| 215 | 0x4d9d14 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10001549, 8) | exact |
| 216 | 0x4d9d34 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 217 | 0x4d9d3c | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xbe0, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xbe0, 8) | inferred |
| 218 | 0x4d9d3c | (ram, 0x95fba0, 2) = indirect((unique, 0x4d600, 2), (const, 0x432, 4)) | (ram, 0x95fba0, 2) | (unique, 0x4d600, 2), (const, 0x432, 4) | inferred |
| 219 | 0x4d9d40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 220 | 0x4d9d40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 221 | 0x4d9d4c | (ram, 0x3313a0, 8)((unique, 0x100015b1, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x3313a0, 8), (unique, 0x100015b1, 8), (register, 0x4008, 4),... | inferred |
| 222 | 0x4d9d4c | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 223 | 0x4d9d4c | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x439, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x439, 4) | inferred |
| 224 | 0x4d9d4c | (unique, 0x100015b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100015b1, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x4d9d50 | branch((ram, 0x4d9e58, 1)) |  | (ram, 0x4d9e58, 1) | inferred |
| 226 | 0x4d9d54 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0... | inferred |
| 227 | 0x4d9d58 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 228 | 0x4d9d58 | (ram, 0x95fba0, 2) = copy((ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2) | inferred |
| 229 | 0x4d9d58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x4d9d68 | return (unique, 0x1000162b, 8) |  | (const, 0x0, 8), (unique, 0x1000162b, 8) | inferred |
| 231 | 0x4d9d68 | (ram, 0x95fba0, 2) = copy((ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2) | inferred |
| 232 | 0x4d9d68 | (ram, 0x95fba0, 2) = copy((ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2) | inferred |
| 233 | 0x4d9d68 | return (unique, 0x10001561, 8) |  | (const, 0x0, 8), (unique, 0x10001561, 8) | inferred |
| 234 | 0x4d9d68 | (unique, 0x10001561, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001561, 8) | (register, 0x4000, 8) | inferred |
| 235 | 0x4d9d68 | (unique, 0x1000162b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000162b, 8) | (register, 0x4000, 8) | inferred |
| 236 | 0x4d9d70 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc00, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc00, 8) | inferred |
| 237 | 0x4d9d70 | (ram, 0x95fba0, 2) = indirect((unique, 0x4d600, 2), (const, 0x427, 4)) | (ram, 0x95fba0, 2) | (unique, 0x4d600, 2), (const, 0x427, 4) | inferred |
| 238 | 0x4d9d74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 239 | 0x4d9d74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 240 | 0x4d9d80 | (ram, 0x329100, 8)((unique, 0x100015a9, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x329100, 8), (unique, 0x100015a9, 8), (register, 0x4008, 4),... | inferred |
| 241 | 0x4d9d80 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 242 | 0x4d9d80 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x42e, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x42e, 4) | inferred |
| 243 | 0x4d9d80 | (unique, 0x100015a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100015a9, 8) | (register, 0x4000, 8) | inferred |
| 244 | 0x4d9d84 | branch((ram, 0x4d9e58, 1)) |  | (ram, 0x4d9e58, 1) | inferred |
| 245 | 0x4d9d8c | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc60, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc60, 8) | inferred |
| 246 | 0x4d9d8c | (ram, 0x95fba0, 2) = indirect((unique, 0x4d600, 2), (const, 0x41a, 4)) | (ram, 0x95fba0, 2) | (unique, 0x4d600, 2), (const, 0x41a, 4) | inferred |
| 247 | 0x4d9d90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 248 | 0x4d9d90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 249 | 0x4d9d9c | (ram, 0x31c800, 8)((unique, 0x100015a1, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x31c800, 8), (unique, 0x100015a1, 8), (register, 0x4008, 4),... | inferred |
| 250 | 0x4d9d9c | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 251 | 0x4d9d9c | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x421, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x421, 4) | inferred |
| 252 | 0x4d9d9c | (unique, 0x100015a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100015a1, 8) | (register, 0x4000, 8) | inferred |
| 253 | 0x4d9da0 | branch((ram, 0x4d9e58, 1)) |  | (ram, 0x4d9e58, 1) | inferred |
| 254 | 0x4d9da8 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc68, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc68, 8) | inferred |
| 255 | 0x4d9da8 | (ram, 0x95fba0, 2) = indirect((unique, 0x4d600, 2), (const, 0x40f, 4)) | (ram, 0x95fba0, 2) | (unique, 0x4d600, 2), (const, 0x40f, 4) | inferred |
| 256 | 0x4d9dac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 257 | 0x4d9dac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 258 | 0x4d9db8 | (ram, 0x31b6e0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x31b6e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 259 | 0x4d9db8 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 260 | 0x4d9db8 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x416, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x416, 4) | inferred |
| 261 | 0x4d9dbc | branch((ram, 0x4d9e58, 1)) |  | (ram, 0x4d9e58, 1) | inferred |
| 262 | 0x4d9dc4 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0x9e0, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0x9e0, 8) | inferred |
| 263 | 0x4d9dc4 | (ram, 0x95fba0, 2) = indirect((unique, 0x4d600, 2), (const, 0x404, 4)) | (ram, 0x95fba0, 2) | (unique, 0x4d600, 2), (const, 0x404, 4) | inferred |
| 264 | 0x4d9dc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 265 | 0x4d9dc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 266 | 0x4d9dd4 | (ram, 0x329570, 8)((unique, 0x10001599, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x329570, 8), (unique, 0x10001599, 8), (register, 0x4008, 4),... | inferred |
| 267 | 0x4d9dd4 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 268 | 0x4d9dd4 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x40b, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x40b, 4) | inferred |
| 269 | 0x4d9dd4 | (unique, 0x10001599, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001599, 8) | (register, 0x4000, 8) | inferred |
| 270 | 0x4d9dd8 | branch((ram, 0x4d9e58, 1)) |  | (ram, 0x4d9e58, 1) | inferred |
| 271 | 0x4d9de0 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xbc8, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xbc8, 8) | inferred |
| 272 | 0x4d9de0 | (ram, 0x95fba0, 2) = indirect((unique, 0x4d600, 2), (const, 0x1df, 4)) | (ram, 0x95fba0, 2) | (unique, 0x4d600, 2), (const, 0x1df, 4) | inferred |
| 273 | 0x4d9de4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 274 | 0x4d9de4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 275 | 0x4d9df4 | (ram, 0x31cdc0, 8)((unique, 0x10001591, 8), (register, 0x4008, 4), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31cdc0, 8), (unique, 0x10001591, 8), (register, 0x4008, 4),... | inferred |
| 276 | 0x4d9df4 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 277 | 0x4d9df4 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x1e7, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x1e7, 4) | inferred |
| 278 | 0x4d9df4 | (unique, 0x10001591, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001591, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 279 | 0x4d9df8 | branch((ram, 0x4d9e58, 1)) |  | (ram, 0x4d9e58, 1) | inferred |
| 280 | 0x4d9e00 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xa18, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xa18, 8) | inferred |
| 281 | 0x4d9e00 | (ram, 0x95fba0, 2) = indirect((unique, 0x4d600, 2), (const, 0x3f9, 4)) | (ram, 0x95fba0, 2) | (unique, 0x4d600, 2), (const, 0x3f9, 4) | inferred |
| 282 | 0x4d9e04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 283 | 0x4d9e04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 284 | 0x4d9e10 | (ram, 0x330b80, 8)((unique, 0x10001579, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x330b80, 8), (unique, 0x10001579, 8), (register, 0x4008, 4),... | inferred |
| 285 | 0x4d9e10 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 286 | 0x4d9e10 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x400, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x400, 4) | inferred |
| 287 | 0x4d9e10 | (unique, 0x10001579, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001579, 8) | (register, 0x4000, 8) | inferred |
| 288 | 0x4d9e14 | branch((ram, 0x4d9e30, 1)) |  | (ram, 0x4d9e30, 1) | inferred |
| 289 | 0x4d9e1c | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xa40, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xa40, 8) | inferred |
| 290 | 0x4d9e1c | (ram, 0x95fba0, 2) = indirect((unique, 0x4d600, 2), (const, 0x3e6, 4)) | (ram, 0x95fba0, 2) | (unique, 0x4d600, 2), (const, 0x3e6, 4) | inferred |
| 291 | 0x4d9e20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 292 | 0x4d9e20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 293 | 0x4d9e2c | (ram, 0x32f510, 8)((unique, 0x10001571, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x32f510, 8), (unique, 0x10001571, 8), (register, 0x4008, 4),... | inferred |
| 294 | 0x4d9e2c | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 295 | 0x4d9e2c | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x3ed, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x3ed, 4) | inferred |
| 296 | 0x4d9e2c | (unique, 0x10001571, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001571, 8) | (register, 0x4000, 8) | inferred |
| 297 | 0x4d9e30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10001581, 8) | exact |
| 298 | 0x4d9e30 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 299 | 0x4d9e30 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2) | inferred |
| 300 | 0x4d9e30 | (unique, 0x10000372, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4d9e30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000372, 8), (const, 0x800, 8) | inferred |
| 302 | 0x4d9e30 | (unique, 0x10001581, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10001581, 8) | (unique, 0xbc00, 8) | inferred |
| 303 | 0x4d9e34 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 304 | 0x4d9e38 | *((unique, 0x10001589, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10001589, 8), (unique, 0x59b00, 1) | exact |
| 305 | 0x4d9e38 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x3f5, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x3f5, 4) | inferred |
| 306 | 0x4d9e38 | (unique, 0x10000382, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4d9e38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000382, 8), (const, 0x800, 8) | inferred |
| 308 | 0x4d9e38 | (unique, 0x10001589, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10001589, 8) | (unique, 0xbc00, 8) | inferred |
| 309 | 0x4d9e3c | branch((ram, 0x4d9e58, 1)) |  | (ram, 0x4d9e58, 1) | inferred |
| 310 | 0x4d9e44 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc38, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc38, 8) | inferred |
| 311 | 0x4d9e44 | (ram, 0x95fba0, 2) = indirect((unique, 0x4d600, 2), (const, 0x3dc, 4)) | (ram, 0x95fba0, 2) | (unique, 0x4d600, 2), (const, 0x3dc, 4) | inferred |
| 312 | 0x4d9e48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 313 | 0x4d9e48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 314 | 0x4d9e54 | (ram, 0x322230, 8)((unique, 0x10001569, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x322230, 8), (unique, 0x10001569, 8), (register, 0x4008, 4),... | inferred |
| 315 | 0x4d9e54 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 316 | 0x4d9e54 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x3e3, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x3e3, 4) | inferred |
| 317 | 0x4d9e54 | (unique, 0x10001569, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001569, 8) | (register, 0x4000, 8) | inferred |
| 318 | 0x4d9e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x4d9e58 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)... | inferred |
| 320 | 0x4d9e58 | (ram, 0x95fba0, 2) = phi((ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0x95fba0, 2), (ram, 0... | inferred |
| 321 | 0x4d9e58 | (unique, 0x1000039a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4d9e58 | (unique, 0x10000a1b, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x10000a1b, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 323 | 0x4d9e58 | (unique, 0x10000e59, 8) = ptrsub((unique, 0x10000a1b, 8), (const, 0x0, 8)) | (unique, 0x10000e59, 8) | (unique, 0x10000a1b, 8), (const, 0x0, 8) | inferred |
| 324 | 0x4d9e58 | (unique, 0x10001179, 8) = ptrsub((unique, 0x10000e59, 8), (const, 0x0, 8)) | (unique, 0x10001179, 8) | (unique, 0x10000e59, 8), (const, 0x0, 8) | inferred |
| 325 | 0x4d9e58 | (unique, 0x10001339, 8) = ptrsub((unique, 0x10001179, 8), (const, 0x0, 8)) | (unique, 0x10001339, 8) | (unique, 0x10001179, 8), (const, 0x0, 8) | inferred |
| 326 | 0x4d9e58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001339, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001339, 8), (const, 0x18, 8) | inferred |
| 327 | 0x4d9e5c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100003aa, 8) | exact |
| 328 | 0x4d9e5c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 329 | 0x4d9e5c | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x4d9e5c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 331 | 0x4d9e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x4d9e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 333 | 0x4d9e64 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 334 | 0x4d9e64 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x1f7, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x1f7, 4) | inferred |
| 335 | 0x4d9e64 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 336 | 0x4d9e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x4d9e68 | (unique, 0x100003ca, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4d9e68 | (unique, 0x10000a2b, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4d9e68 | (unique, 0x10000e69, 8) = ptrsub((unique, 0x10000a2b, 8), (const, 0x0, 8)) | (unique, 0x10000e69, 8) | (unique, 0x10000a2b, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4d9e68 | (unique, 0x10001189, 8) = ptrsub((unique, 0x10000e69, 8), (const, 0x0, 8)) | (unique, 0x10001189, 8) | (unique, 0x10000e69, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4d9e68 | (unique, 0x10001349, 8) = ptrsub((unique, 0x10001189, 8), (const, 0x0, 8)) | (unique, 0x10001349, 8) | (unique, 0x10001189, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4d9e68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001349, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001349, 8), (const, 0x18, 8) | inferred |
| 343 | 0x4d9e74 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 344 | 0x4d9e74 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x202, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x202, 4) | inferred |
| 345 | 0x4d9e74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 346 | 0x4d9e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x4d9e78 | (unique, 0x100003e2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 348 | 0x4d9e78 | (unique, 0x10000a3b, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x10000a3b, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 349 | 0x4d9e78 | (unique, 0x10000e79, 8) = ptrsub((unique, 0x10000a3b, 8), (const, 0x0, 8)) | (unique, 0x10000e79, 8) | (unique, 0x10000a3b, 8), (const, 0x0, 8) | inferred |
| 350 | 0x4d9e78 | (unique, 0x10001199, 8) = ptrsub((unique, 0x10000e79, 8), (const, 0x0, 8)) | (unique, 0x10001199, 8) | (unique, 0x10000e79, 8), (const, 0x0, 8) | inferred |
| 351 | 0x4d9e78 | (unique, 0x10001359, 8) = ptrsub((unique, 0x10001199, 8), (const, 0x0, 8)) | (unique, 0x10001359, 8) | (unique, 0x10001199, 8), (const, 0x0, 8) | inferred |
| 352 | 0x4d9e78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001359, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001359, 8), (const, 0x18, 8) | inferred |
| 353 | 0x4d9e7c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 354 | 0x4d9e7c | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x206, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x206, 4) | inferred |
| 355 | 0x4d9e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 356 | 0x4d9e80 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 357 | 0x4d9e80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 358 | 0x4d9e84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x4d9e84 | (unique, 0x10000402, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 360 | 0x4d9e84 | (unique, 0x10000a4b, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 361 | 0x4d9e84 | (unique, 0x10000e89, 8) = ptrsub((unique, 0x10000a4b, 8), (const, 0x0, 8)) | (unique, 0x10000e89, 8) | (unique, 0x10000a4b, 8), (const, 0x0, 8) | inferred |
| 362 | 0x4d9e84 | (unique, 0x100011a9, 8) = ptrsub((unique, 0x10000e89, 8), (const, 0x0, 8)) | (unique, 0x100011a9, 8) | (unique, 0x10000e89, 8), (const, 0x0, 8) | inferred |
| 363 | 0x4d9e84 | (unique, 0x10001369, 8) = ptrsub((unique, 0x100011a9, 8), (const, 0x0, 8)) | (unique, 0x10001369, 8) | (unique, 0x100011a9, 8), (const, 0x0, 8) | inferred |
| 364 | 0x4d9e84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001369, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001369, 8), (const, 0x18, 8) | inferred |
| 365 | 0x4d9e88 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 366 | 0x4d9e88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 367 | 0x4d9e8c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 368 | 0x4d9e8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e, 8) | inferred |
| 369 | 0x4d9e90 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 370 | 0x4d9e90 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 371 | 0x4d9e94 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 372 | 0x4d9e98 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 373 | 0x4d9e98 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x21d, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x21d, 4) | inferred |
| 374 | 0x4d9e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 375 | 0x4d9e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 376 | 0x4d9e9c | (unique, 0x1000042a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4d9e9c | (unique, 0x10000a5b, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x10000a5b, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 378 | 0x4d9e9c | (unique, 0x10000e99, 8) = ptrsub((unique, 0x10000a5b, 8), (const, 0x0, 8)) | (unique, 0x10000e99, 8) | (unique, 0x10000a5b, 8), (const, 0x0, 8) | inferred |
| 379 | 0x4d9e9c | (unique, 0x100011b9, 8) = ptrsub((unique, 0x10000e99, 8), (const, 0x0, 8)) | (unique, 0x100011b9, 8) | (unique, 0x10000e99, 8), (const, 0x0, 8) | inferred |
| 380 | 0x4d9e9c | (unique, 0x10001379, 8) = ptrsub((unique, 0x100011b9, 8), (const, 0x0, 8)) | (unique, 0x10001379, 8) | (unique, 0x100011b9, 8), (const, 0x0, 8) | inferred |
| 381 | 0x4d9e9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10001379, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001379, 8), (const, 0x18, 8) | inferred |
| 382 | 0x4d9ea0 | (register, 0x5040, 4) = int2float((register, 0x4050, 4)) | (register, 0x5040, 4) | (register, 0x4050, 4) | inferred |
| 383 | 0x4d9ea0 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 384 | 0x4d9ea4 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42c80000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 385 | 0x4d9ea8 | (register, 0x5060, 4) = int2float((register, 0x4058, 4)) | (register, 0x5060, 4) | (register, 0x4058, 4) | inferred |
| 386 | 0x4d9ea8 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 387 | 0x4d9eac | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 388 | 0x4d9eac | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x230, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x230, 4) | inferred |
| 389 | 0x4d9eac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 390 | 0x4d9eb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x4d9eb0 | (unique, 0x10000442, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 392 | 0x4d9eb0 | (unique, 0x10000a6b, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 393 | 0x4d9eb0 | (unique, 0x10000ea9, 8) = ptrsub((unique, 0x10000a6b, 8), (const, 0x0, 8)) | (unique, 0x10000ea9, 8) | (unique, 0x10000a6b, 8), (const, 0x0, 8) | inferred |
| 394 | 0x4d9eb0 | (unique, 0x100011c9, 8) = ptrsub((unique, 0x10000ea9, 8), (const, 0x0, 8)) | (unique, 0x100011c9, 8) | (unique, 0x10000ea9, 8), (const, 0x0, 8) | inferred |
| 395 | 0x4d9eb0 | (unique, 0x10001389, 8) = ptrsub((unique, 0x100011c9, 8), (const, 0x0, 8)) | (unique, 0x10001389, 8) | (unique, 0x100011c9, 8), (const, 0x0, 8) | inferred |
| 396 | 0x4d9eb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001389, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001389, 8), (const, 0x18, 8) | inferred |
| 397 | 0x4d9eb4 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x42c80000, 4) | inferred |
| 398 | 0x4d9ebc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 399 | 0x4d9ebc | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x23a, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x23a, 4) | inferred |
| 400 | 0x4d9ebc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 401 | 0x4d9ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x4d9ec0 | (unique, 0x1000045a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4d9ec0 | (unique, 0x10000a7b, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x10000a7b, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 404 | 0x4d9ec0 | (unique, 0x10000eb9, 8) = ptrsub((unique, 0x10000a7b, 8), (const, 0x0, 8)) | (unique, 0x10000eb9, 8) | (unique, 0x10000a7b, 8), (const, 0x0, 8) | inferred |
| 405 | 0x4d9ec0 | (unique, 0x100011d9, 8) = ptrsub((unique, 0x10000eb9, 8), (const, 0x0, 8)) | (unique, 0x100011d9, 8) | (unique, 0x10000eb9, 8), (const, 0x0, 8) | inferred |
| 406 | 0x4d9ec0 | (unique, 0x10001399, 8) = ptrsub((unique, 0x100011d9, 8), (const, 0x0, 8)) | (unique, 0x10001399, 8) | (unique, 0x100011d9, 8), (const, 0x0, 8) | inferred |
| 407 | 0x4d9ec0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001399, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001399, 8), (const, 0x18, 8) | inferred |
| 408 | 0x4d9ec4 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 409 | 0x4d9ec8 | *((unique, 0x1000046a, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046a, 8), (register, 0x5040, 4) | exact |
| 410 | 0x4d9ec8 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x243, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x243, 4) | inferred |
| 411 | 0x4d9ec8 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 412 | 0x4d9ecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 413 | 0x4d9ecc | (unique, 0x10000472, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 414 | 0x4d9ecc | (unique, 0x10000a8b, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x10000a8b, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 415 | 0x4d9ecc | (unique, 0x10000ec9, 8) = ptrsub((unique, 0x10000a8b, 8), (const, 0x0, 8)) | (unique, 0x10000ec9, 8) | (unique, 0x10000a8b, 8), (const, 0x0, 8) | inferred |
| 416 | 0x4d9ecc | (unique, 0x100011e9, 8) = ptrsub((unique, 0x10000ec9, 8), (const, 0x0, 8)) | (unique, 0x100011e9, 8) | (unique, 0x10000ec9, 8), (const, 0x0, 8) | inferred |
| 417 | 0x4d9ecc | (unique, 0x100013a9, 8) = ptrsub((unique, 0x100011e9, 8), (const, 0x0, 8)) | (unique, 0x100013a9, 8) | (unique, 0x100011e9, 8), (const, 0x0, 8) | inferred |
| 418 | 0x4d9ecc | (unique, 0xc200, 8) = ptrsub((unique, 0x100013a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100013a9, 8), (const, 0x18, 8) | inferred |
| 419 | 0x4d9ed0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 420 | 0x4d9ed0 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x247, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x247, 4) | inferred |
| 421 | 0x4d9ed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 422 | 0x4d9ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x4d9ed4 | (unique, 0x1000048a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 424 | 0x4d9ed4 | (unique, 0x10000a9b, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x10000a9b, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 425 | 0x4d9ed4 | (unique, 0x10000ed9, 8) = ptrsub((unique, 0x10000a9b, 8), (const, 0x0, 8)) | (unique, 0x10000ed9, 8) | (unique, 0x10000a9b, 8), (const, 0x0, 8) | inferred |
| 426 | 0x4d9ed4 | (unique, 0x100011f9, 8) = ptrsub((unique, 0x10000ed9, 8), (const, 0x0, 8)) | (unique, 0x100011f9, 8) | (unique, 0x10000ed9, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4d9ed4 | (unique, 0x100013b9, 8) = ptrsub((unique, 0x100011f9, 8), (const, 0x0, 8)) | (unique, 0x100013b9, 8) | (unique, 0x100011f9, 8), (const, 0x0, 8) | inferred |
| 428 | 0x4d9ed4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100013b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100013b9, 8), (const, 0x18, 8) | inferred |
| 429 | 0x4d9ed8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 430 | 0x4d9ed8 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x24c, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x24c, 4) | inferred |
| 431 | 0x4d9ed8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 432 | 0x4d9edc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 433 | 0x4d9edc | (unique, 0x100004a2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 434 | 0x4d9edc | (unique, 0x10000aab, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x10000aab, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 435 | 0x4d9edc | (unique, 0x10000ee9, 8) = ptrsub((unique, 0x10000aab, 8), (const, 0x0, 8)) | (unique, 0x10000ee9, 8) | (unique, 0x10000aab, 8), (const, 0x0, 8) | inferred |
| 436 | 0x4d9edc | (unique, 0x10001209, 8) = ptrsub((unique, 0x10000ee9, 8), (const, 0x0, 8)) | (unique, 0x10001209, 8) | (unique, 0x10000ee9, 8), (const, 0x0, 8) | inferred |
| 437 | 0x4d9edc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001209, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001209, 8), (const, 0x5a, 8) | inferred |
| 438 | 0x4d9ee0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x4d9ee0 | (unique, 0x100004b2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 440 | 0x4d9ee0 | (unique, 0x10000abb, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 8)) | (unique, 0x10000abb, 8) | (unique, 0x100004b2, 8), (const, 0x0, 8) | inferred |
| 441 | 0x4d9ee0 | (unique, 0x10000ef9, 8) = ptrsub((unique, 0x10000abb, 8), (const, 0x0, 8)) | (unique, 0x10000ef9, 8) | (unique, 0x10000abb, 8), (const, 0x0, 8) | inferred |
| 442 | 0x4d9ee0 | (unique, 0x10001219, 8) = ptrsub((unique, 0x10000ef9, 8), (const, 0x0, 8)) | (unique, 0x10001219, 8) | (unique, 0x10000ef9, 8), (const, 0x0, 8) | inferred |
| 443 | 0x4d9ee0 | (unique, 0x100013d1, 8) = ptrsub((unique, 0x10001219, 8), (const, 0x0, 8)) | (unique, 0x100013d1, 8) | (unique, 0x10001219, 8), (const, 0x0, 8) | inferred |
| 444 | 0x4d9ee0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100013d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100013d1, 8), (const, 0x18, 8) | inferred |
| 445 | 0x4d9ee4 | (unique, 0x1000019a, 1) = int_and((unique, 0x100015b9, 1), (const, 0x7, 1)) | (unique, 0x1000019a, 1) | (unique, 0x100015b9, 1), (const, 0x7, 1) | inferred |
| 446 | 0x4d9ee4 | (unique, 0x74700, 1) = int_or((unique, 0x1000019a, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x1000019a, 1), (const, 0x20, 1) | inferred |
| 447 | 0x4d9ee4 | (unique, 0x100015b9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100015b9, 1) | (unique, 0x4a100, 1) | inferred |
| 448 | 0x4d9ee8 | *((unique, 0xbc00, 8)) = (unique, 0x100015ba, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100015ba, 1) | exact |
| 449 | 0x4d9ee8 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x25c, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x25c, 4) | inferred |
| 450 | 0x4d9ee8 | (unique, 0x100004c2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 451 | 0x4d9ee8 | (unique, 0x10000acb, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x10000acb, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 452 | 0x4d9ee8 | (unique, 0x10000f09, 8) = ptrsub((unique, 0x10000acb, 8), (const, 0x0, 8)) | (unique, 0x10000f09, 8) | (unique, 0x10000acb, 8), (const, 0x0, 8) | inferred |
| 453 | 0x4d9ee8 | (unique, 0x10001229, 8) = ptrsub((unique, 0x10000f09, 8), (const, 0x0, 8)) | (unique, 0x10001229, 8) | (unique, 0x10000f09, 8), (const, 0x0, 8) | inferred |
| 454 | 0x4d9ee8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001229, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001229, 8), (const, 0x5a, 8) | inferred |
| 455 | 0x4d9ee8 | (unique, 0x100015ba, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100015ba, 1) | (unique, 0x74700, 1) | inferred |
| 456 | 0x4d9eec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 457 | 0x4d9eec | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x25f, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x25f, 4) | inferred |
| 458 | 0x4d9eec | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 459 | 0x4d9ef0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x4d9ef0 | (unique, 0x100004da, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 461 | 0x4d9ef0 | (unique, 0x10000adb, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x10000adb, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 462 | 0x4d9ef0 | (unique, 0x10000f19, 8) = ptrsub((unique, 0x10000adb, 8), (const, 0x0, 8)) | (unique, 0x10000f19, 8) | (unique, 0x10000adb, 8), (const, 0x0, 8) | inferred |
| 463 | 0x4d9ef0 | (unique, 0x10001239, 8) = ptrsub((unique, 0x10000f19, 8), (const, 0x0, 8)) | (unique, 0x10001239, 8) | (unique, 0x10000f19, 8), (const, 0x0, 8) | inferred |
| 464 | 0x4d9ef0 | (unique, 0x100013e9, 8) = ptrsub((unique, 0x10001239, 8), (const, 0x0, 8)) | (unique, 0x100013e9, 8) | (unique, 0x10001239, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4d9ef0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100013e9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100013e9, 8), (const, 0x18, 8) | inferred |
| 466 | 0x4d9f00 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 467 | 0x4d9f00 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x26a, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x26a, 4) | inferred |
| 468 | 0x4d9f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 469 | 0x4d9f04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x4d9f04 | (unique, 0x100004f2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 471 | 0x4d9f04 | (unique, 0x10000aeb, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x10000aeb, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 472 | 0x4d9f04 | (unique, 0x10000f29, 8) = ptrsub((unique, 0x10000aeb, 8), (const, 0x0, 8)) | (unique, 0x10000f29, 8) | (unique, 0x10000aeb, 8), (const, 0x0, 8) | inferred |
| 473 | 0x4d9f04 | (unique, 0x10001249, 8) = ptrsub((unique, 0x10000f29, 8), (const, 0x0, 8)) | (unique, 0x10001249, 8) | (unique, 0x10000f29, 8), (const, 0x0, 8) | inferred |
| 474 | 0x4d9f04 | (unique, 0x100013f9, 8) = ptrsub((unique, 0x10001249, 8), (const, 0x0, 8)) | (unique, 0x100013f9, 8) | (unique, 0x10001249, 8), (const, 0x0, 8) | inferred |
| 475 | 0x4d9f04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100013f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100013f9, 8), (const, 0x18, 8) | inferred |
| 476 | 0x4d9f08 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 477 | 0x4d9f08 | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x26e, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x26e, 4) | inferred |
| 478 | 0x4d9f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 479 | 0x4d9f0c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 480 | 0x4d9f0c | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x271, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x271, 4) | inferred |
| 481 | 0x4d9f0c | (unique, 0x1000050a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 482 | 0x4d9f0c | (unique, 0x10000afb, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x10000afb, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 483 | 0x4d9f0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000afb, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000afb, 8), (const, 0x5a0, 8) | inferred |
| 484 | 0x4d9f10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 485 | 0x4d9f10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x36, 8) | inferred |
| 486 | 0x4d9f14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x4d9f14 | (unique, 0x10000522, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 488 | 0x4d9f14 | (unique, 0x10000b0b, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x10000b0b, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 489 | 0x4d9f14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b0b, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b0b, 8), (const, 0x568, 8) | inferred |
| 490 | 0x4d9f18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 491 | 0x4d9f18 | (unique, 0x10000532, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 492 | 0x4d9f18 | (unique, 0x10000b1b, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x10000b1b, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 493 | 0x4d9f18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b1b, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b1b, 8), (const, 0x734, 8) | inferred |
| 494 | 0x4d9f1c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 495 | 0x4d9f1c | (ram, 0x95fba0, 2) = indirect((ram, 0x95fba0, 2), (const, 0x27c, 4)) | (ram, 0x95fba0, 2) | (ram, 0x95fba0, 2), (const, 0x27c, 4) | inferred |
| 496 | 0x4d9f1c | (unique, 0x10000542, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 497 | 0x4d9f1c | (unique, 0x10000b2b, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x10000b2b, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 498 | 0x4d9f1c | (unique, 0x10000f51, 8) = ptrsub((unique, 0x10000b2b, 8), (const, 0x198, 8)) | (unique, 0x10000f51, 8) | (unique, 0x10000b2b, 8), (const, 0x198, 8) | inferred |
| 499 | 0x4d9f1c | (unique, 0x10001259, 8) = ptrsub((unique, 0x10000f51, 8), (const, 0x94, 8)) | (unique, 0x10001259, 8) | (unique, 0x10000f51, 8), (const, 0x94, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9b60\n0x4d9b84"]
    BB1["Block 1\n0x4d9b88\n0x4d9b90"]
    BB2["Block 2\n0x4d9b94\n0x4d9b98"]
    BB3["Block 3\n0x4d9b9c\n0x4d9ba4"]
    BB4["Block 4\n0x4d9ba8\n0x4d9bc4"]
    BB5["Block 5\n0x4d9bc8\n0x4d9bd0"]
    BB6["Block 6\n0x4d9bd4\n0x4d9bd8"]
    BB7["Block 7\n0x4d9bdc\n0x4d9be4"]
    BB8["Block 8\n0x4d9be8\n0x4d9bec"]
    BB9["Block 9\n0x4d9bf0\n0x4d9bf8"]
    BB10["Block 10\n0x4d9bfc\n0x4d9c00"]
    BB11["Block 11\n0x4d9c04\n0x4d9c0c"]
    BB12["Block 12\n0x4d9c10\n0x4d9c14"]
    BB13["Block 13\n0x4d9c18\n0x4d9c20"]
    BB14["Block 14\n0x4d9c24\n0x4d9c28"]
    BB15["Block 15\n0x4d9c2c\n0x4d9c34"]
    BB16["Block 16\n0x4d9c38\n0x4d9c3c"]
    BB17["Block 17\n0x4d9c40\n0x4d9c48"]
    BB18["Block 18\n0x4d9c4c\n0x4d9c50"]
    BB19["Block 19\n0x4d9c54\n0x4d9c5c"]
    BB20["Block 20\n0x4d9c60\n0x4d9c64"]
    BB21["Block 21\n0x4d9c68\n0x4d9c70"]
    BB22["Block 22\n0x4d9c74\n0x4d9c78"]
    BB23["Block 23\n0x4d9c7c\n0x4d9c84"]
    BB24["Block 24\n0x4d9c88\n0x4d9c8c"]
    BB25["Block 25\n0x4d9c90\n0x4d9c98"]
    BB26["Block 26\n0x4d9c9c\n0x4d9ca0"]
    BB27["Block 27\n0x4d9ca4\n0x4d9cac"]
    BB28["Block 28\n0x4d9cb0\n0x4d9cb4"]
    BB29["Block 29\n0x4d9cb8\n0x4d9cc0"]
    BB30["Block 30\n0x4d9cc4\n0x4d9cc8"]
    BB31["Block 31\n0x4d9ccc\n0x4d9cd4"]
    BB32["Block 32\n0x4d9cd8\n0x4d9cdc"]
    BB33["Block 33\n0x4d9ce0\n0x4d9ce8"]
    BB34["Block 34\n0x4d9cec\n0x4d9cf0"]
    BB35["Block 35\n0x4d9d54\n0x4d9d68"]
    BB36["Block 36\n0x4d9cf4\n0x4d9d34"]
    BB37["Block 37\n0x4d9e40\n0x4d9e54"]
    BB38["Block 38\n0x4d9e18\n0x4d9e2c"]
    BB39["Block 39\n0x4d9dfc\n0x4d9e14"]
    BB40["Block 40\n0x4d9e30\n0x4d9e3c"]
    BB41["Block 41\n0x4d9ddc\n0x4d9df8"]
    BB42["Block 42\n0x4d9dc0\n0x4d9dd8"]
    BB43["Block 43\n0x4d9da4\n0x4d9dbc"]
    BB44["Block 44\n0x4d9d88\n0x4d9da0"]
    BB45["Block 45\n0x4d9d6c\n0x4d9d84"]
    BB46["Block 46\n0x4d9d38\n0x4d9d50"]
    BB47["Block 47\n0x4d9e58\n0x4d9f3c"]
    BB48["Block 48\n0x4da038\n0x4da04c"]
    BB49["Block 49\n0x4d9f40\n0x4d9f44"]
    BB50["Block 50\n0x4da04c\n0x4da04c"]
    BB51["Block 51\n0x4da050\n0x4da060"]
    BB52["Block 52\n0x4d9f48\n0x4d9f48"]
    BB53["Block 53\n0x4da064\n0x4da074"]
    BB54["Block 54\n0x4da074\n0x4da074"]
    BB55["Block 55\n0x4da078\n0x4da088"]
    BB56["Block 56\n0x4d9f50\n0x4d9f50"]
    BB57["Block 57\n0x4da08c\n0x4da09c"]
    BB58["Block 58\n0x4da09c\n0x4da09c"]
    BB59["Block 59\n0x4da0a0\n0x4da0b0"]
    BB60["Block 60\n0x4d9f58\n0x4d9f58"]
    BB61["Block 61\n0x4da0b4\n0x4da0d0"]
    BB62["Block 62\n0x4da0d0\n0x4da0d0"]
    BB63["Block 63\n0x4da0d4\n0x4da0e0"]
    BB64["Block 64\n0x4da0e0\n0x4da0e0"]
    BB65["Block 65\n0x4d9f64\n0x4d9f68"]
    BB66["Block 66\n0x4d9d58\n0x4da034"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB35
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB35
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB35
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB35
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB35
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB35
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB35
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB35
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB35
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB35
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB35
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB35
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB35
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"switch case"| BB46
    BB36 -->|"switch case"| BB45
    BB36 -->|"switch case"| BB44
    BB36 -->|"switch case"| BB43
    BB36 -->|"switch case"| BB42
    BB36 -->|"switch case"| BB41
    BB36 -->|"switch case"| BB39
    BB36 -->|"switch case"| BB38
    BB36 -->|"switch case"| BB37
    BB37 -->|"fallthrough"| BB47
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB47
    BB41 -->|"fallthrough"| BB47
    BB42 -->|"fallthrough"| BB47
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9b60 | 0x4d9b84 | 0 | 1 |
| 1 | 0x4d9b88 | 0x4d9b90 | 2 | 2 |
| 2 | 0x4d9b94 | 0x4d9b98 | 1 | 1 |
| 3 | 0x4d9b9c | 0x4d9ba4 | 2 | 2 |
| 4 | 0x4d9ba8 | 0x4d9bc4 | 1 | 2 |
| 5 | 0x4d9bc8 | 0x4d9bd0 | 1 | 2 |
| 6 | 0x4d9bd4 | 0x4d9bd8 | 1 | 2 |
| 7 | 0x4d9bdc | 0x4d9be4 | 2 | 2 |
| 8 | 0x4d9be8 | 0x4d9bec | 1 | 2 |
| 9 | 0x4d9bf0 | 0x4d9bf8 | 2 | 2 |
| 10 | 0x4d9bfc | 0x4d9c00 | 1 | 2 |
| 11 | 0x4d9c04 | 0x4d9c0c | 2 | 2 |
| 12 | 0x4d9c10 | 0x4d9c14 | 1 | 2 |
| 13 | 0x4d9c18 | 0x4d9c20 | 2 | 2 |
| 14 | 0x4d9c24 | 0x4d9c28 | 1 | 2 |
| 15 | 0x4d9c2c | 0x4d9c34 | 2 | 2 |
| 16 | 0x4d9c38 | 0x4d9c3c | 1 | 2 |
| 17 | 0x4d9c40 | 0x4d9c48 | 2 | 2 |
| 18 | 0x4d9c4c | 0x4d9c50 | 1 | 2 |
| 19 | 0x4d9c54 | 0x4d9c5c | 2 | 2 |
| 20 | 0x4d9c60 | 0x4d9c64 | 1 | 2 |
| 21 | 0x4d9c68 | 0x4d9c70 | 2 | 2 |
| 22 | 0x4d9c74 | 0x4d9c78 | 1 | 2 |
| 23 | 0x4d9c7c | 0x4d9c84 | 2 | 2 |
| 24 | 0x4d9c88 | 0x4d9c8c | 1 | 2 |
| 25 | 0x4d9c90 | 0x4d9c98 | 2 | 2 |
| 26 | 0x4d9c9c | 0x4d9ca0 | 1 | 2 |
| 27 | 0x4d9ca4 | 0x4d9cac | 2 | 2 |
| 28 | 0x4d9cb0 | 0x4d9cb4 | 1 | 2 |
| 29 | 0x4d9cb8 | 0x4d9cc0 | 2 | 2 |
| 30 | 0x4d9cc4 | 0x4d9cc8 | 1 | 2 |
| 31 | 0x4d9ccc | 0x4d9cd4 | 2 | 2 |
| 32 | 0x4d9cd8 | 0x4d9cdc | 1 | 2 |
| 33 | 0x4d9ce0 | 0x4d9ce8 | 2 | 2 |
| 34 | 0x4d9cec | 0x4d9cf0 | 1 | 2 |
| 35 | 0x4d9d54 | 0x4d9d68 | 16 | 0 |
| 36 | 0x4d9cf4 | 0x4d9d34 | 2 | 9 |
| 37 | 0x4d9e40 | 0x4d9e54 | 1 | 1 |
| 38 | 0x4d9e18 | 0x4d9e2c | 1 | 1 |
| 39 | 0x4d9dfc | 0x4d9e14 | 1 | 1 |
| 40 | 0x4d9e30 | 0x4d9e3c | 2 | 1 |
| 41 | 0x4d9ddc | 0x4d9df8 | 1 | 1 |
| 42 | 0x4d9dc0 | 0x4d9dd8 | 1 | 1 |
| 43 | 0x4d9da4 | 0x4d9dbc | 1 | 1 |
| 44 | 0x4d9d88 | 0x4d9da0 | 1 | 1 |
| 45 | 0x4d9d6c | 0x4d9d84 | 1 | 1 |
| 46 | 0x4d9d38 | 0x4d9d50 | 1 | 1 |
| 47 | 0x4d9e58 | 0x4d9f3c | 8 | 2 |
| 48 | 0x4da038 | 0x4da04c | 1 | 1 |
| 49 | 0x4d9f40 | 0x4d9f44 | 1 | 1 |
| 50 | 0x4da04c | 0x4da04c | 2 | 2 |
| 51 | 0x4da050 | 0x4da060 | 1 | 1 |
| 52 | 0x4d9f48 | 0x4d9f48 | 2 | 2 |
| 53 | 0x4da064 | 0x4da074 | 1 | 1 |
| 54 | 0x4da074 | 0x4da074 | 2 | 2 |
| 55 | 0x4da078 | 0x4da088 | 1 | 1 |
| 56 | 0x4d9f50 | 0x4d9f50 | 2 | 2 |
| 57 | 0x4da08c | 0x4da09c | 1 | 1 |
| 58 | 0x4da09c | 0x4da09c | 2 | 2 |
| 59 | 0x4da0a0 | 0x4da0b0 | 1 | 1 |
| 60 | 0x4d9f58 | 0x4d9f58 | 2 | 2 |
| 61 | 0x4da0b4 | 0x4da0d0 | 1 | 1 |
| 62 | 0x4da0d0 | 0x4da0d0 | 2 | 2 |
| 63 | 0x4da0d4 | 0x4da0e0 | 1 | 1 |
| 64 | 0x4da0e0 | 0x4da0e0 | 2 | 2 |
| 65 | 0x4d9f64 | 0x4d9f68 | 1 | 1 |
| 66 | 0x4d9d58 | 0x4da034 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 70 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9b60\n0x4d9b87"]
    BB1["Block 1\n0x4d9b88\n0x4d9b93"]
    BB2["Block 2\n0x4d9b94\n0x4d9b9b"]
    BB3["Block 3\n0x4d9b9c\n0x4d9ba7"]
    BB4["Block 4\n0x4d9ba8\n0x4d9bc7"]
    BB5["Block 5\n0x4d9bc8\n0x4d9bd3"]
    BB6["Block 6\n0x4d9bd4\n0x4d9bdb"]
    BB7["Block 7\n0x4d9bdc\n0x4d9be7"]
    BB8["Block 8\n0x4d9be8\n0x4d9bef"]
    BB9["Block 9\n0x4d9bf0\n0x4d9bfb"]
    BB10["Block 10\n0x4d9bfc\n0x4d9c03"]
    BB11["Block 11\n0x4d9c04\n0x4d9c0f"]
    BB12["Block 12\n0x4d9c10\n0x4d9c17"]
    BB13["Block 13\n0x4d9c18\n0x4d9c23"]
    BB14["Block 14\n0x4d9c24\n0x4d9c2b"]
    BB15["Block 15\n0x4d9c2c\n0x4d9c37"]
    BB16["Block 16\n0x4d9c38\n0x4d9c3f"]
    BB17["Block 17\n0x4d9c40\n0x4d9c4b"]
    BB18["Block 18\n0x4d9c4c\n0x4d9c53"]
    BB19["Block 19\n0x4d9c54\n0x4d9c5f"]
    BB20["Block 20\n0x4d9c60\n0x4d9c67"]
    BB21["Block 21\n0x4d9c68\n0x4d9c73"]
    BB22["Block 22\n0x4d9c74\n0x4d9c7b"]
    BB23["Block 23\n0x4d9c7c\n0x4d9c87"]
    BB24["Block 24\n0x4d9c88\n0x4d9c8f"]
    BB25["Block 25\n0x4d9c90\n0x4d9c9b"]
    BB26["Block 26\n0x4d9c9c\n0x4d9ca3"]
    BB27["Block 27\n0x4d9ca4\n0x4d9caf"]
    BB28["Block 28\n0x4d9cb0\n0x4d9cb7"]
    BB29["Block 29\n0x4d9cb8\n0x4d9cc3"]
    BB30["Block 30\n0x4d9cc4\n0x4d9ccb"]
    BB31["Block 31\n0x4d9ccc\n0x4d9cd7"]
    BB32["Block 32\n0x4d9cd8\n0x4d9cdf"]
    BB33["Block 33\n0x4d9ce0\n0x4d9ceb"]
    BB34["Block 34\n0x4d9cec\n0x4d9cf3"]
    BB35["Block 35\n0x4d9cf4\n0x4d9d23"]
    BB36["Block 36\n0x4d9d24\n0x4d9d33"]
    BB37["Block 37\n0x4d9d34\n0x4d9d37"]
    BB38["Block 38\n0x4d9d38\n0x4d9d53"]
    BB39["Block 39\n0x4d9d54\n0x4d9d57"]
    BB40["Block 40\n0x4d9d58\n0x4d9d6b"]
    BB41["Block 41\n0x4d9d6c\n0x4d9d87"]
    BB42["Block 42\n0x4d9d88\n0x4d9da3"]
    BB43["Block 43\n0x4d9da4\n0x4d9dbf"]
    BB44["Block 44\n0x4d9dc0\n0x4d9ddb"]
    BB45["Block 45\n0x4d9ddc\n0x4d9dfb"]
    BB46["Block 46\n0x4d9dfc\n0x4d9e17"]
    BB47["Block 47\n0x4d9e18\n0x4d9e2f"]
    BB48["Block 48\n0x4d9e30\n0x4d9e3f"]
    BB49["Block 49\n0x4d9e40\n0x4d9e57"]
    BB50["Block 50\n0x4d9e58\n0x4d9f3f"]
    BB51["Block 51\n0x4d9f40\n0x4d9f47"]
    BB52["Block 52\n0x4d9f48\n0x4d9f4b"]
    BB53["Block 53\n0x4d9f4c\n0x4d9f4f"]
    BB54["Block 54\n0x4d9f50\n0x4d9f53"]
    BB55["Block 55\n0x4d9f54\n0x4d9f57"]
    BB56["Block 56\n0x4d9f58\n0x4d9f5b"]
    BB57["Block 57\n0x4d9f5c\n0x4d9f5f"]
    BB58["Block 58\n0x4d9f60\n0x4d9f63"]
    BB59["Block 59\n0x4d9f64\n0x4d9f6b"]
    BB60["Block 60\n0x4d9f6c\n0x4da037"]
    BB61["Block 61\n0x4da038\n0x4da04f"]
    BB62["Block 62\n0x4da050\n0x4da063"]
    BB63["Block 63\n0x4da064\n0x4da077"]
    BB64["Block 64\n0x4da078\n0x4da08b"]
    BB65["Block 65\n0x4da08c\n0x4da09f"]
    BB66["Block 66\n0x4da0a0\n0x4da0b3"]
    BB67["Block 67\n0x4da0b4\n0x4da0d3"]
    BB68["Block 68\n0x4da0d4\n0x4da0e3"]
    BB69["Block 69\n0x4da0e4\n0x4da0e7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB39
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB39
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB39
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB39
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB39
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB39
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB39
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB39
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB39
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB39
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB39
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB45
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"COMPUTED JUMP"| BB38
    BB37 -->|"COMPUTED JUMP"| BB41
    BB37 -->|"COMPUTED JUMP"| BB42
    BB37 -->|"COMPUTED JUMP"| BB43
    BB37 -->|"COMPUTED JUMP"| BB44
    BB37 -->|"COMPUTED JUMP"| BB45
    BB37 -->|"COMPUTED JUMP"| BB46
    BB37 -->|"COMPUTED JUMP"| BB47
    BB37 -->|"COMPUTED JUMP"| BB49
    BB38 -->|"UNCONDITIONAL JUMP"| BB50
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"UNCONDITIONAL JUMP"| BB50
    BB42 -->|"UNCONDITIONAL JUMP"| BB50
    BB43 -->|"UNCONDITIONAL JUMP"| BB50
    BB44 -->|"UNCONDITIONAL JUMP"| BB50
    BB45 -->|"UNCONDITIONAL JUMP"| BB50
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB61
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB62
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB63
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB64
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB65
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB66
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB67
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB68
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB40
    BB61 -->|"CONDITIONAL JUMP"| BB52
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB53
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB54
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB55
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB56
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB57
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB58
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB59
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB60
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d9b60 | 0x4d9b87 | 10 |
| 1 | 0x4d9b88 | 0x4d9b93 | 3 |
| 2 | 0x4d9b94 | 0x4d9b9b | 2 |
| 3 | 0x4d9b9c | 0x4d9ba7 | 3 |
| 4 | 0x4d9ba8 | 0x4d9bc7 | 8 |
| 5 | 0x4d9bc8 | 0x4d9bd3 | 3 |
| 6 | 0x4d9bd4 | 0x4d9bdb | 2 |
| 7 | 0x4d9bdc | 0x4d9be7 | 3 |
| 8 | 0x4d9be8 | 0x4d9bef | 2 |
| 9 | 0x4d9bf0 | 0x4d9bfb | 3 |
| 10 | 0x4d9bfc | 0x4d9c03 | 2 |
| 11 | 0x4d9c04 | 0x4d9c0f | 3 |
| 12 | 0x4d9c10 | 0x4d9c17 | 2 |
| 13 | 0x4d9c18 | 0x4d9c23 | 3 |
| 14 | 0x4d9c24 | 0x4d9c2b | 2 |
| 15 | 0x4d9c2c | 0x4d9c37 | 3 |
| 16 | 0x4d9c38 | 0x4d9c3f | 2 |
| 17 | 0x4d9c40 | 0x4d9c4b | 3 |
| 18 | 0x4d9c4c | 0x4d9c53 | 2 |
| 19 | 0x4d9c54 | 0x4d9c5f | 3 |
| 20 | 0x4d9c60 | 0x4d9c67 | 2 |
| 21 | 0x4d9c68 | 0x4d9c73 | 3 |
| 22 | 0x4d9c74 | 0x4d9c7b | 2 |
| 23 | 0x4d9c7c | 0x4d9c87 | 3 |
| 24 | 0x4d9c88 | 0x4d9c8f | 2 |
| 25 | 0x4d9c90 | 0x4d9c9b | 3 |
| 26 | 0x4d9c9c | 0x4d9ca3 | 2 |
| 27 | 0x4d9ca4 | 0x4d9caf | 3 |
| 28 | 0x4d9cb0 | 0x4d9cb7 | 2 |
| 29 | 0x4d9cb8 | 0x4d9cc3 | 3 |
| 30 | 0x4d9cc4 | 0x4d9ccb | 2 |
| 31 | 0x4d9ccc | 0x4d9cd7 | 3 |
| 32 | 0x4d9cd8 | 0x4d9cdf | 2 |
| 33 | 0x4d9ce0 | 0x4d9ceb | 3 |
| 34 | 0x4d9cec | 0x4d9cf3 | 2 |
| 35 | 0x4d9cf4 | 0x4d9d23 | 12 |
| 36 | 0x4d9d24 | 0x4d9d33 | 4 |
| 37 | 0x4d9d34 | 0x4d9d37 | 1 |
| 38 | 0x4d9d38 | 0x4d9d53 | 7 |
| 39 | 0x4d9d54 | 0x4d9d57 | 1 |
| 40 | 0x4d9d58 | 0x4d9d6b | 5 |
| 41 | 0x4d9d6c | 0x4d9d87 | 7 |
| 42 | 0x4d9d88 | 0x4d9da3 | 7 |
| 43 | 0x4d9da4 | 0x4d9dbf | 7 |
| 44 | 0x4d9dc0 | 0x4d9ddb | 7 |
| 45 | 0x4d9ddc | 0x4d9dfb | 8 |
| 46 | 0x4d9dfc | 0x4d9e17 | 7 |
| 47 | 0x4d9e18 | 0x4d9e2f | 6 |
| 48 | 0x4d9e30 | 0x4d9e3f | 4 |
| 49 | 0x4d9e40 | 0x4d9e57 | 6 |
| 50 | 0x4d9e58 | 0x4d9f3f | 58 |
| 51 | 0x4d9f40 | 0x4d9f47 | 2 |
| 52 | 0x4d9f48 | 0x4d9f4b | 1 |
| 53 | 0x4d9f4c | 0x4d9f4f | 1 |
| 54 | 0x4d9f50 | 0x4d9f53 | 1 |
| 55 | 0x4d9f54 | 0x4d9f57 | 1 |
| 56 | 0x4d9f58 | 0x4d9f5b | 1 |
| 57 | 0x4d9f5c | 0x4d9f5f | 1 |
| 58 | 0x4d9f60 | 0x4d9f63 | 1 |
| 59 | 0x4d9f64 | 0x4d9f6b | 2 |
| 60 | 0x4d9f6c | 0x4da037 | 51 |
| 61 | 0x4da038 | 0x4da04f | 6 |
| 62 | 0x4da050 | 0x4da063 | 5 |
| 63 | 0x4da064 | 0x4da077 | 5 |
| 64 | 0x4da078 | 0x4da08b | 5 |
| 65 | 0x4da08c | 0x4da09f | 5 |
| 66 | 0x4da0a0 | 0x4da0b3 | 5 |
| 67 | 0x4da0b4 | 0x4da0d3 | 8 |
| 68 | 0x4da0d4 | 0x4da0e3 | 4 |
| 69 | 0x4da0e4 | 0x4da0e7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 4 | 35 |
| 33 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 36 | 40 |
| 36 | 41 |
| 36 | 42 |
| 36 | 43 |
| 36 | 44 |
| 36 | 45 |
| 36 | 46 |
| 36 | 47 |
| 47 | 48 |
| 47 | 49 |
| 47 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 36 | — | 9 | 0..8 | 46, 45, 44, 43, 42, 41, 39, 38, 37 | out_edges=9 |
| jump_table_candidate | 36 | 0x4d9d34 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStoredCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x31e510, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x3285e0, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x3313a0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000162b |
| return | ['(const, 0x0, 8)', '(unique, 0x10001561 |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x329100, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31c800, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x31b6e0, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x329570, 8) |
| call_arg | callee: (ram, 0x329490, 8) |

## Call Graph

```mermaid
flowchart LR
    RestoreCar["RestoreCar"]
    RestoreCarsForThisHideOut_caller["RestoreCarsForThisHideOut"]
    RestoreCarsForThisHideOut_caller --> RestoreCar
    RestoreCarsForThisImpoundingGarage_caller["RestoreCarsForThisImpoundingGarage"]
    RestoreCarsForThisImpoundingGarage_caller --> RestoreCar
    RequestModel_callee["RequestModel"]
    RestoreCar -->|"call"| RequestModel_callee
    RequestVehicleUpgrade_callee["RequestVehicleUpgrade"]
    RestoreCar -->|"call"| RequestVehicleUpgrade_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    HasVehicleUpgradeLoaded_callee["HasVehicleUpgradeLoaded"]
    RestoreCar -->|"call"| HasVehicleUpgradeLoaded_callee
    operator_new_callee["operator_new"]
    RestoreCar -->|"call"| operator_new_callee
    CMonsterTruck_callee["CMonsterTruck"]
    RestoreCar -->|"call"| CMonsterTruck_callee
    operator_new_callee["operator_new"]
    RestoreCar -->|"call"| operator_new_callee
    CQuadBike_callee["CQuadBike"]
    RestoreCar -->|"call"| CQuadBike_callee
    operator_new_callee["operator_new"]
    RestoreCar -->|"call"| operator_new_callee
    CHeli_callee["CHeli"]
    RestoreCar -->|"call"| CHeli_callee
    operator_new_callee["operator_new"]
    RestoreCar -->|"call"| operator_new_callee
    CPlane_callee["CPlane"]
    RestoreCar -->|"call"| CPlane_callee
    operator_new_callee["operator_new"]
    RestoreCar -->|"call"| operator_new_callee
    CBoat_callee["CBoat"]
    RestoreCar -->|"call"| CBoat_callee
    operator_new_callee["operator_new"]
    RestoreCar -->|"call"| operator_new_callee
    CAutomobile_callee["CAutomobile"]
    RestoreCar -->|"call"| CAutomobile_callee
    operator_new_callee["operator_new"]
    RestoreCar -->|"call"| operator_new_callee
    CBike_callee["CBike"]
    RestoreCar -->|"call"| CBike_callee
    operator_new_callee["operator_new"]
    RestoreCar -->|"call"| operator_new_callee
    CBmx_callee["CBmx"]
    RestoreCar -->|"call"| CBmx_callee
    operator_new_callee["operator_new"]
    RestoreCar -->|"call"| operator_new_callee
    CTrailer_callee["CTrailer"]
    RestoreCar -->|"call"| CTrailer_callee
    SetupUpgradesAfterLoad_callee["SetupUpgradesAfterLoad"]
    RestoreCar -->|"call"| SetupUpgradesAfterLoad_callee
    SetRemap_callee["SetRemap"]
    RestoreCar -->|"call"| SetRemap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RestoreCarsForThisHideOut` | `CGarage` | `0x4d8714` |
| `RestoreCarsForThisImpoundingGarage` | `CGarage` | `0x4d8b9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4d9b7c` | No | Yes | RequestModel |
| `RequestVehicleUpgrade` | `CStreaming` | `0x31e510` | `0x4d9b98` | No | Yes | RequestVehicleUpgrade |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9bd4` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9be8` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9bfc` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9c10` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9c24` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9c38` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9c4c` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9c60` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9c74` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9c88` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9c9c` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9cb0` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9cc4` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9cd8` | No | Yes | HasVehicleUpgradeLoaded |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x3285e0` | `0x4d9cec` | No | Yes | HasVehicleUpgradeLoaded |
| `operator_new` | `CVehicle` | `0x329490` | `0x4d9d3c` | No | Yes | operator_new |
| `CMonsterTruck` | `CMonsterTruck` | `0x3313a0` | `0x4d9d4c` | No | Yes | CMonsterTruck |
| `operator_new` | `CVehicle` | `0x329490` | `0x4d9d70` | No | Yes | operator_new |
| `CQuadBike` | `CQuadBike` | `0x329100` | `0x4d9d80` | No | Yes | CQuadBike |
| `operator_new` | `CVehicle` | `0x329490` | `0x4d9d8c` | No | Yes | operator_new |
| `CHeli` | `CHeli` | `0x31c800` | `0x4d9d9c` | No | Yes | CHeli |
| `operator_new` | `CVehicle` | `0x329490` | `0x4d9da8` | No | Yes | operator_new |
| `CPlane` | `CPlane` | `0x31b6e0` | `0x4d9db8` | No | Yes | CPlane |
| `operator_new` | `CVehicle` | `0x329490` | `0x4d9dc4` | No | Yes | operator_new |
| `CBoat` | `CBoat` | `0x329570` | `0x4d9dd4` | No | Yes | CBoat |
| `operator_new` | `CVehicle` | `0x329490` | `0x4d9de0` | No | Yes | operator_new |
| `CAutomobile` | `CAutomobile` | `0x31cdc0` | `0x4d9df4` | No | Yes | CAutomobile |
| `operator_new` | `CVehicle` | `0x329490` | `0x4d9e00` | No | Yes | operator_new |
| `CBike` | `CBike` | `0x330b80` | `0x4d9e10` | No | Yes | CBike |
| `operator_new` | `CVehicle` | `0x329490` | `0x4d9e1c` | No | Yes | operator_new |
| `CBmx` | `CBmx` | `0x32f510` | `0x4d9e2c` | No | Yes | CBmx |
| `operator_new` | `CVehicle` | `0x329490` | `0x4d9e44` | No | Yes | operator_new |
| `CTrailer` | `CTrailer` | `0x322230` | `0x4d9e54` | No | Yes | CTrailer |
| `SetupUpgradesAfterLoad` | `CVehicle` | `0x32abc0` | `0x4d9fe8` | No | Yes | SetupUpgradesAfterLoad |
| `SetRemap` | `CVehicle` | `0x31c890` | `0x4d9ff4` | No | Yes | SetRemap |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8720a0` | — | — | INDIRECTION | No | Yes |
| `0x8b6310` | — | — | DATA | No | Yes |
| `0x4d8730` | CGarage::RestoreCarsForThisHideOut | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8758` | CGarage::RestoreCarsForThisHideOut | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8780` | CGarage::RestoreCarsForThisHideOut | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d87a8` | CGarage::RestoreCarsForThisHideOut | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8bb8` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8c0c` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8c60` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStoredCar::RestoreCar | CStoredCar | WRITE | Yes | Yes |

## Class Context: `CStoredCar`

```mermaid
classDiagram
    class CStoredCar {
        float CoorX
        float CoorY
        float CoorZ
        UInt32 FlagsLocal
        UInt16 Bits
        StoreCar()
        RestoreCar()
    }
    note "No inheritance relations found"
```

