# Function: `SetUpCar`

> **Qualified Name:** `CTaskComplexCarDriveMission::SetUpCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707418` |
| **Signature** | `void SetUpCar(CTaskComplexCarDriveMission * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveMission` |
| **Class** | `CTaskComplexCarDriveMission` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x707418` .. `0x7074f7` |

## Function Metadata

**Comment:**

TaskCar.cpp:7754
DWARF DIE: f085d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetUpCar(CTaskComplexCarDriveMission * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707418
 * Qualified namespace: CTaskComplexCarDriveMission
 * Class / struct (namespace): CTaskComplexCarDriveMission
 * Signature: void SetUpCar(CTaskComplexCarDriveMission * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7754
   DWARF DIE: f085d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetUpCar(CTaskComplexCarDriveMission * this) */

void __thiscall CTaskComplexCarDriveMission::SetUpCar(CTaskComplexCarDriveMission *this)

{
  CVehicleFlags CVar1;
  UInt8 UVar2;
  CVehicle *pCVar3;
  CVehicleFlags CVar4;
  float fVar5;
  
                    /* Begin: inline void SetUpCar(CTaskComplexCarDrive * this) */
  pCVar3 = (this->super_CTaskComplexCarDrive).m_pVehicle;
  (this->super_CTaskComplexCarDrive).m_origDrivingMode = (pCVar3->AutoPilot).DrivingMode;
  (this->super_CTaskComplexCarDrive).m_origMission = (pCVar3->AutoPilot).Mission;
  UVar2 = (pCVar3->AutoPilot).CruiseSpeed;
  (this->super_CTaskComplexCarDrive).m_bIsCarSetUp = true;
  (this->super_CTaskComplexCarDrive).m_origCruiseSpeed = UVar2;
  CCarCtrl::JoinCarWithRoadSystem(pCVar3);
  pCVar3 = (this->super_CTaskComplexCarDrive).m_pVehicle;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  (pCVar3->super_CPhysical).super_CEntity.m_info =
       (CEntityInfo)((byte)(pCVar3->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).Mission = (Int8)this->m_iMission;
  (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).CruiseSpeed =
       (UInt8)(int)(this->super_CTaskComplexCarDrive).m_fCruiseSpeed;
  pCVar3 = (this->super_CTaskComplexCarDrive).m_pVehicle;
  fVar5 = (float)NEON_ucvtf((uint)(pCVar3->AutoPilot).CruiseSpeed);
  (pCVar3->AutoPilot).ActualSpeed = fVar5;
  (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).DrivingMode =
       (Int8)(this->super_CTaskComplexCarDrive).m_iDrivingStyle;
  (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).pTargetEntity = this->m_pTargetEntity
  ;
  (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).LastTimeNotStuck =
       CTimer::m_snTimeInMilliseconds;
  if (this->m_pTargetEntity != (CEntity *)0x0) {
    CEntity::RegisterReference
              (this->m_pTargetEntity,
               &(((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).pTargetEntity);
  }
  pCVar3 = (this->super_CTaskComplexCarDrive).m_pVehicle;
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
  CVar4 = pCVar3->m_nVehicleFlags;
  CVar1 = (CVehicleFlags)((ulong)CVar4 | 0x10);
  if (((ulong)CVar4 & 0x20000000000) != 0) {
    CVar1 = (CVehicleFlags)((ulong)CVar4 & 0xffffffffffffffef);
  }
  pCVar3->m_nVehicleFlags = CVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707428` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x707428` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x707428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000026, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x707430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x707430` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x707430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000036, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x707434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 7 | `0x707434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x707434` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x707434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000046, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x707438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x707438` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x707438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000056, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70743c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 14 | `0x70743c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x70743c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70743c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000066, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x707440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x707440` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x707440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000076, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x707444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x707444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x707444` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x707444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x707448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 25 | `0x707448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x707448` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x707448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000096, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70744c` | **CALL** | `` | `(ram, 0x32df30, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x70744c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x707450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x707450` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x707450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x707458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x707458` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x707458` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x707458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000266, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70745c` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x10000336, 1), (const, 0x7, 1)` | Bitwise AND |
| 38 | `0x70745c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000001e, 1), (const, 0x18, 1)` | Bitwise OR |
| 39 | `0x70745c` | **CAST** | `(unique, 0x10000336, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x707460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000337, 1)` | Store value to memory address |
| 41 | `0x707460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x707460` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x707460` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x707460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000276, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x707460` | **CAST** | `(unique, 0x10000337, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 46 | `0x707464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x707464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x707468` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x707468` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x707468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x707470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 52 | `0x707470` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x707470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x707470` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x707470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ee, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x707474` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x707474` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x707474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x707478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x707478` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x707478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70747c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 63 | `0x707480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 64 | `0x707480` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x707480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x707480` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x707480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x707484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x707484` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x707484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x707488` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x707488` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x707488` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x707488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x70748c` | **CALLOTHER** | `(unique, 0x10000338, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x70748c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| 77 | `0x707490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x707490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x707490` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x707490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x707494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x707494` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x707494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x707498` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x707498` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x707498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x70749c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 88 | `0x70749c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x70749c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x70749c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x70749c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017e, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7074a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x7074a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7074a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x7074a4` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7074a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7074ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 98 | `0x7074ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7074ac` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7074ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7074b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x7074b4` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7074b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7074b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 105 | `0x7074b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7074b8` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7074b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7074bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x7074bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7074c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x7074c0` | **CBRANCH** | `` | `(ram, 0x7074d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7074c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x7074c4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7074c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7074c8` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7074c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ee, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7074cc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 118 | `0x7074cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7074d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x7074d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7074d0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7074d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7074d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x7074d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7074d8` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x1000033c, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 126 | `0x7074d8` | **CAST** | `(unique, 0x1000033c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 127 | `0x7074dc` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x10000344, 8), (const, 0x10, 8)` | Bitwise OR |
| 128 | `0x7074dc` | **CAST** | `(unique, 0x10000344, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 129 | `0x7074e0` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x1000034c, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 130 | `0x7074e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x7074e0` | **CAST** | `(unique, 0x1000034c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 132 | `0x7074e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7074e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000326, 8), (unique, 0x1000032e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7074e4` | **COPY** | `(unique, 0x10000326, 8)` | `(unique, 0x10000354, 8)` | Direct copy/assignment of a value |
| 135 | `0x7074e4` | **COPY** | `(unique, 0x1000032e, 8)` | `(unique, 0x1000035c, 8)` | Direct copy/assignment of a value |
| 136 | `0x7074e4` | **CAST** | `(unique, 0x10000354, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 137 | `0x7074e4` | **CAST** | `(unique, 0x1000035c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 138 | `0x7074e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 139 | `0x7074e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7074e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7074f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 142 | `0x7074f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 316 | 375 | 59 |
| CVar1 | (unique, 0x3b500, 8) | ? | — | 151 | 170 | 19 |
| CVar1 | (unique, 0x10000326, 8) | ? | — | 170 | 412 | 242 |
| CVar1 | (unique, 0x1000032e, 8) | ? | — | 170 | 413 | 243 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 33 | 40 | 7 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 18 | 326 | 308 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 44 | 336 | 292 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 85 | 353 | 268 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 134 | 378 | 244 |
| CVar4 | (register, 0x4048, 8) | ? | — | 136 | 419 | 283 |
| fVar5 | (register, 0x5000, 4) | ? | — | 94 | 416 | 322 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveMission * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar1 | (unique, 0x3b500, 8) | 0x7074e4 | STORE@0x7074e8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 47

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707418 | — |
| block_1 | BlockNode | B1 | 0x7074c4 | — |
| block_2 | BlockNode | B2 | 0x7074d0 | — |
| block_3 | BlockNode | B3 | 0x7074e4 | — |
| block_4 | BlockNode | B4 | 0x7074e4 | — |
| stmt_0 | StmtNode | load | 0x707428 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x707428 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x707428 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000026, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x707430 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x707430 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x707430 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000036, 8), (const, 0x29, 8) | — | — |
| stmt_12 | StmtNode | store | 0x707434 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x707434 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x707434 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x707434 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000046, 8), (const, 0x2d, 8) | — | — |
| stmt_20 | StmtNode | load | 0x707438 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x707438 | 11 |
| expr_23 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x707438 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000056, 8), (const, 0x2a, 8) | — | — |
| stmt_26 | StmtNode | store | 0x70743c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x70743c | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x70743c | 15 |
| expr_31 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70743c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000066, 8), (const, 0x2e, 8) | — | — |
| stmt_34 | StmtNode | load | 0x707440 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x707440 | 18 |
| expr_37 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x707440 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000076, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | store | 0x707444 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x707444 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x707444 | 22 |
| expr_45 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x707444 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | store | 0x707448 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x707448 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x707448 | 26 |
| expr_53 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x707448 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000096, 8), (const, 0x2f, 8) | — | — |
| stmt_56 | StmtNode | call | 0x70744c | 28 |
| expr_57 | ExprNode | None (ram, 0x32df30, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70744c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_60 | StmtNode | load | 0x707450 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x707450 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x707450 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | load | 0x707458 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x707458 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x707458 | 35 |
| expr_71 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x707458 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000266, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70745c | 37 |
| expr_75 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x10000336, 1), (const, 0x7, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x70745c | 38 |
| expr_77 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001e, 1), (const, 0x18, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x70745c | 39 |
| expr_79 | ExprNode | (unique, 0x10000336, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | store | 0x707460 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000337, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x707460 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x707460 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x707460 | 43 |
| expr_87 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x707460 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000276, 8), (const, 0x5a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x707460 | 45 |
| expr_91 | ExprNode | (unique, 0x10000337, 1) (unique, 0x74700, 1) | — | — |
| stmt_92 | StmtNode | load | 0x707464 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x707464 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | load | 0x707468 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x707468 | 49 |
| expr_99 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x707468 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | store | 0x707470 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x707470 | 52 |
| expr_105 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x707470 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x707470 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x707470 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ee, 8), (const, 0x2a, 8) | — | — |
| stmt_112 | StmtNode | load | 0x707474 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x707474 | 57 |
| expr_115 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x707474 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | load | 0x707478 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x707478 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x707478 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70747c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x707480 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x707480 | 64 |
| expr_129 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x707480 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x707480 | 66 |
| expr_133 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x707480 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011e, 8), (const, 0x40, 8) | — | — |
| stmt_136 | StmtNode | load | 0x707484 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x707484 | 69 |
| expr_139 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x707484 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | load | 0x707488 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x707488 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x707488 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x707488 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013e, 8), (const, 0x40, 8) | — | — |
| stmt_150 | StmtNode | call | 0x70748c | 75 |
| expr_151 | ExprNode | (unique, 0x10000338, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x70748c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x10000338, 4) | — | — |
| stmt_154 | StmtNode | store | 0x707490 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x707490 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x707490 | 79 |
| expr_159 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x707490 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014e, 8), (const, 0x38, 8) | — | — |
| stmt_162 | StmtNode | load | 0x707494 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x707494 | 82 |
| expr_165 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x707494 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015e, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | load | 0x707498 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x707498 | 85 |
| expr_171 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x707498 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016e, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | store | 0x70749c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x70749c | 88 |
| expr_177 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x70749c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x70749c | 90 |
| expr_181 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70749c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017e, 8), (const, 0x29, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7074a0 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7074a0 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7074a4 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7074a4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7074a4 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | store | 0x7074ac | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7074ac | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7074ac | 99 |
| expr_199 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7074ac | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x90, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7074b4 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7074b4 | 102 |
| expr_205 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7074b4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b6, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7074b8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7074b8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7074b8 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7074b8 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c6, 8), (const, 0x1c, 8) | — | — |
| stmt_216 | StmtNode | load | 0x7074bc | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7074bc | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7074c0 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x7074c0 | 111 |
| expr_223 | ExprNode | None (ram, 0x7074d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | load | 0x7074c4 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7074c4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7074c4 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7074c8 | 115 |
| expr_231 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7074c8 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ee, 8), (const, 0x90, 8) | — | — |
| stmt_234 | StmtNode | call | 0x7074cc | 117 |
| expr_235 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7074cc | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_238 | StmtNode | load | 0x7074d0 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7074d0 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7074d0 | 121 |
| expr_243 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7074d0 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fe, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7074d4 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7074d4 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7074d8 | 125 |
| expr_251 | ExprNode | (register, 0x4050, 8) (unique, 0x1000033c, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7074d8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4048, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7074dc | 127 |
| expr_255 | ExprNode | (register, 0x4058, 8) (unique, 0x10000344, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7074dc | 128 |
| expr_257 | ExprNode | (unique, 0x10000344, 8) (register, 0x4048, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7074e0 | 129 |
| expr_259 | ExprNode | (unique, 0x7e500, 8) (unique, 0x1000034c, 8), (const, 0x20000000000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7074e0 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7074e0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4048, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x7074e4 | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7074e4 | 133 |
| expr_267 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000326, 8), (unique, 0x1000032e, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7074e4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000354, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7074e4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x1000035c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7074e4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000354, 8) (register, 0x4058, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7074e4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4050, 8) | — | — |
| stmt_276 | StmtNode | store | 0x7074e8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7074e8 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7074e8 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_282 | StmtNode | return | 0x7074f4 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7074f4 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x707428 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x707428 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x707428 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000026, 8), (const, 0x18, 8) | inferred |
| 3 | 0x707430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x707430 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 5 | 0x707430 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000036, 8), (const, 0x29, 8) | inferred |
| 6 | 0x707434 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 7 | 0x707434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19, 4) | inferred |
| 8 | 0x707434 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x707434 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000046, 8), (const, 0x2d, 8) | inferred |
| 10 | 0x707438 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x707438 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 12 | 0x707438 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000056, 8), (const, 0x2a, 8) | inferred |
| 13 | 0x70743c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 14 | 0x70743c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x70743c | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x70743c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000066, 8), (const, 0x2e, 8) | inferred |
| 17 | 0x707440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x707440 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 19 | 0x707440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000076, 8), (const, 0x40, 8) | inferred |
| 20 | 0x707444 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 21 | 0x707444 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 22 | 0x707444 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x707444 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8), (const, 0x30, 8) | inferred |
| 24 | 0x707448 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 25 | 0x707448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 26 | 0x707448 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x707448 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000096, 8), (const, 0x2f, 8) | inferred |
| 28 | 0x70744c | (ram, 0x32df30, 8)((register, 0x4000, 8)) |  | (ram, 0x32df30, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x70744c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 30 | 0x707450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x707450 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x707450 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (const, 0x18, 8) | inferred |
| 33 | 0x707458 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x707458 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x707458 | (unique, 0x10000266, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 36 | 0x707458 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000266, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x70745c | (unique, 0x1000001e, 1) = int_and((unique, 0x10000336, 1), (const, 0x7, 1)) | (unique, 0x1000001e, 1) | (unique, 0x10000336, 1), (const, 0x7, 1) | inferred |
| 38 | 0x70745c | (unique, 0x74700, 1) = int_or((unique, 0x1000001e, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001e, 1), (const, 0x18, 1) | inferred |
| 39 | 0x70745c | (unique, 0x10000336, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000336, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x707460 | *((unique, 0xbc00, 8)) = (unique, 0x10000337, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000337, 1) | exact |
| 41 | 0x707460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 42 | 0x707460 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x707460 | (unique, 0x10000276, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 44 | 0x707460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000276, 8), (const, 0x5a, 8) | inferred |
| 45 | 0x707460 | (unique, 0x10000337, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000337, 1) | (unique, 0x74700, 1) | inferred |
| 46 | 0x707464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x707464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x707468 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x707468 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x707468 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x18, 8) | inferred |
| 51 | 0x707470 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 52 | 0x707470 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x707470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 54 | 0x707470 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 55 | 0x707470 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ee, 8), (const, 0x2a, 8) | inferred |
| 56 | 0x707474 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x707474 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x707474 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x20, 8) | inferred |
| 59 | 0x707478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x707478 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x707478 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x18, 8) | inferred |
| 62 | 0x70747c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x707480 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 64 | 0x707480 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 65 | 0x707480 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 66 | 0x707480 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 67 | 0x707480 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011e, 8), (const, 0x40, 8) | inferred |
| 68 | 0x707484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x707484 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x707484 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (const, 0x18, 8) | inferred |
| 71 | 0x707488 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x707488 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 73 | 0x707488 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 74 | 0x707488 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013e, 8), (const, 0x40, 8) | inferred |
| 75 | 0x70748c | (unique, 0x10000338, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000338, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x70748c | (register, 0x5000, 4) = cast((unique, 0x10000338, 4)) | (register, 0x5000, 4) | (unique, 0x10000338, 4) | inferred |
| 77 | 0x707490 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 78 | 0x707490 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 79 | 0x707490 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 80 | 0x707490 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014e, 8), (const, 0x38, 8) | inferred |
| 81 | 0x707494 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x707494 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x707494 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015e, 8), (const, 0x28, 8) | inferred |
| 84 | 0x707498 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x707498 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x707498 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016e, 8), (const, 0x18, 8) | inferred |
| 87 | 0x70749c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 88 | 0x70749c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 89 | 0x70749c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 90 | 0x70749c | (unique, 0x1000017e, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 91 | 0x70749c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017e, 8), (const, 0x29, 8) | inferred |
| 92 | 0x7074a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x7074a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 94 | 0x7074a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x7074a4 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7074a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8), (const, 0x18, 8) | inferred |
| 97 | 0x7074ac | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 98 | 0x7074ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 99 | 0x7074ac | (unique, 0x100001a6, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 100 | 0x7074ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x90, 8) | inferred |
| 101 | 0x7074b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x7074b4 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7074b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b6, 8), (const, 0x18, 8) | inferred |
| 104 | 0x7074b8 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 105 | 0x7074b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 106 | 0x7074b8 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 107 | 0x7074b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x1c, 8) | inferred |
| 108 | 0x7074bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x7074bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 110 | 0x7074c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7074c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7074d0, 1) |  | (ram, 0x7074d0, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x7074c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x7074c4 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7074c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x18, 8) | inferred |
| 115 | 0x7074c8 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 116 | 0x7074c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ee, 8), (const, 0x90, 8) | inferred |
| 117 | 0x7074cc | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x7074cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 119 | 0x7074d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x7074d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 121 | 0x7074d0 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7074d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fe, 8), (const, 0x18, 8) | inferred |
| 123 | 0x7074d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x7074d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 125 | 0x7074d8 | (register, 0x4050, 8) = int_and((unique, 0x1000033c, 8), (const, 0xffffffffffffffef, 8)) | (register, 0x4050, 8) | (unique, 0x1000033c, 8), (const, 0xffffffffffffffef, 8) | inferred |
| 126 | 0x7074d8 | (unique, 0x1000033c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000033c, 8) | (register, 0x4048, 8) | inferred |
| 127 | 0x7074dc | (register, 0x4058, 8) = int_or((unique, 0x10000344, 8), (const, 0x10, 8)) | (register, 0x4058, 8) | (unique, 0x10000344, 8), (const, 0x10, 8) | inferred |
| 128 | 0x7074dc | (unique, 0x10000344, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000344, 8) | (register, 0x4048, 8) | inferred |
| 129 | 0x7074e0 | (unique, 0x7e500, 8) = int_and((unique, 0x1000034c, 8), (const, 0x20000000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x1000034c, 8), (const, 0x20000000000, 8) | inferred |
| 130 | 0x7074e0 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7074e0 | (unique, 0x1000034c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000034c, 8) | (register, 0x4048, 8) | inferred |
| 132 | 0x7074e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 133 | 0x7074e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000326, 8), (unique, 0x1000032e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000326, 8), (unique, 0x1000032e, 8) | inferred |
| 134 | 0x7074e4 | (unique, 0x10000326, 8) = copy((unique, 0x10000354, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000354, 8) | inferred |
| 135 | 0x7074e4 | (unique, 0x1000032e, 8) = copy((unique, 0x1000035c, 8)) | (unique, 0x1000032e, 8) | (unique, 0x1000035c, 8) | inferred |
| 136 | 0x7074e4 | (unique, 0x10000354, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000354, 8) | (register, 0x4058, 8) | inferred |
| 137 | 0x7074e4 | (unique, 0x1000035c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000035c, 8) | (register, 0x4050, 8) | inferred |
| 138 | 0x7074e8 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 139 | 0x7074e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 140 | 0x7074e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 141 | 0x7074f4 | return  |  | (const, 0x0, 8) | inferred |
| 142 | 0x7074f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x707418\n0x7074c0"]
    BB1["Block 1\n0x7074c4\n0x7074cc"]
    BB2["Block 2\n0x7074d0\n0x7074e4"]
    BB3["Block 3\n0x7074e4\n0x7074e4"]
    BB4["Block 4\n0x7074e4\n0x7074f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707418 | 0x7074c0 | 0 | 2 |
| 1 | 0x7074c4 | 0x7074cc | 1 | 1 |
| 2 | 0x7074d0 | 0x7074e4 | 2 | 2 |
| 3 | 0x7074e4 | 0x7074e4 | 1 | 1 |
| 4 | 0x7074e4 | 0x7074f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x707418\n0x7074c3"]
    BB1["Block 1\n0x7074c4\n0x7074cf"]
    BB2["Block 2\n0x7074d0\n0x7074f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707418 | 0x7074c3 | 43 |
| 1 | 0x7074c4 | 0x7074cf | 3 |
| 2 | 0x7074d0 | 0x7074f7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMission * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32df30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpCar["SetUpCar"]
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    SetUpCar -->|"call"| JoinCarWithRoadSystem_callee
    None_callee[""]
    SetUpCar -->|"call"| None_callee
    RegisterReference_callee["RegisterReference"]
    SetUpCar -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x32df30` | `0x70744c` | No | Yes | JoinCarWithRoadSystem |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x70748c` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7074cc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a60` | — | — | INDIRECTION | No | Yes |
| `0x8f23a8` | — | — | DATA | No | Yes |
| `0x92ebd0` | — | — | DATA | No | Yes |
| `0x92ed50` | — | — | DATA | No | Yes |
| `0x936810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCarDriveMission::SetUpCar | CTaskComplexCarDriveMission | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDriveMission`

```mermaid
classDiagram
    class CTaskComplexCarDriveMission {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CEntity * m_pTargetEntity
        int m_iMission
        CreateTask()
        ~CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936798`
