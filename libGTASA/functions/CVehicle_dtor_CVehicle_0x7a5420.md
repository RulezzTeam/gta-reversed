# Function: `~CVehicle`

> **Qualified Name:** `CVehicle::~CVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5420` |
| **Signature** | `void ~CVehicle(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 159 |
| **Body Range** | `0x7a5420` .. `0x7a569b` |

## Function Metadata

**Comment:**

Vehicle.cpp:414
DWARF DIE: 11ba1ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CVehicle(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5420
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ~CVehicle(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: DeleteRwObject @ 0x3240c0 | CEntity
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Extinguish @ 0x32c010 | CFire
 * CALLEE: UpdateCarCount @ 0x31e240 | CCarCtrl
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: FindRope @ 0x3192d0 | CRopes
 * CALLEE: Remove @ 0x326800 | CRope
 * CALLEE: RegisterCarBlownUpByPlayer @ 0x31c040 | CDarkel
 * CALLEE: Terminate @ 0x31cee0 | CAEVehicleAudioEntity
 * CALLEE: ~CAETwinLoopSoundEntity @ 0x31e210 | CAETwinLoopSoundEntity
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * CALLEE: ~CPhysical @ 0x323cc0 | CPhysical
 * TYPE: char * | char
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
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:414
   DWARF DIE: 11ba1ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CVehicle(CVehicle * this) */

void __thiscall CVehicle::~CVehicle(CVehicle *this)

{
  Bool8 BVar1;
  char cVar2;
  int iVar3;
  Int32 IVar4;
  ushort uVar5;
  uint uVar6;
  char *pcVar7;
  CVehicleFlags CVar8;
  ushort uVar9;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: UInt16 passenger_loop@[???]
                       Unresolved local var: Int32 RopeIndex@[???]
                       Begin: inline void DeleteRwObject(CVehicle * this)
                       Begin: inline void SetRemapTexDictionary(CVehicle * this, char * name) */
  pcVar7 = this->m_remapTxdName;
  this->CarAlarmState = 0;
  (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CVehicle_0093d280;
  if (pcVar7 != (char *)0x0) {
    this->m_newRemapTxdName = (char *)0x0;
    this->m_pRemapTexture = (RwTexture *)0x0;
    this->m_remapTxdName = (char *)0x0;
  }
                    /* Begin: inline void RemoveAllUpgrades(CVehicle * this) */
  RpClumpForAllAtomics
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,RemoveAllUpgradesCB,
             (void *)0x0);
                    /* Begin: lexical_block_0_0_1_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_upgrades[0xb] = -1;
  this->m_upgrades[0xc] = -1;
  this->m_upgrades[0xd] = -1;
  this->m_upgrades[0xe] = -1;
  this->m_upgrades[8] = -1;
  this->m_upgrades[9] = -1;
  this->m_upgrades[10] = -1;
  this->m_upgrades[0xb] = -1;
  this->m_upgrades[4] = -1;
  this->m_upgrades[5] = -1;
  this->m_upgrades[6] = -1;
  this->m_upgrades[7] = -1;
  this->m_upgrades[0] = -1;
  this->m_upgrades[1] = -1;
  this->m_upgrades[2] = -1;
  this->m_upgrades[3] = -1;
  CEntity::DeleteRwObject((CEntity *)this);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
  iVar3 = (int)((long)this - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
  CRadar::ClearBlipForEntity
            (BLIPTYPE_CAR,
             (uint)CPools::ms_pVehiclePool->m_aFlags[iVar3 * -0x513fd6bb] | iVar3 * -0x3fd6bb00);
  if (this->pDriver != (CPed *)0x0) {
    (*(this->pDriver->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x16])();
  }
  uVar5 = (ushort)this->m_nMaxPassengers;
  if (this->m_nMaxPassengers != 0) {
    uVar9 = 0;
    do {
      if (this->pPassengers[uVar9] != (CPed *)0x0) {
        (*(this->pPassengers[uVar9]->super_CPhysical).super_CEntity.super_CPlaceable.
          _vptr_CPlaceable[0x16])();
        uVar5 = (ushort)this->m_nMaxPassengers;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar5);
  }
  if (this->m_pFire != (CFire *)0x0) {
    CFire::Extinguish(this->m_pFire);
    this->m_pFire = (CFire *)0x0;
  }
  CCarCtrl::UpdateCarCount(this,'\x01');
  CVar8 = this->m_nVehicleFlags;
  uVar6 = CVar8._0_4_;
  if ((uVar6 >> 1 & 1) != 0) {
    CVar8 = (CVehicleFlags)((ulong)CVar8 & 0xfffffffffffffffd);
    CCarCtrl::NumAmbulancesOnDuty = CCarCtrl::NumAmbulancesOnDuty + -1;
    this->m_nVehicleFlags = CVar8;
    uVar6 = CVar8._0_4_;
  }
  if ((uVar6 >> 2 & 1) == 0) {
    cVar2 = this->m_nSpecialColModel;
  }
  else {
    CCarCtrl::NumFireTrucksOnDuty = CCarCtrl::NumFireTrucksOnDuty + -1;
    this->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar8 & 0xfffffffffffffffb);
    cVar2 = this->m_nSpecialColModel;
  }
  if (-1 < (long)cVar2) {
    m_aSpecialColVehicle[cVar2] = (CVehicle *)0x0;
    this->m_nSpecialColModel = -1;
  }
  if (this->m_fxSysEngOverheat != (FxSystem_c *)0x0) {
    FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysEngOverheat);
    this->m_fxSysEngOverheat = (FxSystem_c *)0x0;
  }
  if (this->m_fxSysEngFire != (FxSystem_c *)0x0) {
    FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysEngFire);
    this->m_fxSysEngFire = (FxSystem_c *)0x0;
  }
  if (this->m_fxSysHeliDust != (FxSystem_c *)0x0) {
    FxManager_c::DestroyFxSystem(&g_fxMan,this->m_fxSysHeliDust);
    this->m_fxSysHeliDust = (FxSystem_c *)0x0;
  }
                    /* Begin: inline void CustomCarPlate_TextureDestroy(CVehicle * this) */
  if (this->pCustomPlateTexture != (RwTexture *)0x0) {
    RwTextureDestroy(this->pCustomPlateTexture);
    this->pCustomPlateTexture = (RwTexture *)0x0;
  }
  IVar4 = CRopes::FindRope((u_native)
                           ((long)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat + 5
                           ));
  if (-1 < IVar4) {
    CRope::Remove(CRopes::aRopes + IVar4);
  }
  if ((((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 5 & 1) == 0) &&
     (this->m_nHealth < 250.0)) {
    CDarkel::RegisterCarBlownUpByPlayer(this,0);
  }
                    /* Begin: inline void ~CAEVehicleAudioEntity(CAEVehicleAudioEntity * this) */
  BVar1 = (this->m_VehicleAudioEntity).m_bInitialised;
  (this->m_VehicleAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f858;
  if (BVar1 != '\0') {
    CAEVehicleAudioEntity::Terminate(&this->m_VehicleAudioEntity);
  }
  CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity(&(this->m_VehicleAudioEntity).m_SkidSound);
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_VehicleAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->m_VehicleAudioEntity).super_CAEAudioEntity.ScratchSound);
  CPhysical::~CPhysical(&this->super_CPhysical);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a5434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a543c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 3 | `0x7a543c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7a543c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7a543c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7a543c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a5444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x10000568, 8)` | Store value to memory address |
| 8 | `0x7a5444` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7a5444` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7a5444` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7a5444` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0x93d280, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a5444` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a5444` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a5444` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a5444` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a5444` | **CAST** | `(unique, 0x10000568, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 17 | `0x7a5448` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7a5448` | **CBRANCH** | `` | `(ram, 0x7a5458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7a544c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a5450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x7a5450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x7a5450` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7a5450` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7a5450` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7a5450` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7a5450` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7a5450` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7a5450` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x748, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a5450` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x750, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a5454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x7a5454` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7a5454` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7a5454` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7a5458` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7a5458` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7a5458` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7a545c` | **LOAD** | `(unique, 0x10000570, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7a545c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a545c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a545c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a545c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000570, 8)` | Type cast without changing bit representation |
| 42 | `0x7a5468` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000fa, 8), (...` | Direct function call |
| 43 | `0x7a5468` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7a5468` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7a5468` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7a5468` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0x7b0f34, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a5480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xffff, 2)` | Store value to memory address |
| 48 | `0x7a5480` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7a5480` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7a5480` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7a5480` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7a5480` | **PTRADD** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7a5480` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a5480` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7a5480` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a5480` | **PTRADD** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7a5480` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7a5480` | **PTRADD** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7a5480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0xffff, 2)` | Store value to memory address |
| 60 | `0x7a5480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000490, 8), (const, 0xffff, 2)` | Store value to memory address |
| 61 | `0x7a5480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 62 | `0x7a5484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 63 | `0x7a5484` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7a5484` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7a5484` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7a5484` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7a5484` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7a5484` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7a5484` | **PTRADD** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b8, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7a5484` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7a5484` | **PTRADD** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7a5484` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a5484` | **PTRADD** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7a5484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 75 | `0x7a5484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 76 | `0x7a5484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 77 | `0x7a5488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 78 | `0x7a5488` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7a5488` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7a5488` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7a5488` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7a5488` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e8, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7a5488` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7a5488` | **PTRADD** | `(unique, 0x10000500, 8)` | `(unique, 0x100004f8, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7a5488` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7a5488` | **PTRADD** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7a5488` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7a5488` | **PTRADD** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7a5488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0xffff, 2)` | Store value to memory address |
| 90 | `0x7a5488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0xffff, 2)` | Store value to memory address |
| 91 | `0x7a5488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0xffff, 2)` | Store value to memory address |
| 92 | `0x7a548c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0xffff, 2)` | Store value to memory address |
| 93 | `0x7a548c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7a548c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7a548c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7a548c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a548c` | **PTRADD** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7a548c` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7a548c` | **PTRADD** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7a548c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7a548c` | **PTRADD** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7a548c` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7a548c` | **PTRADD** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7a548c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000540, 8), (const, 0xffff, 2)` | Store value to memory address |
| 105 | `0x7a548c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000550, 8), (const, 0xffff, 2)` | Store value to memory address |
| 106 | `0x7a548c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0xffff, 2)` | Store value to memory address |
| 107 | `0x7a5490` | **CALL** | `` | `(ram, 0x3240c0, 8), (unique, 0x10000578, 8)` | Direct function call |
| 108 | `0x7a5490` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7a5490` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7a5490` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7a5490` | **CAST** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x7a54b4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8)` | Load value from memory address |
| 113 | `0x7a54b4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 114 | `0x7a54b4` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7a54b4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7a54b8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000580, 8), (unique, 0x10000588, 8)` | Integer subtraction |
| 117 | `0x7a54b8` | **CAST** | `(unique, 0x10000580, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 118 | `0x7a54b8` | **CAST** | `(unique, 0x10000588, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 119 | `0x7a54bc` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 120 | `0x7a54c0` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100000aa, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 121 | `0x7a54c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x7a54c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7a54c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 124 | `0x7a54c4` | **SUBPIECE** | `(unique, 0x100000aa, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x7a54c8` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x100000ba, 4)` | Bitwise OR |
| 126 | `0x7a54c8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x7a54c8` | **INT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000aa, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 128 | `0x7a54cc` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x1, 4), (unique, 0x28400, 4)` | Direct function call |
| 129 | `0x7a54cc` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7a54cc` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7a54cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7a54d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x7a54d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7a54d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x7a54d4` | **CBRANCH** | `` | `(ram, 0x7a54e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7a54d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000440, 8)` | Load value from memory address |
| 137 | `0x7a54d8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7a54d8` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7a54d8` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7a54d8` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7a54dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x7a54dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7a54e0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 144 | `0x7a54e0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7a54e0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7a54e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7a54e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x7a54e4` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x7a54e4` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7a54e4` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7a54e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7a54e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7a54e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x7a54e8` | **CBRANCH** | `` | `(ram, 0x7a5520, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7a54ec` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 156 | `0x7a54f0` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7a54f0` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7a54f0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7a54f0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7a54f0` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7a54f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 2)` | Zero-extend integer to a larger bit-width |
| 162 | `0x7a54f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x7a54f8` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7a54f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x7a54fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x7a54fc` | **CBRANCH** | `` | `(ram, 0x7a5510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7a5500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000458, 8)` | Load value from memory address |
| 168 | `0x7a5500` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7a5500` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7a5500` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7a5500` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7a5504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x7a5504` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7a5508` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 175 | `0x7a5508` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7a5508` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7a5508` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7a550c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x7a550c` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 180 | `0x7a550c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7a5510` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7a5510` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7a5510` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7a5510` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 185 | `0x7a5510` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7a5518` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | Unsigned integer less-than (<) |
| 187 | `0x7a551c` | **CBRANCH** | `` | `(ram, 0x7a54f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7a5520` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x7a5520` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7a5520` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7a5520` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7a5520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7a5524` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x7a5524` | **CBRANCH** | `` | `(ram, 0x7a5530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x7a5528` | **CALL** | `` | `(ram, 0x32c010, 8), (register, 0x4000, 8)` | Direct function call |
| 196 | `0x7a5528` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7a5528` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7a5528` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7a552c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 200 | `0x7a552c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7a552c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7a552c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7a552c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7a5530` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7a5530` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7a5530` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7a5538` | **CALL** | `` | `(ram, 0x31e240, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 208 | `0x7a5538` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7a5538` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7a5538` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7a553c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x7a553c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7a5540` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 214 | `0x7a5540` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 215 | `0x7a5540` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x7a5540` | **CBRANCH** | `` | `(ram, 0x7a5654, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x7a5540` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x7a5548` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 219 | `0x7a5548` | **INT_SEXT** | `(unique, 0x100003c2, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 220 | `0x7a5548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7a554c` | **INT_SLESS** | `(unique, 0x100003ca, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x100003c2, 8)` | Signed integer less-than (<) |
| 222 | `0x7a554c` | **CBRANCH** | `` | `(ram, 0x7a5564, 1), (unique, 0x100003ca, 1)` | Conditional branch based on boolean condition |
| 223 | `0x7a554c` | **MULTIEQUAL** | `(unique, 0x100003cb, 4)` | `(unique, 0x10000428, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7a554c` | **MULTIEQUAL** | `(unique, 0x100003cf, 4)` | `(unique, 0x1000042c, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7a554c` | **MULTIEQUAL** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000430, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7a554c` | **MULTIEQUAL** | `(unique, 0x4b100, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7a555c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 228 | `0x7a555c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(unique, 0x100003cb, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7a555c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(unique, 0x100003cf, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7a555c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100003d3, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7a555c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xdb3178, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7a555c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013a, 8), (unique, 0x100003c2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x7a5560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 234 | `0x7a5560` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7a5560` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7a5560` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7a5560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7a5564` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x7a5564` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(unique, 0x100003cb, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7a5564` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(unique, 0x100003cf, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7a5564` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100003d3, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7a5564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7a5568` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 244 | `0x7a5568` | **CBRANCH** | `` | `(ram, 0x7a557c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7a5574` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x1000011a, 8), (register, 0x4008, 8)` | Direct function call |
| 246 | `0x7a5574` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7a5574` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7a5574` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7a5574` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7a5578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 251 | `0x7a5578` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7a5578` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7a5578` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7a5578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7a557c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x7a557c` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7a557c` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7a557c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7a557c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7a5580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 261 | `0x7a5580` | **CBRANCH** | `` | `(ram, 0x7a5594, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 262 | `0x7a558c` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000122, 8), (register, 0x4008, 8)` | Direct function call |
| 263 | `0x7a558c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7a558c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7a558c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7a558c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7a5590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 268 | `0x7a5590` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7a5590` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7a5590` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7a5590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7a5594` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x7a5594` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7a5594` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7a5594` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7a5594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7a5598` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x7a5598` | **CBRANCH** | `` | `(ram, 0x7a55ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7a55a4` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x1000012a, 8), (register, 0x4008, 8)` | Direct function call |
| 280 | `0x7a55a4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7a55a4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7a55a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7a55a4` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7a55a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 285 | `0x7a55a8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7a55a8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7a55a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7a55a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x718, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7a55ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x7a55ac` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7a55ac` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7a55ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7a55ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7a55b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 295 | `0x7a55b0` | **CBRANCH** | `` | `(ram, 0x7a55bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 296 | `0x7a55b4` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 297 | `0x7a55b4` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7a55b4` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7a55b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7a55b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 301 | `0x7a55b8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7a55b8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7a55b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7a55b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7a55bc` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7a55bc` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7a55bc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7a55bc` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7a55bc` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7a55bc` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7a55bc` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7a55bc` | **INT_ADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (const, 0x5, 8)` | Integer addition |
| 313 | `0x7a55bc` | **CAST** | `(unique, 0x100005b0, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 314 | `0x7a55bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005b8, 8)` | Type cast without changing bit representation |
| 315 | `0x7a55c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 316 | `0x7a55c0` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7a55c0` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7a55c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7a55c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 320 | `0x7a55c4` | **CBRANCH** | `` | `(ram, 0x7a55dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x7a55d4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 322 | `0x7a55d4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7a55d4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000132, 8), (unique, 0x6db00, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x7a55d8` | **CALL** | `` | `(ram, 0x326800, 8), (register, 0x4000, 8)` | Direct function call |
| 325 | `0x7a55d8` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7a55d8` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7a55d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7a55dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x7a55dc` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7a55dc` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7a55dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7a55dc` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7a55dc` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x100002fa, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7a55dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7a55e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 336 | `0x7a55e0` | **CBRANCH** | `` | `(ram, 0x7a5604, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 337 | `0x7a55e0` | **INT_RIGHT** | `(unique, 0x100000d5, 1)` | `(unique, 0x100005c0, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 338 | `0x7a55e0` | **INT_AND** | `(unique, 0x100000d6, 1)` | `(unique, 0x100000d5, 1), (const, 0x1, 1)` | Bitwise AND |
| 339 | `0x7a55e0` | **CAST** | `(unique, 0x100005c0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 340 | `0x7a55e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x7a55e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7a55f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 343 | `0x7a55f4` | **CBRANCH** | `` | `(ram, 0x7a5604, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 344 | `0x7a5600` | **CALL** | `` | `(ram, 0x31c040, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 345 | `0x7a5600` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7a5600` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7a5600` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7a5604` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7a5604` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7a5604` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7a5608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 352 | `0x7a5608` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7a5608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032a, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7a5614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8), (unique, 0x100005c1, 8)` | Store value to memory address |
| 355 | `0x7a5614` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7a5614` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7a5614` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7a5614` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0x92f858, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7a5614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7a5614` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7a5614` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7a5614` | **CAST** | `(unique, 0x100005c1, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 363 | `0x7a5618` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 364 | `0x7a5618` | **CBRANCH** | `` | `(ram, 0x7a5624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 365 | `0x7a561c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7a5620` | **CALL** | `` | `(ram, 0x31cee0, 8), (unique, 0x23700, 8)` | Direct function call |
| 367 | `0x7a5620` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7a5620` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7a5620` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7a5624` | **MULTIEQUAL** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7a5624` | **MULTIEQUAL** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7a5624` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7a5624` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7a5624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000035a, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7a5628` | **CALL** | `` | `(ram, 0x31e210, 8), (unique, 0x23700, 8)` | Direct function call |
| 376 | `0x7a5628` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7a5628` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7a5628` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7a5634` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7a5634` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7a5634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000382, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7a563c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8), (unique, 0x100005c9, 8)` | Store value to memory address |
| 383 | `0x7a563c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7a563c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7a563c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7a563c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7a563c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7a563c` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7a563c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7a563c` | **CAST** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 391 | `0x7a5640` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 392 | `0x7a5640` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7a5640` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7a5640` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7a5650` | **CALL** | `` | `(ram, 0x323cc0, 8), (unique, 0x100005d1, 8)` | Direct function call |
| 396 | `0x7a5650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 397 | `0x7a5650` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7a5650` | **COPY** | `(ram, 0xa76834, 4)` | `(ram, 0xa76834, 4)` | Direct copy/assignment of a value |
| 399 | `0x7a5650` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7a5650` | **COPY** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4)` | Direct copy/assignment of a value |
| 401 | `0x7a5650` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7a5650` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 403 | `0x7a5650` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x7a565c` | **INT_AND** | `(unique, 0x10000598, 8)` | `(unique, 0x10000590, 8), (const, 0xfffffffffffffffd, 8)` | Bitwise AND |
| 405 | `0x7a565c` | **CAST** | `(unique, 0x10000590, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 406 | `0x7a565c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000598, 8)` | Type cast without changing bit representation |
| 407 | `0x7a5664` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76834, 4), (const, 0xffffffff, 4)` | Integer addition |
| 408 | `0x7a566c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 409 | `0x7a566c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(unique, 0x78c00, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7a566c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(ram, 0xa76838, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7a566c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7a566c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7a5670` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 414 | `0x7a5670` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 415 | `0x7a5670` | **INT_EQUAL** | `(unique, 0x10000427, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 416 | `0x7a5670` | **CBRANCH** | `` | `(ram, 0x7a5548, 1), (unique, 0x10000427, 1)` | Conditional branch based on boolean condition |
| 417 | `0x7a5670` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 418 | `0x7a5670` | **MULTIEQUAL** | `(unique, 0x1000041f, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7a5670` | **MULTIEQUAL** | `(unique, 0x10000428, 4)` | `(ram, 0xa76834, 4), (ram, 0xa76834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7a5670` | **MULTIEQUAL** | `(unique, 0x1000042c, 4)` | `(ram, 0xa76838, 4), (ram, 0xa76838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7a5670` | **MULTIEQUAL** | `(unique, 0x10000430, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7a5670` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7a567c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100005a0, 8), (const, 0xfffffffffffffffb, 8)` | Bitwise AND |
| 424 | `0x7a567c` | **CAST** | `(unique, 0x100005a0, 8)` | `(unique, 0x1000041f, 8)` | Type cast without changing bit representation |
| 425 | `0x7a5684` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x1000042c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 426 | `0x7a568c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005a8, 8)` | Store value to memory address |
| 427 | `0x7a568c` | **INDIRECT** | `(ram, 0xa76834, 4)` | `(unique, 0x10000428, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7a568c` | **INDIRECT** | `(ram, 0xa76838, 4)` | `(unique, 0x78c00, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7a568c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000430, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7a568c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7a568c` | **CAST** | `(unique, 0x100005a8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 432 | `0x7a5690` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 433 | `0x7a5690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar7 | (register, 0x4040, 8) | ? | — | 22 | 38 | 16 |
| CVar8 | (unique, 0x1000041f, 8) | ? | — | 1972 | 2037 | 65 |
| CVar8 | (register, 0x4040, 8) | ? | — | 478 | 2036 | 1558 |
| CVar8 | (register, 0x4040, 8) | ? | — | 228 | 2035 | 1807 |
| uVar9 | (unique, 0x22f00, 2) | ? | — | 203 | 1863 | 1660 |
| uVar9 | (register, 0x40a0, 2) | ? | — | 166 | 1863 | 1697 |
| uVar9 | (register, 0x40a0, 2) | ? | — | 1863 | 1864 | 1 |
| iVar3 | (unique, 0x100000aa, 4) | ? | — | 120 | 1518 | 1398 |
| IVar4 | (register, 0x4000, 4) | ? | — | 316 | 326 | 10 |
| uVar5 | (register, 0x4040, 2) | ? | — | 203 | 1862 | 1659 |
| uVar5 | (register, 0x4040, 2) | ? | — | 1861 | 1862 | 1 |
| uVar5 | (register, 0x4040, 2) | ? | — | 189 | 1861 | 1672 |
| uVar5 | (register, 0x4040, 2) | ? | — | 159 | 1862 | 1703 |
| uVar6 | (register, 0x4040, 4) | ? | — | 479 | 1979 | 1500 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1043 | 1979 | 936 |
| uVar6 | (register, 0x4040, 4) | ? | — | 229 | 1979 | 1750 |
| this | (register, 0x4000, 8) | ? | — | 226 | 2044 | 1818 |
| BVar1 | (unique, 0x4a100, 1) | ? | — | 374 | 387 | 13 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 241 | 1961 | 1720 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 240 | 1961 | 1721 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 458 | 1961 | 1503 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar8 | (unique, 0x1000041f, 8) | 0x7a5670 | CAST@0x7a567c |
| uVar9 | (register, 0x40a0, 2) | 0x7a54f0 | INT_ZEXT@0x7a54f4, INT_ADD@0x7a5510 |
| uVar5 | (register, 0x4040, 2) | 0x7a5510 | MULTIEQUAL@0x7a54f0, INT_LESS@0x7a5518 |
| uVar5 | (register, 0x4040, 2) | 0x7a54f0 | MULTIEQUAL@0x7a5510 |
| uVar6 | (register, 0x4040, 4) | 0x7a5670 | INT_RIGHT@0x7a5670 |
| cVar2 | (unique, 0x4b100, 1) | 0x7a554c | INT_SEXT@0x7a5548 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 107

## Decompiler AST

Nodes: 903 | Edges: 902

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5420 | — |
| block_1 | BlockNode | B1 | 0x7a544c | — |
| block_2 | BlockNode | B2 | 0x7a5458 | — |
| block_3 | BlockNode | B3 | 0x7a54d8 | — |
| block_4 | BlockNode | B4 | 0x7a54e4 | — |
| block_5 | BlockNode | B5 | 0x7a54ec | — |
| block_6 | BlockNode | B6 | 0x7a54f0 | — |
| block_7 | BlockNode | B7 | 0x7a5500 | — |
| block_8 | BlockNode | B8 | 0x7a5510 | — |
| block_9 | BlockNode | B9 | 0x7a5520 | — |
| block_10 | BlockNode | B10 | 0x7a5528 | — |
| block_11 | BlockNode | B11 | 0x7a5530 | — |
| block_12 | BlockNode | B12 | 0x7a5654 | — |
| block_13 | BlockNode | B13 | 0x7a5670 | — |
| block_14 | BlockNode | B14 | 0x7a5674 | — |
| block_15 | BlockNode | B15 | 0x7a5548 | — |
| block_16 | BlockNode | B16 | 0x7a554c | — |
| block_17 | BlockNode | B17 | 0x7a5550 | — |
| block_18 | BlockNode | B18 | 0x7a5564 | — |
| block_19 | BlockNode | B19 | 0x7a556c | — |
| block_20 | BlockNode | B20 | 0x7a557c | — |
| block_21 | BlockNode | B21 | 0x7a5584 | — |
| block_22 | BlockNode | B22 | 0x7a5594 | — |
| block_23 | BlockNode | B23 | 0x7a559c | — |
| block_24 | BlockNode | B24 | 0x7a55ac | — |
| block_25 | BlockNode | B25 | 0x7a55b4 | — |
| block_26 | BlockNode | B26 | 0x7a55bc | — |
| block_27 | BlockNode | B27 | 0x7a55c8 | — |
| block_28 | BlockNode | B28 | 0x7a55dc | — |
| block_29 | BlockNode | B29 | 0x7a55e4 | — |
| block_30 | BlockNode | B30 | 0x7a55f8 | — |
| block_31 | BlockNode | B31 | 0x7a5604 | — |
| block_32 | BlockNode | B32 | 0x7a561c | — |
| block_33 | BlockNode | B33 | 0x7a5624 | — |
| stmt_0 | StmtNode | load | 0x7a5434 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5434 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7a543c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a543c | 3 |
| expr_7 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a543c | 4 |
| expr_9 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a543c | 5 |
| expr_11 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a543c | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59c, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7a5444 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x10000568, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a5444 | 8 |
| expr_17 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a5444 | 9 |
| expr_19 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a5444 | 10 |
| expr_21 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a5444 | 11 |
| expr_23 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0x93d280, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a5444 | 12 |
| expr_25 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a5444 | 13 |
| expr_27 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a5444 | 14 |
| expr_29 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a5444 | 15 |
| expr_31 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a5444 | 16 |
| expr_33 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000112, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a5448 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7a5448 | 18 |
| expr_37 | ExprNode | None (ram, 0x7a5458, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a544c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7a5450 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7a5450 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a5450 | 22 |
| expr_45 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a5450 | 23 |
| expr_47 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a5450 | 24 |
| expr_49 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a5450 | 25 |
| expr_51 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x36, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a5450 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x34, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a5450 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x36, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a5450 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x748, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a5450 | 29 |
| expr_59 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x750, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7a5454 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a5454 | 31 |
| expr_63 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x39, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a5454 | 32 |
| expr_65 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x39, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a5454 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x39, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a5458 | 34 |
| expr_69 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a5458 | 35 |
| expr_71 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a5458 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7a545c | 37 |
| expr_75 | ExprNode | (unique, 0x10000570, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a545c | 38 |
| expr_77 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a545c | 39 |
| expr_79 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a545c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a545c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x10000570, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7a5468 | 42 |
| expr_85 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000fa, 8), (con... | — | — |
| stmt_86 | StmtNode | assignment | 0x7a5468 | 43 |
| expr_87 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x41, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a5468 | 44 |
| expr_89 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x41, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a5468 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x41, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a5468 | 46 |
| expr_93 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0x7b0f34, 8) | — | — |
| stmt_94 | StmtNode | store | 0x7a5480 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xffff, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a5480 | 48 |
| expr_97 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x5a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a5480 | 49 |
| expr_99 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a5480 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a5480 | 51 |
| expr_103 | ExprNode | (unique, 0x10000468, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a5480 | 52 |
| expr_105 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000468, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_106 | StmtNode | assignment | 0x7a5480 | 53 |
| expr_107 | ExprNode | (unique, 0x10000478, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a5480 | 54 |
| expr_109 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000478, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_110 | StmtNode | assignment | 0x7a5480 | 55 |
| expr_111 | ExprNode | (unique, 0x10000488, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a5480 | 56 |
| expr_113 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000488, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_114 | StmtNode | assignment | 0x7a5480 | 57 |
| expr_115 | ExprNode | (unique, 0x10000498, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a5480 | 58 |
| expr_117 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_118 | StmtNode | store | 0x7a5480 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | store | 0x7a5480 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000490, 8), (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | store | 0x7a5480 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0xffff, 2) | — | — |
| stmt_124 | StmtNode | store | 0x7a5484 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0xffff, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a5484 | 63 |
| expr_127 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x5c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a5484 | 64 |
| expr_129 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x5c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a5484 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a5484 | 66 |
| expr_133 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a5484 | 67 |
| expr_135 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_136 | StmtNode | assignment | 0x7a5484 | 68 |
| expr_137 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a5484 | 69 |
| expr_139 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100004b8, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_140 | StmtNode | assignment | 0x7a5484 | 70 |
| expr_141 | ExprNode | (unique, 0x100004c8, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a5484 | 71 |
| expr_143 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100004c8, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_144 | StmtNode | assignment | 0x7a5484 | 72 |
| expr_145 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a5484 | 73 |
| expr_147 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d8, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_148 | StmtNode | store | 0x7a5484 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0xffff, 2) | — | — |
| stmt_150 | StmtNode | store | 0x7a5484 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0xffff, 2) | — | — |
| stmt_152 | StmtNode | store | 0x7a5484 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0xffff, 2) | — | — |
| stmt_154 | StmtNode | store | 0x7a5488 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f0, 8), (const, 0xffff, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a5488 | 78 |
| expr_157 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x5e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a5488 | 79 |
| expr_159 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x5e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a5488 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a5488 | 81 |
| expr_163 | ExprNode | (unique, 0x100004e8, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a5488 | 82 |
| expr_165 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100004e8, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_166 | StmtNode | assignment | 0x7a5488 | 83 |
| expr_167 | ExprNode | (unique, 0x100004f8, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a5488 | 84 |
| expr_169 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100004f8, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_170 | StmtNode | assignment | 0x7a5488 | 85 |
| expr_171 | ExprNode | (unique, 0x10000508, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a5488 | 86 |
| expr_173 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000508, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_174 | StmtNode | assignment | 0x7a5488 | 87 |
| expr_175 | ExprNode | (unique, 0x10000518, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a5488 | 88 |
| expr_177 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000518, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_178 | StmtNode | store | 0x7a5488 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0xffff, 2) | — | — |
| stmt_180 | StmtNode | store | 0x7a5488 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0xffff, 2) | — | — |
| stmt_182 | StmtNode | store | 0x7a5488 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0xffff, 2) | — | — |
| stmt_184 | StmtNode | store | 0x7a548c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0xffff, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a548c | 93 |
| expr_187 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x60, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a548c | 94 |
| expr_189 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x60, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a548c | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x60, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a548c | 96 |
| expr_193 | ExprNode | (unique, 0x10000528, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a548c | 97 |
| expr_195 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_196 | StmtNode | assignment | 0x7a548c | 98 |
| expr_197 | ExprNode | (unique, 0x10000538, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a548c | 99 |
| expr_199 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000538, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_200 | StmtNode | assignment | 0x7a548c | 100 |
| expr_201 | ExprNode | (unique, 0x10000548, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a548c | 101 |
| expr_203 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_204 | StmtNode | assignment | 0x7a548c | 102 |
| expr_205 | ExprNode | (unique, 0x10000558, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a548c | 103 |
| expr_207 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000558, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_208 | StmtNode | store | 0x7a548c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000540, 8), (const, 0xffff, 2) | — | — |
| stmt_210 | StmtNode | store | 0x7a548c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000550, 8), (const, 0xffff, 2) | — | — |
| stmt_212 | StmtNode | store | 0x7a548c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0xffff, 2) | — | — |
| stmt_214 | StmtNode | call | 0x7a5490 | 107 |
| expr_215 | ExprNode | None (ram, 0x3240c0, 8), (unique, 0x10000578, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a5490 | 108 |
| expr_217 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x62, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a5490 | 109 |
| expr_219 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x62, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a5490 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x62, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a5490 | 111 |
| expr_223 | ExprNode | (unique, 0x10000578, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7a54b4 | 112 |
| expr_225 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001ea, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7a54b4 | 113 |
| expr_227 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a54b4 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ea, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a54b4 | 115 |
| expr_231 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a54b8 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (unique, 0x10000580, 8), (unique, 0x10000588, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a54b8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000580, 8) (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a54b8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000588, 8) (unique, 0x48400, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a54bc | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a54c0 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 4) (unique, 0x100000aa, 4), (const, 0xaec02945, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a54c4 | 121 |
| expr_243 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a54c4 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7a54c4 | 123 |
| expr_247 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a54c4 | 124 |
| expr_249 | ExprNode | (unique, 0x100000aa, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a54c8 | 125 |
| expr_251 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x100000ba, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a54c8 | 126 |
| expr_253 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a54c8 | 127 |
| expr_255 | ExprNode | (unique, 0x100000ba, 4) (unique, 0x100000aa, 4), (const, 0xc0294500, 4) | — | — |
| stmt_256 | StmtNode | call | 0x7a54cc | 128 |
| expr_257 | ExprNode | None (ram, 0x326990, 8), (const, 0x1, 4), (unique, 0x28400, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a54cc | 129 |
| expr_259 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x91, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a54cc | 130 |
| expr_261 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x91, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a54cc | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x91, 4) | — | — |
| stmt_264 | StmtNode | load | 0x7a54d0 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a54d0 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a54d4 | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x7a54d4 | 135 |
| expr_271 | ExprNode | None (ram, 0x7a54e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | load | 0x7a54d8 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000440, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a54d8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a54d8 | 138 |
| expr_277 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a54d8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a54d8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000440, 8) (unique, 0x1000040f, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7a54dc | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a54dc | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x7a54e0 | 143 |
| expr_287 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a54e0 | 144 |
| expr_289 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0x9c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a54e0 | 145 |
| expr_291 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0x9c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a54e0 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x9c, 4) | — | — |
| stmt_294 | StmtNode | load | 0x7a54e4 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a54e4 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 2) (unique, 0x4a100, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a54e4 | 149 |
| expr_299 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a54e4 | 150 |
| expr_301 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a54e4 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a54e4 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a54e8 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x7a54e8 | 154 |
| expr_309 | ExprNode | None (ram, 0x7a5520, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7a54ec | 155 |
| expr_311 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a54f0 | 156 |
| expr_313 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a54f0 | 157 |
| expr_315 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a54f0 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a54f0 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a54f0 | 160 |
| expr_321 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a54f4 | 161 |
| expr_323 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 2) | — | — |
| stmt_324 | StmtNode | load | 0x7a54f8 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a54f8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a54f8 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_330 | StmtNode | assignment | 0x7a54fc | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x7a54fc | 166 |
| expr_333 | ExprNode | None (ram, 0x7a5510, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | load | 0x7a5500 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000458, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a5500 | 168 |
| expr_337 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7a5500 | 169 |
| expr_339 | ExprNode | (unique, 0x10000417, 8) (unique, 0x100003ed, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a5500 | 170 |
| expr_341 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000417, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7a5500 | 171 |
| expr_343 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000448, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | load | 0x7a5504 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a5504 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | call | 0x7a5508 | 174 |
| expr_349 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a5508 | 175 |
| expr_351 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xba, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a5508 | 176 |
| expr_353 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xba, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a5508 | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xba, 4) | — | — |
| stmt_356 | StmtNode | load | 0x7a550c | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a550c | 179 |
| expr_359 | ExprNode | (register, 0x4040, 2) (unique, 0x4a100, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a550c | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a5510 | 181 |
| expr_363 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a5510 | 182 |
| expr_365 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7a5510 | 183 |
| expr_367 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a5510 | 184 |
| expr_369 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a5510 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a5518 | 186 |
| expr_373 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_374 | StmtNode | branch | 0x7a551c | 187 |
| expr_375 | ExprNode | None (ram, 0x7a54f0, 1), (register, 0x105, 1) | — | — |
| stmt_376 | StmtNode | load | 0x7a5520 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a5520 | 189 |
| expr_379 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a5520 | 190 |
| expr_381 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7a5520 | 191 |
| expr_383 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7a5520 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5f8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7a5524 | 193 |
| expr_387 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x7a5524 | 194 |
| expr_389 | ExprNode | None (ram, 0x7a5530, 1), (unique, 0x31600, 1) | — | — |
| stmt_390 | StmtNode | call | 0x7a5528 | 195 |
| expr_391 | ExprNode | None (ram, 0x32c010, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a5528 | 196 |
| expr_393 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xdb, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a5528 | 197 |
| expr_395 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xdb, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a5528 | 198 |
| expr_397 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xdb, 4) | — | — |
| stmt_398 | StmtNode | store | 0x7a552c | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7a552c | 200 |
| expr_401 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xde, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7a552c | 201 |
| expr_403 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xde, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7a552c | 202 |
| expr_405 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xde, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a552c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5f8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a5530 | 204 |
| expr_409 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (ram, 0xa76834, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a5530 | 205 |
| expr_411 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (ram, 0xa76838, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a5530 | 206 |
| expr_413 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_414 | StmtNode | call | 0x7a5538 | 207 |
| expr_415 | ExprNode | None (ram, 0x31e240, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a5538 | 208 |
| expr_417 | ExprNode | (ram, 0xa76834, 4) (ram, 0xa76834, 4), (const, 0xe2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7a5538 | 209 |
| expr_419 | ExprNode | (ram, 0xa76838, 4) (ram, 0xa76838, 4), (const, 0xe2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a5538 | 210 |
| expr_421 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | — | — |
| stmt_422 | StmtNode | load | 0x7a553c | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7a553c | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7a5540 | 213 |
| expr_427 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a5540 | 214 |
| expr_429 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7a5540 | 215 |
| expr_431 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x7a5540 | 216 |
| expr_433 | ExprNode | None (ram, 0x7a5654, 1), (unique, 0x30c00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x7a5540 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | load | 0x7a5548 | 218 |
| expr_437 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7a5548 | 219 |
| expr_439 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x4b100, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7a5548 | 220 |
| expr_441 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ef, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7a554c | 221 |
| expr_443 | ExprNode | (unique, 0x100003ca, 1) (const, 0xffffffffffffffff, 8), (unique, 0x100003c2, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x7a554c | 222 |
| expr_445 | ExprNode | None (ram, 0x7a5564, 1), (unique, 0x100003ca, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7a554c | 223 |
| expr_447 | ExprNode | (unique, 0x100003cb, 4) (unique, 0x10000428, 4), (ram, 0xa76834, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7a554c | 224 |
| expr_449 | ExprNode | (unique, 0x100003cf, 4) (unique, 0x1000042c, 4), (ram, 0xa76838, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7a554c | 225 |
| expr_451 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000430, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7a554c | 226 |
| expr_453 | ExprNode | (unique, 0x4b100, 1) (unique, 0x4b100, 1), (unique, 0x4b100, 1) | — | — |
| stmt_454 | StmtNode | store | 0x7a555c | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7a555c | 228 |
| expr_457 | ExprNode | (ram, 0xa76834, 4) (unique, 0x100003cb, 4), (const, 0x103, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7a555c | 229 |
| expr_459 | ExprNode | (ram, 0xa76838, 4) (unique, 0x100003cf, 4), (const, 0x103, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7a555c | 230 |
| expr_461 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x100003d3, 8), (const, 0x103, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7a555c | 231 |
| expr_463 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xdb3178, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7a555c | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a5434 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 2 | 0x7a543c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 3 | 0x7a543c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1c, 4) | inferred |
| 4 | 0x7a543c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x7a543c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1c, 4) | inferred |
| 6 | 0x7a543c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59c, 8) | inferred |
| 7 | 0x7a5444 | *((unique, 0x10000438, 8)) = (unique, 0x10000568, 8) |  | (const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x10000568, 8) | exact |
| 8 | 0x7a5444 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x25, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x25, 4) | inferred |
| 9 | 0x7a5444 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x25, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x25, 4) | inferred |
| 10 | 0x7a5444 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x25, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x25, 4) | inferred |
| 11 | 0x7a5444 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0x93d280, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0x93d280, 8) | inferred |
| 12 | 0x7a5444 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a5444 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a5444 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a5444 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7a5444 | (unique, 0x10000568, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000112, 8) | inferred |
| 17 | 0x7a5448 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a5448 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5458, 1) |  | (ram, 0x7a5458, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x7a544c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 20 | 0x7a5450 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 21 | 0x7a5450 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 22 | 0x7a5450 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x34, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x34, 4) | inferred |
| 23 | 0x7a5450 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x36, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x36, 4) | inferred |
| 24 | 0x7a5450 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x34, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x34, 4) | inferred |
| 25 | 0x7a5450 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x36, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x36, 4) | inferred |
| 26 | 0x7a5450 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x34, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x34, 4) | inferred |
| 27 | 0x7a5450 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x36, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x36, 4) | inferred |
| 28 | 0x7a5450 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x748, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x748, 8) | inferred |
| 29 | 0x7a5450 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x750, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x750, 8) | inferred |
| 30 | 0x7a5454 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 31 | 0x7a5454 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x39, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x39, 4) | inferred |
| 32 | 0x7a5454 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x39, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x39, 4) | inferred |
| 33 | 0x7a5454 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x39, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x39, 4) | inferred |
| 34 | 0x7a5458 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 35 | 0x7a5458 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 36 | 0x7a5458 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 37 | 0x7a545c | (unique, 0x10000570, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000570, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7a545c | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7a545c | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7a545c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x20, 8) | inferred |
| 41 | 0x7a545c | (register, 0x4000, 8) = cast((unique, 0x10000570, 8)) | (register, 0x4000, 8) | (unique, 0x10000570, 8) | inferred |
| 42 | 0x7a5468 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000fa, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000fa, 8),... | inferred |
| 43 | 0x7a5468 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x41, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x41, 4) | inferred |
| 44 | 0x7a5468 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x41, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x41, 4) | inferred |
| 45 | 0x7a5468 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x41, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x41, 4) | inferred |
| 46 | 0x7a5468 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0f34, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0x7b0f34, 8) | inferred |
| 47 | 0x7a5480 | *((unique, 0x10000470, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xffff, 2) | exact |
| 48 | 0x7a5480 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x5a, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x5a, 4) | inferred |
| 49 | 0x7a5480 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x5a, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x5a, 4) | inferred |
| 50 | 0x7a5480 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5a, 4) | inferred |
| 51 | 0x7a5480 | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 52 | 0x7a5480 | (unique, 0x10000470, 8) = ptradd((unique, 0x10000468, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 53 | 0x7a5480 | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 54 | 0x7a5480 | (unique, 0x10000480, 8) = ptradd((unique, 0x10000478, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 55 | 0x7a5480 | (unique, 0x10000488, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000488, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 56 | 0x7a5480 | (unique, 0x10000490, 8) = ptradd((unique, 0x10000488, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 57 | 0x7a5480 | (unique, 0x10000498, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 58 | 0x7a5480 | (unique, 0x100004a0, 8) = ptradd((unique, 0x10000498, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 59 | 0x7a5480 | *((unique, 0x10000480, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0xffff, 2) | exact |
| 60 | 0x7a5480 | *((unique, 0x10000490, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000490, 8), (const, 0xffff, 2) | exact |
| 61 | 0x7a5480 | *((unique, 0x100004a0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0xffff, 2) | exact |
| 62 | 0x7a5484 | *((unique, 0x100004b0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0xffff, 2) | exact |
| 63 | 0x7a5484 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x5c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x5c, 4) | inferred |
| 64 | 0x7a5484 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x5c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x5c, 4) | inferred |
| 65 | 0x7a5484 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5c, 4) | inferred |
| 66 | 0x7a5484 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 67 | 0x7a5484 | (unique, 0x100004b0, 8) = ptradd((unique, 0x100004a8, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 68 | 0x7a5484 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 69 | 0x7a5484 | (unique, 0x100004c0, 8) = ptradd((unique, 0x100004b8, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b8, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 70 | 0x7a5484 | (unique, 0x100004c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 71 | 0x7a5484 | (unique, 0x100004d0, 8) = ptradd((unique, 0x100004c8, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 72 | 0x7a5484 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 73 | 0x7a5484 | (unique, 0x100004e0, 8) = ptradd((unique, 0x100004d8, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 74 | 0x7a5484 | *((unique, 0x100004c0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0xffff, 2) | exact |
| 75 | 0x7a5484 | *((unique, 0x100004d0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0xffff, 2) | exact |
| 76 | 0x7a5484 | *((unique, 0x100004e0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0xffff, 2) | exact |
| 77 | 0x7a5488 | *((unique, 0x100004f0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100004f0, 8), (const, 0xffff, 2) | exact |
| 78 | 0x7a5488 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x5e, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x5e, 4) | inferred |
| 79 | 0x7a5488 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x5e, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x5e, 4) | inferred |
| 80 | 0x7a5488 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5e, 4) | inferred |
| 81 | 0x7a5488 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 82 | 0x7a5488 | (unique, 0x100004f0, 8) = ptradd((unique, 0x100004e8, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100004e8, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 83 | 0x7a5488 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 84 | 0x7a5488 | (unique, 0x10000500, 8) = ptradd((unique, 0x100004f8, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x10000500, 8) | (unique, 0x100004f8, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 85 | 0x7a5488 | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 86 | 0x7a5488 | (unique, 0x10000510, 8) = ptradd((unique, 0x10000508, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 87 | 0x7a5488 | (unique, 0x10000518, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000518, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 88 | 0x7a5488 | (unique, 0x10000520, 8) = ptradd((unique, 0x10000518, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 89 | 0x7a5488 | *((unique, 0x10000500, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0xffff, 2) | exact |
| 90 | 0x7a5488 | *((unique, 0x10000510, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0xffff, 2) | exact |
| 91 | 0x7a5488 | *((unique, 0x10000520, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0xffff, 2) | exact |
| 92 | 0x7a548c | *((unique, 0x10000530, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0xffff, 2) | exact |
| 93 | 0x7a548c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x60, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x60, 4) | inferred |
| 94 | 0x7a548c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x60, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x60, 4) | inferred |
| 95 | 0x7a548c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x60, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x60, 4) | inferred |
| 96 | 0x7a548c | (unique, 0x10000528, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000528, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 97 | 0x7a548c | (unique, 0x10000530, 8) = ptradd((unique, 0x10000528, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 98 | 0x7a548c | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 99 | 0x7a548c | (unique, 0x10000540, 8) = ptradd((unique, 0x10000538, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 100 | 0x7a548c | (unique, 0x10000548, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000548, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 101 | 0x7a548c | (unique, 0x10000550, 8) = ptradd((unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000548, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 102 | 0x7a548c | (unique, 0x10000558, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000558, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 103 | 0x7a548c | (unique, 0x10000560, 8) = ptradd((unique, 0x10000558, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 104 | 0x7a548c | *((unique, 0x10000540, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000540, 8), (const, 0xffff, 2) | exact |
| 105 | 0x7a548c | *((unique, 0x10000550, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000550, 8), (const, 0xffff, 2) | exact |
| 106 | 0x7a548c | *((unique, 0x10000560, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0xffff, 2) | exact |
| 107 | 0x7a5490 | (ram, 0x3240c0, 8)((unique, 0x10000578, 8)) |  | (ram, 0x3240c0, 8), (unique, 0x10000578, 8) | inferred |
| 108 | 0x7a5490 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x62, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x62, 4) | inferred |
| 109 | 0x7a5490 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x62, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x62, 4) | inferred |
| 110 | 0x7a5490 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x62, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x62, 4) | inferred |
| 111 | 0x7a5490 | (unique, 0x10000578, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000578, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x7a54b4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001ea, 8) | exact |
| 113 | 0x7a54b4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 114 | 0x7a54b4 | (unique, 0x100001ea, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7a54b4 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 116 | 0x7a54b8 | (register, 0x4048, 8) = (unique, 0x10000580, 8) - (unique, 0x10000588, 8) | (register, 0x4048, 8) | (unique, 0x10000580, 8), (unique, 0x10000588, 8) | exact |
| 117 | 0x7a54b8 | (unique, 0x10000580, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000580, 8) | (register, 0x4000, 8) | inferred |
| 118 | 0x7a54b8 | (unique, 0x10000588, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000588, 8) | (unique, 0x48400, 8) | inferred |
| 119 | 0x7a54bc | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 120 | 0x7a54c0 | (register, 0x4048, 4) = int_mult((unique, 0x100000aa, 4), (const, 0xaec02945, 4)) | (register, 0x4048, 4) | (unique, 0x100000aa, 4), (const, 0xaec02945, 4) | inferred |
| 121 | 0x7a54c4 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 122 | 0x7a54c4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 123 | 0x7a54c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 124 | 0x7a54c4 | (unique, 0x100000aa, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x100000aa, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 125 | 0x7a54c8 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x100000ba, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x100000ba, 4) | inferred |
| 126 | 0x7a54c8 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 127 | 0x7a54c8 | (unique, 0x100000ba, 4) = int_mult((unique, 0x100000aa, 4), (const, 0xc0294500, 4)) | (unique, 0x100000ba, 4) | (unique, 0x100000aa, 4), (const, 0xc0294500, 4) | inferred |
| 128 | 0x7a54cc | (ram, 0x326990, 8)((const, 0x1, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x1, 4), (unique, 0x28400, 4) | inferred |
| 129 | 0x7a54cc | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x91, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x91, 4) | inferred |
| 130 | 0x7a54cc | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x91, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x91, 4) | inferred |
| 131 | 0x7a54cc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x91, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x91, 4) | inferred |
| 132 | 0x7a54d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x7a54d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 134 | 0x7a54d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7a54d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7a54e4, 1) |  | (ram, 0x7a54e4, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x7a54d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000440, 8) | exact |
| 137 | 0x7a54d8 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7a54d8 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7a54d8 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7a54d8 | (unique, 0x10000440, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7a54dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x7a54dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 143 | 0x7a54e0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 144 | 0x7a54e0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x9c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x9c, 4) | inferred |
| 145 | 0x7a54e0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x9c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x9c, 4) | inferred |
| 146 | 0x7a54e0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9c, 4) | inferred |
| 147 | 0x7a54e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x7a54e4 | (register, 0x4040, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 2) | (unique, 0x4a100, 1) | inferred |
| 149 | 0x7a54e4 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 150 | 0x7a54e4 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 151 | 0x7a54e4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 152 | 0x7a54e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 153 | 0x7a54e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 154 | 0x7a54e8 | if ((unique, 0x31500, 1)) goto (ram, 0x7a5520, 1) |  | (ram, 0x7a5520, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x7a54ec | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 156 | 0x7a54f0 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 157 | 0x7a54f0 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 158 | 0x7a54f0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 159 | 0x7a54f0 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 160 | 0x7a54f0 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x22f00, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x22f00, 2) | inferred |
| 161 | 0x7a54f4 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 2)) | (unique, 0xab00, 8) | (register, 0x40a0, 2) | inferred |
| 162 | 0x7a54f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x7a54f8 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 164 | 0x7a54f8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000222, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 165 | 0x7a54fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7a54fc | if ((unique, 0x31600, 1)) goto (ram, 0x7a5510, 1) |  | (ram, 0x7a5510, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x7a5500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000458, 8) | exact |
| 168 | 0x7a5500 | (unique, 0x100003ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7a5500 | (unique, 0x10000417, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7a5500 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7a5500 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7a5504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x7a5504 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 174 | 0x7a5508 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 175 | 0x7a5508 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xba, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xba, 4) | inferred |
| 176 | 0x7a5508 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xba, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xba, 4) | inferred |
| 177 | 0x7a5508 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xba, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xba, 4) | inferred |
| 178 | 0x7a550c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x7a550c | (register, 0x4040, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 2) | (unique, 0x4a100, 1) | inferred |
| 180 | 0x7a550c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 181 | 0x7a5510 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 182 | 0x7a5510 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 183 | 0x7a5510 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 184 | 0x7a5510 | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 185 | 0x7a5510 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 186 | 0x7a5518 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 187 | 0x7a551c | if ((register, 0x105, 1)) goto (ram, 0x7a54f0, 1) |  | (ram, 0x7a54f0, 1), (register, 0x105, 1) | inferred |
| 188 | 0x7a5520 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x7a5520 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 190 | 0x7a5520 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 191 | 0x7a5520 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 192 | 0x7a5520 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f8, 8) | inferred |
| 193 | 0x7a5524 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7a5524 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5530, 1) |  | (ram, 0x7a5530, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x7a5528 | (ram, 0x32c010, 8)((register, 0x4000, 8)) |  | (ram, 0x32c010, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x7a5528 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xdb, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xdb, 4) | inferred |
| 197 | 0x7a5528 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xdb, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xdb, 4) | inferred |
| 198 | 0x7a5528 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xdb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xdb, 4) | inferred |
| 199 | 0x7a552c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 200 | 0x7a552c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xde, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xde, 4) | inferred |
| 201 | 0x7a552c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xde, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xde, 4) | inferred |
| 202 | 0x7a552c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xde, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xde, 4) | inferred |
| 203 | 0x7a552c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f8, 8) | inferred |
| 204 | 0x7a5530 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 205 | 0x7a5530 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 206 | 0x7a5530 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 207 | 0x7a5538 | (ram, 0x31e240, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x31e240, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 208 | 0x7a5538 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0xe2, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0xe2, 4) | inferred |
| 209 | 0x7a5538 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0xe2, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0xe2, 4) | inferred |
| 210 | 0x7a5538 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | inferred |
| 211 | 0x7a553c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x7a553c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 213 | 0x7a5540 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 214 | 0x7a5540 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 215 | 0x7a5540 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 216 | 0x7a5540 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a5654, 1) |  | (ram, 0x7a5654, 1), (unique, 0x30c00, 1) | inferred |
| 217 | 0x7a5540 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 218 | 0x7a5548 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 219 | 0x7a5548 | (unique, 0x100003c2, 8) = int_sext((unique, 0x4b100, 1)) | (unique, 0x100003c2, 8) | (unique, 0x4b100, 1) | inferred |
| 220 | 0x7a5548 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ef, 8) | inferred |
| 221 | 0x7a554c | (unique, 0x100003ca, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x100003c2, 8)) | (unique, 0x100003ca, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x100003c2, 8) | inferred |
| 222 | 0x7a554c | if ((unique, 0x100003ca, 1)) goto (ram, 0x7a5564, 1) |  | (ram, 0x7a5564, 1), (unique, 0x100003ca, 1) | inferred |
| 223 | 0x7a554c | (unique, 0x100003cb, 4) = phi((unique, 0x10000428, 4), (ram, 0xa76834, 4)) | (unique, 0x100003cb, 4) | (unique, 0x10000428, 4), (ram, 0xa76834, 4) | inferred |
| 224 | 0x7a554c | (unique, 0x100003cf, 4) = phi((unique, 0x1000042c, 4), (ram, 0xa76838, 4)) | (unique, 0x100003cf, 4) | (unique, 0x1000042c, 4), (ram, 0xa76838, 4) | inferred |
| 225 | 0x7a554c | (unique, 0x100003d3, 8) = phi((unique, 0x10000430, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000430, 8), (ram, 0xcc3bc0, 8) | inferred |
| 226 | 0x7a554c | (unique, 0x4b100, 1) = phi((unique, 0x4b100, 1), (unique, 0x4b100, 1)) | (unique, 0x4b100, 1) | (unique, 0x4b100, 1), (unique, 0x4b100, 1) | inferred |
| 227 | 0x7a555c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 228 | 0x7a555c | (ram, 0xa76834, 4) = indirect((unique, 0x100003cb, 4), (const, 0x103, 4)) | (ram, 0xa76834, 4) | (unique, 0x100003cb, 4), (const, 0x103, 4) | inferred |
| 229 | 0x7a555c | (ram, 0xa76838, 4) = indirect((unique, 0x100003cf, 4), (const, 0x103, 4)) | (ram, 0xa76838, 4) | (unique, 0x100003cf, 4), (const, 0x103, 4) | inferred |
| 230 | 0x7a555c | (ram, 0xcc3bc0, 8) = indirect((unique, 0x100003d3, 8), (const, 0x103, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x100003d3, 8), (const, 0x103, 4) | inferred |
| 231 | 0x7a555c | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3178, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xdb3178, 8) | inferred |
| 232 | 0x7a555c | (unique, 0xe300, 8) = ptradd((unique, 0x1000013a, 8), (unique, 0x100003c2, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013a, 8), (unique, 0x100003c2, 8), (const, 0x8, 8) | inferred |
| 233 | 0x7a5560 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 234 | 0x7a5560 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x106, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x106, 4) | inferred |
| 235 | 0x7a5560 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x106, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x106, 4) | inferred |
| 236 | 0x7a5560 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x106, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x106, 4) | inferred |
| 237 | 0x7a5560 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ef, 8) | inferred |
| 238 | 0x7a5564 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x7a5564 | (ram, 0xa76834, 4) = phi((unique, 0x100003cb, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (unique, 0x100003cb, 4), (ram, 0xa76834, 4) | inferred |
| 240 | 0x7a5564 | (ram, 0xa76838, 4) = phi((unique, 0x100003cf, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (unique, 0x100003cf, 4), (ram, 0xa76838, 4) | inferred |
| 241 | 0x7a5564 | (ram, 0xcc3bc0, 8) = phi((unique, 0x100003d3, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x100003d3, 8), (ram, 0xcc3bc0, 8) | inferred |
| 242 | 0x7a5564 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 243 | 0x7a5568 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7a5568 | if ((unique, 0x31600, 1)) goto (ram, 0x7a557c, 1) |  | (ram, 0x7a557c, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x7a5574 | (ram, 0x31d8d0, 8)((unique, 0x1000011a, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x1000011a, 8), (register, 0x4008, 8) | inferred |
| 246 | 0x7a5574 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x10f, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x10f, 4) | inferred |
| 247 | 0x7a5574 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x10f, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x10f, 4) | inferred |
| 248 | 0x7a5574 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x10f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x10f, 4) | inferred |
| 249 | 0x7a5574 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 250 | 0x7a5578 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 251 | 0x7a5578 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x112, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x112, 4) | inferred |
| 252 | 0x7a5578 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x112, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x112, 4) | inferred |
| 253 | 0x7a5578 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x112, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x112, 4) | inferred |
| 254 | 0x7a5578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 255 | 0x7a557c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x7a557c | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 257 | 0x7a557c | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 258 | 0x7a557c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 259 | 0x7a557c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x710, 8) | inferred |
| 260 | 0x7a5580 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 261 | 0x7a5580 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5594, 1) |  | (ram, 0x7a5594, 1), (unique, 0x31600, 1) | inferred |
| 262 | 0x7a558c | (ram, 0x31d8d0, 8)((unique, 0x10000122, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000122, 8), (register, 0x4008, 8) | inferred |
| 263 | 0x7a558c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x11b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x11b, 4) | inferred |
| 264 | 0x7a558c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x11b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x11b, 4) | inferred |
| 265 | 0x7a558c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x11b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x11b, 4) | inferred |
| 266 | 0x7a558c | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 267 | 0x7a5590 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 268 | 0x7a5590 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x11e, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x11e, 4) | inferred |
| 269 | 0x7a5590 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x11e, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x11e, 4) | inferred |
| 270 | 0x7a5590 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x11e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x11e, 4) | inferred |
| 271 | 0x7a5590 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x710, 8) | inferred |
| 272 | 0x7a5594 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x7a5594 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 274 | 0x7a5594 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 275 | 0x7a5594 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 276 | 0x7a5594 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x718, 8) | inferred |
| 277 | 0x7a5598 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7a5598 | if ((unique, 0x31600, 1)) goto (ram, 0x7a55ac, 1) |  | (ram, 0x7a55ac, 1), (unique, 0x31600, 1) | inferred |
| 279 | 0x7a55a4 | (ram, 0x31d8d0, 8)((unique, 0x1000012a, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x1000012a, 8), (register, 0x4008, 8) | inferred |
| 280 | 0x7a55a4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x127, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x127, 4) | inferred |
| 281 | 0x7a55a4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x127, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x127, 4) | inferred |
| 282 | 0x7a55a4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x127, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x127, 4) | inferred |
| 283 | 0x7a55a4 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 284 | 0x7a55a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 285 | 0x7a55a8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x12a, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x12a, 4) | inferred |
| 286 | 0x7a55a8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x12a, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x12a, 4) | inferred |
| 287 | 0x7a55a8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x12a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x12a, 4) | inferred |
| 288 | 0x7a55a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x718, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x718, 8) | inferred |
| 289 | 0x7a55ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x7a55ac | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 291 | 0x7a55ac | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 292 | 0x7a55ac | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 293 | 0x7a55ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 294 | 0x7a55b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7a55b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a55bc, 1) |  | (ram, 0x7a55bc, 1), (unique, 0x31600, 1) | inferred |
| 296 | 0x7a55b4 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x7a55b4 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x130, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x130, 4) | inferred |
| 298 | 0x7a55b4 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x130, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x130, 4) | inferred |
| 299 | 0x7a55b4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x130, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x130, 4) | inferred |
| 300 | 0x7a55b8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 301 | 0x7a55b8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x133, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x133, 4) | inferred |
| 302 | 0x7a55b8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x133, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x133, 4) | inferred |
| 303 | 0x7a55b8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x133, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x133, 4) | inferred |
| 304 | 0x7a55b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 305 | 0x7a55bc | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 306 | 0x7a55bc | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 307 | 0x7a55bc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 308 | 0x7a55bc | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7a55bc | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 310 | 0x7a55bc | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 311 | 0x7a55bc | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x18, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100002d2, 8), (const, 0x18, 8) | inferred |
| 312 | 0x7a55bc | (unique, 0x100005b8, 8) = (unique, 0x100005b0, 8) + (const, 0x5, 8) | (unique, 0x100005b8, 8) | (unique, 0x100005b0, 8), (const, 0x5, 8) | exact |
| 313 | 0x7a55bc | (unique, 0x100005b0, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100002e2, 8) | inferred |
| 314 | 0x7a55bc | (unique, 0x23700, 8) = cast((unique, 0x100005b8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005b8, 8) | inferred |
| 315 | 0x7a55c0 | (register, 0x4000, 4) = (ram, 0x3192d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3192d0, 8), (unique, 0x23700, 8) | inferred |
| 316 | 0x7a55c0 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x13c, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x13c, 4) | inferred |
| 317 | 0x7a55c0 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x13c, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x13c, 4) | inferred |
| 318 | 0x7a55c0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x13c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x13c, 4) | inferred |
| 319 | 0x7a55c4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 320 | 0x7a55c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a55dc, 1) |  | (ram, 0x7a55dc, 1), (unique, 0x30c00, 1) | inferred |
| 321 | 0x7a55d4 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 322 | 0x7a55d4 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 323 | 0x7a55d4 | (register, 0x4000, 8) = ptradd((unique, 0x10000132, 8), (unique, 0x6db00, 8), (const, 0x340, 8)) | (register, 0x4000, 8) | (unique, 0x10000132, 8), (unique, 0x6db00, 8), (const, 0x340, 8) | inferred |
| 324 | 0x7a55d8 | (ram, 0x326800, 8)((register, 0x4000, 8)) |  | (ram, 0x326800, 8), (register, 0x4000, 8) | inferred |
| 325 | 0x7a55d8 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x14b, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x14b, 4) | inferred |
| 326 | 0x7a55d8 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x14b, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x14b, 4) | inferred |
| 327 | 0x7a55d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x14b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x14b, 4) | inferred |
| 328 | 0x7a55dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 329 | 0x7a55dc | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 330 | 0x7a55dc | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 331 | 0x7a55dc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 332 | 0x7a55dc | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7a55dc | (unique, 0x1000030a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x64, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100002fa, 8), (const, 0x64, 8) | inferred |
| 334 | 0x7a55dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030a, 8), (const, 0x3, 8) | inferred |
| 335 | 0x7a55e0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d6, 1), (const, 0x0, 1) | inferred |
| 336 | 0x7a55e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a5604, 1) |  | (ram, 0x7a5604, 1), (unique, 0x30c00, 1) | inferred |
| 337 | 0x7a55e0 | (unique, 0x100000d5, 1) = int_right((unique, 0x100005c0, 1), (const, 0x5, 4)) | (unique, 0x100000d5, 1) | (unique, 0x100005c0, 1), (const, 0x5, 4) | inferred |
| 338 | 0x7a55e0 | (unique, 0x100000d6, 1) = int_and((unique, 0x100000d5, 1), (const, 0x1, 1)) | (unique, 0x100000d6, 1) | (unique, 0x100000d5, 1), (const, 0x1, 1) | inferred |
| 339 | 0x7a55e0 | (unique, 0x100005c0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005c0, 1) | (unique, 0x4a100, 1) | inferred |
| 340 | 0x7a55e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x7a55e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 342 | 0x7a55f0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x437a0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x437a0000, 4) | inferred |
| 343 | 0x7a55f4 | if ((register, 0x100, 1)) goto (ram, 0x7a5604, 1) |  | (ram, 0x7a5604, 1), (register, 0x100, 1) | inferred |
| 344 | 0x7a5600 | (ram, 0x31c040, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31c040, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 345 | 0x7a5600 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x173, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x173, 4) | inferred |
| 346 | 0x7a5600 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x173, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x173, 4) | inferred |
| 347 | 0x7a5600 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x173, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x173, 4) | inferred |
| 348 | 0x7a5604 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 349 | 0x7a5604 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 350 | 0x7a5604 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 351 | 0x7a5608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 352 | 0x7a5608 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 353 | 0x7a5608 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032a, 8), (const, 0xb8, 8) | inferred |
| 354 | 0x7a5614 | *((unique, 0x100003f5, 8)) = (unique, 0x100005c1, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f5, 8), (unique, 0x100005c1, 8) | exact |
| 355 | 0x7a5614 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x182, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x182, 4) | inferred |
| 356 | 0x7a5614 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x182, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x182, 4) | inferred |
| 357 | 0x7a5614 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x182, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x182, 4) | inferred |
| 358 | 0x7a5614 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0x92f858, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0x92f858, 8) | inferred |
| 359 | 0x7a5614 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 360 | 0x7a5614 | (unique, 0x1000034a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7a5614 | (unique, 0x100003f5, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 362 | 0x7a5614 | (unique, 0x100005c1, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x100005c1, 8) | (unique, 0x1000010a, 8) | inferred |
| 363 | 0x7a5618 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 364 | 0x7a5618 | if ((unique, 0x31500, 1)) goto (ram, 0x7a5624, 1) |  | (ram, 0x7a5624, 1), (unique, 0x31500, 1) | inferred |
| 365 | 0x7a561c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 366 | 0x7a5620 | (ram, 0x31cee0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31cee0, 8), (unique, 0x23700, 8) | inferred |
| 367 | 0x7a5620 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x18d, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x18d, 4) | inferred |
| 368 | 0x7a5620 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x18d, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x18d, 4) | inferred |
| 369 | 0x7a5620 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x18d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x18d, 4) | inferred |
| 370 | 0x7a5624 | (ram, 0xa76834, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 371 | 0x7a5624 | (ram, 0xa76838, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 372 | 0x7a5624 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 373 | 0x7a5624 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 374 | 0x7a5624 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035a, 8), (const, 0x228, 8) | inferred |
| 375 | 0x7a5628 | (ram, 0x31e210, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e210, 8), (unique, 0x23700, 8) | inferred |
| 376 | 0x7a5628 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x196, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x196, 4) | inferred |
| 377 | 0x7a5628 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x196, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x196, 4) | inferred |
| 378 | 0x7a5628 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x196, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x196, 4) | inferred |
| 379 | 0x7a5634 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 380 | 0x7a5634 | (unique, 0x10000382, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 381 | 0x7a5634 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000382, 8), (const, 0x10, 8) | inferred |
| 382 | 0x7a563c | *((unique, 0x100003fd, 8)) = (unique, 0x100005c9, 8) |  | (const, 0x1b1, 4), (unique, 0x100003fd, 8), (unique, 0x100005c9, 8) | exact |
| 383 | 0x7a563c | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1a9, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1a9, 4) | inferred |
| 384 | 0x7a563c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1a9, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1a9, 4) | inferred |
| 385 | 0x7a563c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a9, 4) | inferred |
| 386 | 0x7a563c | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 387 | 0x7a563c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 388 | 0x7a563c | (unique, 0x100003a2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 389 | 0x7a563c | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 390 | 0x7a563c | (unique, 0x100005c9, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x100005c9, 8) | (unique, 0x10000102, 8) | inferred |
| 391 | 0x7a5640 | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 392 | 0x7a5640 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1ab, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1ab, 4) | inferred |
| 393 | 0x7a5640 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1ab, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1ab, 4) | inferred |
| 394 | 0x7a5640 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ab, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ab, 4) | inferred |
| 395 | 0x7a5650 | (ram, 0x323cc0, 8)((unique, 0x100005d1, 8)) |  | (ram, 0x323cc0, 8), (unique, 0x100005d1, 8) | inferred |
| 396 | 0x7a5650 | return  |  | (const, 0x0, 8) | inferred |
| 397 | 0x7a5650 | (ram, 0xa76834, 4) = indirect((ram, 0xa76834, 4), (const, 0x1ba, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4), (const, 0x1ba, 4) | inferred |
| 398 | 0x7a5650 | (ram, 0xa76834, 4) = copy((ram, 0xa76834, 4)) | (ram, 0xa76834, 4) | (ram, 0xa76834, 4) | inferred |
| 399 | 0x7a5650 | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1ba, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1ba, 4) | inferred |
| 400 | 0x7a5650 | (ram, 0xa76838, 4) = copy((ram, 0xa76838, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4) | inferred |
| 401 | 0x7a5650 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ba, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ba, 4) | inferred |
| 402 | 0x7a5650 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 403 | 0x7a5650 | (unique, 0x100005d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 404 | 0x7a565c | (unique, 0x10000598, 8) = int_and((unique, 0x10000590, 8), (const, 0xfffffffffffffffd, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000590, 8), (const, 0xfffffffffffffffd, 8) | inferred |
| 405 | 0x7a565c | (unique, 0x10000590, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000590, 8) | (register, 0x4040, 8) | inferred |
| 406 | 0x7a565c | (register, 0x4040, 8) = cast((unique, 0x10000598, 8)) | (register, 0x4040, 8) | (unique, 0x10000598, 8) | inferred |
| 407 | 0x7a5664 | (unique, 0x78c00, 4) = (ram, 0xa76834, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa76834, 4), (const, 0xffffffff, 4) | exact |
| 408 | 0x7a566c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 409 | 0x7a566c | (ram, 0xa76834, 4) = indirect((unique, 0x78c00, 4), (const, 0x1de, 4)) | (ram, 0xa76834, 4) | (unique, 0x78c00, 4), (const, 0x1de, 4) | inferred |
| 410 | 0x7a566c | (ram, 0xa76838, 4) = indirect((ram, 0xa76838, 4), (const, 0x1de, 4)) | (ram, 0xa76838, 4) | (ram, 0xa76838, 4), (const, 0x1de, 4) | inferred |
| 411 | 0x7a566c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1de, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1de, 4) | inferred |
| 412 | 0x7a566c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 413 | 0x7a5670 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 414 | 0x7a5670 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 415 | 0x7a5670 | (unique, 0x10000427, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000427, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 416 | 0x7a5670 | if ((unique, 0x10000427, 1)) goto (ram, 0x7a5548, 1) |  | (ram, 0x7a5548, 1), (unique, 0x10000427, 1) | inferred |
| 417 | 0x7a5670 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 418 | 0x7a5670 | (unique, 0x1000041f, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000041f, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 419 | 0x7a5670 | (unique, 0x10000428, 4) = phi((ram, 0xa76834, 4), (ram, 0xa76834, 4)) | (unique, 0x10000428, 4) | (ram, 0xa76834, 4), (ram, 0xa76834, 4) | inferred |
| 420 | 0x7a5670 | (unique, 0x1000042c, 4) = phi((ram, 0xa76838, 4), (ram, 0xa76838, 4)) | (unique, 0x1000042c, 4) | (ram, 0xa76838, 4), (ram, 0xa76838, 4) | inferred |
| 421 | 0x7a5670 | (unique, 0x10000430, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x10000430, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 422 | 0x7a5670 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 423 | 0x7a567c | (register, 0x4040, 8) = int_and((unique, 0x100005a0, 8), (const, 0xfffffffffffffffb, 8)) | (register, 0x4040, 8) | (unique, 0x100005a0, 8), (const, 0xfffffffffffffffb, 8) | inferred |
| 424 | 0x7a567c | (unique, 0x100005a0, 8) = cast((unique, 0x1000041f, 8)) | (unique, 0x100005a0, 8) | (unique, 0x1000041f, 8) | inferred |
| 425 | 0x7a5684 | (unique, 0x78c00, 4) = (unique, 0x1000042c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x1000042c, 4), (const, 0xffffffff, 4) | exact |
| 426 | 0x7a568c | *((unique, 0xc200, 8)) = (unique, 0x100005a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005a8, 8) | exact |
| 427 | 0x7a568c | (ram, 0xa76834, 4) = indirect((unique, 0x10000428, 4), (const, 0x1c8, 4)) | (ram, 0xa76834, 4) | (unique, 0x10000428, 4), (const, 0x1c8, 4) | inferred |
| 428 | 0x7a568c | (ram, 0xa76838, 4) = indirect((unique, 0x78c00, 4), (const, 0x1c8, 4)) | (ram, 0xa76838, 4) | (unique, 0x78c00, 4), (const, 0x1c8, 4) | inferred |
| 429 | 0x7a568c | (ram, 0xcc3bc0, 8) = indirect((unique, 0x10000430, 8), (const, 0x1c8, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000430, 8), (const, 0x1c8, 4) | inferred |
| 430 | 0x7a568c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 431 | 0x7a568c | (unique, 0x100005a8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005a8, 8) | (register, 0x4040, 8) | inferred |
| 432 | 0x7a5690 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 433 | 0x7a5690 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ef, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5420\n0x7a5448"]
    BB1["Block 1\n0x7a544c\n0x7a5454"]
    BB2["Block 2\n0x7a5458\n0x7a54d4"]
    BB3["Block 3\n0x7a54d8\n0x7a54e0"]
    BB4["Block 4\n0x7a54e4\n0x7a54e8"]
    BB5["Block 5\n0x7a54ec\n0x7a54ec"]
    BB6["Block 6\n0x7a54f0\n0x7a54fc"]
    BB7["Block 7\n0x7a5500\n0x7a550c"]
    BB8["Block 8\n0x7a5510\n0x7a551c"]
    BB9["Block 9\n0x7a5520\n0x7a5524"]
    BB10["Block 10\n0x7a5528\n0x7a552c"]
    BB11["Block 11\n0x7a5530\n0x7a5540"]
    BB12["Block 12\n0x7a5654\n0x7a5670"]
    BB13["Block 13\n0x7a5670\n0x7a5670"]
    BB14["Block 14\n0x7a5674\n0x7a5694"]
    BB15["Block 15\n0x7a5548\n0x7a554c"]
    BB16["Block 16\n0x7a554c\n0x7a554c"]
    BB17["Block 17\n0x7a5550\n0x7a5560"]
    BB18["Block 18\n0x7a5564\n0x7a5568"]
    BB19["Block 19\n0x7a556c\n0x7a5578"]
    BB20["Block 20\n0x7a557c\n0x7a5580"]
    BB21["Block 21\n0x7a5584\n0x7a5590"]
    BB22["Block 22\n0x7a5594\n0x7a5598"]
    BB23["Block 23\n0x7a559c\n0x7a55a8"]
    BB24["Block 24\n0x7a55ac\n0x7a55b0"]
    BB25["Block 25\n0x7a55b4\n0x7a55b8"]
    BB26["Block 26\n0x7a55bc\n0x7a55c4"]
    BB27["Block 27\n0x7a55c8\n0x7a55d8"]
    BB28["Block 28\n0x7a55dc\n0x7a55e0"]
    BB29["Block 29\n0x7a55e4\n0x7a55f4"]
    BB30["Block 30\n0x7a55f8\n0x7a5600"]
    BB31["Block 31\n0x7a5604\n0x7a5618"]
    BB32["Block 32\n0x7a561c\n0x7a5620"]
    BB33["Block 33\n0x7a5624\n0x7a5650"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5420 | 0x7a5448 | 0 | 2 |
| 1 | 0x7a544c | 0x7a5454 | 1 | 1 |
| 2 | 0x7a5458 | 0x7a54d4 | 2 | 2 |
| 3 | 0x7a54d8 | 0x7a54e0 | 1 | 1 |
| 4 | 0x7a54e4 | 0x7a54e8 | 2 | 2 |
| 5 | 0x7a54ec | 0x7a54ec | 1 | 1 |
| 6 | 0x7a54f0 | 0x7a54fc | 2 | 2 |
| 7 | 0x7a5500 | 0x7a550c | 1 | 1 |
| 8 | 0x7a5510 | 0x7a551c | 2 | 2 |
| 9 | 0x7a5520 | 0x7a5524 | 2 | 2 |
| 10 | 0x7a5528 | 0x7a552c | 1 | 1 |
| 11 | 0x7a5530 | 0x7a5540 | 2 | 2 |
| 12 | 0x7a5654 | 0x7a5670 | 1 | 1 |
| 13 | 0x7a5670 | 0x7a5670 | 2 | 2 |
| 14 | 0x7a5674 | 0x7a5694 | 1 | 1 |
| 15 | 0x7a5548 | 0x7a554c | 1 | 1 |
| 16 | 0x7a554c | 0x7a554c | 2 | 2 |
| 17 | 0x7a5550 | 0x7a5560 | 1 | 1 |
| 18 | 0x7a5564 | 0x7a5568 | 2 | 2 |
| 19 | 0x7a556c | 0x7a5578 | 1 | 1 |
| 20 | 0x7a557c | 0x7a5580 | 2 | 2 |
| 21 | 0x7a5584 | 0x7a5590 | 1 | 1 |
| 22 | 0x7a5594 | 0x7a5598 | 2 | 2 |
| 23 | 0x7a559c | 0x7a55a8 | 1 | 1 |
| 24 | 0x7a55ac | 0x7a55b0 | 2 | 2 |
| 25 | 0x7a55b4 | 0x7a55b8 | 1 | 1 |
| 26 | 0x7a55bc | 0x7a55c4 | 2 | 2 |
| 27 | 0x7a55c8 | 0x7a55d8 | 1 | 1 |
| 28 | 0x7a55dc | 0x7a55e0 | 2 | 2 |
| 29 | 0x7a55e4 | 0x7a55f4 | 1 | 2 |
| 30 | 0x7a55f8 | 0x7a5600 | 1 | 1 |
| 31 | 0x7a5604 | 0x7a5618 | 3 | 2 |
| 32 | 0x7a561c | 0x7a5620 | 1 | 1 |
| 33 | 0x7a5624 | 0x7a5650 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5420\n0x7a544b"]
    BB1["Block 1\n0x7a544c\n0x7a5457"]
    BB2["Block 2\n0x7a5458\n0x7a54d7"]
    BB3["Block 3\n0x7a54d8\n0x7a54e3"]
    BB4["Block 4\n0x7a54e4\n0x7a54eb"]
    BB5["Block 5\n0x7a54ec\n0x7a54ef"]
    BB6["Block 6\n0x7a54f0\n0x7a54ff"]
    BB7["Block 7\n0x7a5500\n0x7a550f"]
    BB8["Block 8\n0x7a5510\n0x7a551f"]
    BB9["Block 9\n0x7a5520\n0x7a5527"]
    BB10["Block 10\n0x7a5528\n0x7a552f"]
    BB11["Block 11\n0x7a5530\n0x7a5543"]
    BB12["Block 12\n0x7a5544\n0x7a5547"]
    BB13["Block 13\n0x7a5548\n0x7a554f"]
    BB14["Block 14\n0x7a5550\n0x7a5563"]
    BB15["Block 15\n0x7a5564\n0x7a556b"]
    BB16["Block 16\n0x7a556c\n0x7a557b"]
    BB17["Block 17\n0x7a557c\n0x7a5583"]
    BB18["Block 18\n0x7a5584\n0x7a5593"]
    BB19["Block 19\n0x7a5594\n0x7a559b"]
    BB20["Block 20\n0x7a559c\n0x7a55ab"]
    BB21["Block 21\n0x7a55ac\n0x7a55b3"]
    BB22["Block 22\n0x7a55b4\n0x7a55bb"]
    BB23["Block 23\n0x7a55bc\n0x7a55c7"]
    BB24["Block 24\n0x7a55c8\n0x7a55db"]
    BB25["Block 25\n0x7a55dc\n0x7a55e3"]
    BB26["Block 26\n0x7a55e4\n0x7a55f7"]
    BB27["Block 27\n0x7a55f8\n0x7a5603"]
    BB28["Block 28\n0x7a5604\n0x7a561b"]
    BB29["Block 29\n0x7a561c\n0x7a5623"]
    BB30["Block 30\n0x7a5624\n0x7a5653"]
    BB31["Block 31\n0x7a5654\n0x7a5673"]
    BB32["Block 32\n0x7a5674\n0x7a5697"]
    BB33["Block 33\n0x7a5698\n0x7a569b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB31
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB32
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"CONDITIONAL JUMP"| BB13
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB14
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5420 | 0x7a544b | 11 |
| 1 | 0x7a544c | 0x7a5457 | 3 |
| 2 | 0x7a5458 | 0x7a54d7 | 32 |
| 3 | 0x7a54d8 | 0x7a54e3 | 3 |
| 4 | 0x7a54e4 | 0x7a54eb | 2 |
| 5 | 0x7a54ec | 0x7a54ef | 1 |
| 6 | 0x7a54f0 | 0x7a54ff | 4 |
| 7 | 0x7a5500 | 0x7a550f | 4 |
| 8 | 0x7a5510 | 0x7a551f | 4 |
| 9 | 0x7a5520 | 0x7a5527 | 2 |
| 10 | 0x7a5528 | 0x7a552f | 2 |
| 11 | 0x7a5530 | 0x7a5543 | 5 |
| 12 | 0x7a5544 | 0x7a5547 | 1 |
| 13 | 0x7a5548 | 0x7a554f | 2 |
| 14 | 0x7a5550 | 0x7a5563 | 5 |
| 15 | 0x7a5564 | 0x7a556b | 2 |
| 16 | 0x7a556c | 0x7a557b | 4 |
| 17 | 0x7a557c | 0x7a5583 | 2 |
| 18 | 0x7a5584 | 0x7a5593 | 4 |
| 19 | 0x7a5594 | 0x7a559b | 2 |
| 20 | 0x7a559c | 0x7a55ab | 4 |
| 21 | 0x7a55ac | 0x7a55b3 | 2 |
| 22 | 0x7a55b4 | 0x7a55bb | 2 |
| 23 | 0x7a55bc | 0x7a55c7 | 3 |
| 24 | 0x7a55c8 | 0x7a55db | 5 |
| 25 | 0x7a55dc | 0x7a55e3 | 2 |
| 26 | 0x7a55e4 | 0x7a55f7 | 5 |
| 27 | 0x7a55f8 | 0x7a5603 | 3 |
| 28 | 0x7a5604 | 0x7a561b | 6 |
| 29 | 0x7a561c | 0x7a5623 | 2 |
| 30 | 0x7a5624 | 0x7a5653 | 12 |
| 31 | 0x7a5654 | 0x7a5673 | 8 |
| 32 | 0x7a5674 | 0x7a5697 | 9 |
| 33 | 0x7a5698 | 0x7a569b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 31 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000438, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| global_write | addr: (unique, 0x10000470, 8) |
| global_write | addr: (unique, 0x10000480, 8) |
| global_write | addr: (unique, 0x10000490, 8) |
| global_write | addr: (unique, 0x100004a0, 8) |
| global_write | addr: (unique, 0x100004b0, 8) |
| global_write | addr: (unique, 0x100004c0, 8) |
| global_write | addr: (unique, 0x100004d0, 8) |
| global_write | addr: (unique, 0x100004e0, 8) |
| global_write | addr: (unique, 0x100004f0, 8) |
| global_write | addr: (unique, 0x10000500, 8) |
| global_write | addr: (unique, 0x10000510, 8) |
| global_write | addr: (unique, 0x10000520, 8) |
| global_write | addr: (unique, 0x10000530, 8) |
| global_write | addr: (unique, 0x10000540, 8) |
| global_write | addr: (unique, 0x10000550, 8) |
| global_write | addr: (unique, 0x10000560, 8) |
| call_arg | callee: (ram, 0x3240c0, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c010, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31e240, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    _CVehicle["~CVehicle"]
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> _CVehicle
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> _CVehicle
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    _CVehicle -->|"call"| RpClumpForAllAtomics_callee
    DeleteRwObject_callee["DeleteRwObject"]
    _CVehicle -->|"call"| DeleteRwObject_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    _CVehicle -->|"call"| ClearBlipForEntity_callee
    None_callee[""]
    _CVehicle --->|"indirect"| None_callee
    None_callee[""]
    _CVehicle --->|"indirect"| None_callee
    Extinguish_callee["Extinguish"]
    _CVehicle -->|"call"| Extinguish_callee
    UpdateCarCount_callee["UpdateCarCount"]
    _CVehicle -->|"call"| UpdateCarCount_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    _CVehicle -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    _CVehicle -->|"call"| DestroyFxSystem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    _CVehicle -->|"call"| DestroyFxSystem_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _CVehicle -->|"call"| RwTextureDestroy_callee
    FindRope_callee["FindRope"]
    _CVehicle -->|"call"| FindRope_callee
    Remove_callee["Remove"]
    _CVehicle -->|"call"| Remove_callee
    RegisterCarBlownUpByPlayer_callee["RegisterCarBlownUpByPlayer"]
    _CVehicle -->|"call"| RegisterCarBlownUpByPlayer_callee
    Terminate_callee["Terminate"]
    _CVehicle -->|"call"| Terminate_callee
    _CAETwinLoopSoundEntity_callee["~CAETwinLoopSoundEntity"]
    _CVehicle -->|"call"| _CAETwinLoopSoundEntity_callee
    _CAESound_callee["~CAESound"]
    _CVehicle -->|"call"| _CAESound_callee
    _CPhysical_callee["~CPhysical"]
    _CVehicle -->|"call"| _CPhysical_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CVehicle` | `CVehicle` | `0x3256c0` |
| `~CVehicle` | `CVehicle` | `0x7a5730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7a5468` | No | Yes | RpClumpForAllAtomics |
| `DeleteRwObject` | `CEntity` | `0x3240c0` | `0x7a5490` | No | Yes | DeleteRwObject |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x7a54cc` | No | Yes | ClearBlipForEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a54e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a5508` | Yes | No |  |
| `Extinguish` | `CFire` | `0x32c010` | `0x7a5528` | No | Yes | Extinguish |
| `UpdateCarCount` | `CCarCtrl` | `0x31e240` | `0x7a5538` | No | Yes | UpdateCarCount |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x7a5574` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x7a558c` | No | Yes | DestroyFxSystem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x7a55a4` | No | Yes | DestroyFxSystem |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7a55b4` | No | Yes | RwTextureDestroy |
| `FindRope` | `CRopes` | `0x3192d0` | `0x7a55c0` | No | Yes | FindRope |
| `Remove` | `CRope` | `0x326800` | `0x7a55d8` | No | Yes | Remove |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x31c040` | `0x7a5600` | No | Yes | RegisterCarBlownUpByPlayer |
| `Terminate` | `CAEVehicleAudioEntity` | `0x31cee0` | `0x7a5620` | No | Yes | Terminate |
| `~CAETwinLoopSoundEntity` | `CAETwinLoopSoundEntity` | `0x31e210` | `0x7a5628` | No | Yes | ~CAETwinLoopSoundEntity |
| `~CAESound` | `CAESound` | `0x326db0` | `0x7a5640` | No | Yes | ~CAESound |
| `~CPhysical` | `CPhysical` | `0x323cc0` | `0x7a5650` | No | Yes | ~CPhysical |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c10` | — | — | DATA | No | Yes |
| `0x3256cc` | CVehicle::~CVehicle | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885768` | — | — | INDIRECTION | No | Yes |
| `0x906648` | — | — | DATA | No | Yes |
| `0x7a5740` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93d280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::~CVehicle | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
