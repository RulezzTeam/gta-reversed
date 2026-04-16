# Function: `SetUpCar`

> **Qualified Name:** `CTaskComplexCarDriveWander::SetUpCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7071e8` |
| **Signature** | `void SetUpCar(CTaskComplexCarDriveWander * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveWander` |
| **Class** | `CTaskComplexCarDriveWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x7071e8` .. `0x7072b3` |

## Function Metadata

**Comment:**

TaskCar.cpp:7702
DWARF DIE: f083c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetUpCar(CTaskComplexCarDriveWander * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7071e8
 * Qualified namespace: CTaskComplexCarDriveWander
 * Class / struct (namespace): CTaskComplexCarDriveWander
 * Signature: void SetUpCar(CTaskComplexCarDriveWander * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 * TYPE: CTaskComplexCarDriveWander * | CTaskComplexCarDriveWander
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7702
   DWARF DIE: f083c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetUpCar(CTaskComplexCarDriveWander * this) */

void __thiscall CTaskComplexCarDriveWander::SetUpCar(CTaskComplexCarDriveWander *this)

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
  if (CCarCtrl::bCarIsBeingCreated == false) {
    CCarCtrl::JoinCarWithRoadSystem(pCVar3);
    pCVar3 = (this->super_CTaskComplexCarDrive).m_pVehicle;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (pCVar3->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pCVar3->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
    (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).Mission = '\x01';
    (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).CruiseSpeed =
         (UInt8)(int)(this->super_CTaskComplexCarDrive).m_fCruiseSpeed;
    pCVar3 = (this->super_CTaskComplexCarDrive).m_pVehicle;
    fVar5 = (float)NEON_ucvtf((uint)(pCVar3->AutoPilot).CruiseSpeed);
    (pCVar3->AutoPilot).ActualSpeed = fVar5;
    (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).DrivingMode =
         (Int8)(this->super_CTaskComplexCarDrive).m_iDrivingStyle;
    pCVar3 = (this->super_CTaskComplexCarDrive).m_pVehicle;
  }
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
  CVar4 = pCVar3->m_nVehicleFlags;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  CVar1 = (CVehicleFlags)((ulong)CVar4 | 0x10);
  if (((ulong)CVar4 & 0x20000000000) != 0) {
    CVar1 = (CVehicleFlags)((ulong)CVar4 & 0xffffffffffffffef);
  }
  pCVar3->m_nVehicleFlags = CVar1;
  (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).LastTimeNotStuck =
       CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7071f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7071f8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7071f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x707200` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x707200` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x707200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x707204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 7 | `0x707204` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x707204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x707204` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x707204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003d, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x707208` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x707208` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x707208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70720c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 15 | `0x70720c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x70720c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x70720c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70720c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005d, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x707210` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x707210` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x707210` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x707214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x707214` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x707214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x707214` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x707214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x707218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 28 | `0x707218` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x707218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x707218` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x707218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x707228` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76858, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x707228` | **CBRANCH** | `` | `(ram, 0x70727c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x70722c` | **CALL** | `` | `(ram, 0x32df30, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x70722c` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x70722c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x707230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x707230` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x707230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x707238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x707238` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x707238` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x707238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000205, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x70723c` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x100002b5, 1), (const, 0x7, 1)` | Bitwise AND |
| 45 | `0x70723c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000015, 1), (const, 0x18, 1)` | Bitwise OR |
| 46 | `0x70723c` | **CAST** | `(unique, 0x100002b5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 47 | `0x707240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002b6, 1)` | Store value to memory address |
| 48 | `0x707240` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x707240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x707240` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x707240` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x707240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000215, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x707240` | **CAST** | `(unique, 0x100002b6, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 54 | `0x707244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x707244` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x707244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x707248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 58 | `0x707248` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x707248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x707248` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x707248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dd, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70724c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x70724c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x70724c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x707250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x707250` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x707250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x707254` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 69 | `0x707258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 70 | `0x707258` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x707258` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x707258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x707258` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x707258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x70725c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x70725c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70725c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x707260` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x707260` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x707260` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x707260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x707264` | **CALLOTHER** | `(unique, 0x100002b7, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x707264` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| 84 | `0x707268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 85 | `0x707268` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x707268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x707268` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x707268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x70726c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x70726c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x70726c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x707270` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x707270` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x707270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x707274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 96 | `0x707274` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x707274` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x707274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x707274` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x707274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016d, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x707278` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x707278` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x707278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x70727c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x70727c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x70727c` | **MULTIEQUAL** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (ram, 0xa76858, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x70727c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x70727c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x707288` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x100002bb, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 110 | `0x707288` | **CAST** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 111 | `0x70728c` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x100002c3, 8), (const, 0x10, 8)` | Bitwise OR |
| 112 | `0x70728c` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 113 | `0x707290` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100002cb, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 114 | `0x707290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x707290` | **CAST** | `(unique, 0x100002cb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 116 | `0x707294` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x707294` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a5, 8), (unique, 0x100002ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x707294` | **COPY** | `(unique, 0x100002a5, 8)` | `(unique, 0x100002d3, 8)` | Direct copy/assignment of a value |
| 119 | `0x707294` | **COPY** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002db, 8)` | Direct copy/assignment of a value |
| 120 | `0x707294` | **CAST** | `(unique, 0x100002d3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 121 | `0x707294` | **CAST** | `(unique, 0x100002db, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 122 | `0x707298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 123 | `0x707298` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x707298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x707298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7072a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x7072a0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7072a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7072a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 130 | `0x7072a4` | **INDIRECT** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7072a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7072a4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7072a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ad, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7072b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x7072b0` | **COPY** | `(ram, 0xa76858, 1)` | `(ram, 0xa76858, 1)` | Direct copy/assignment of a value |
| 136 | `0x7072b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 199 | 355 | 156 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 21 | 318 | 297 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 111 | 199 | 88 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 55 | 328 | 273 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 92 | 344 | 252 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 36 | 43 | 7 |
| CVar1 | (unique, 0x3b500, 8) | ? | — | 131 | 167 | 36 |
| CVar1 | (unique, 0x100002a5, 8) | ? | — | 167 | 389 | 222 |
| CVar1 | (unique, 0x100002ad, 8) | ? | — | 167 | 390 | 223 |
| this | (register, 0x4000, 8) | ? | — | 308 | 356 | 48 |
| fVar5 | (register, 0x5000, 4) | ? | — | 101 | 393 | 292 |
| CVar4 | (register, 0x4040, 8) | ? | — | 113 | 396 | 283 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveWander * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x70727c | PTRSUB@0x70727c, PTRSUB@0x707298 |
| CVar1 | (unique, 0x3b500, 8) | 0x707294 | STORE@0x707298 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 45

## Decompiler AST

Nodes: 280 | Edges: 279

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7071e8 | — |
| block_1 | BlockNode | B1 | 0x70722c | — |
| block_2 | BlockNode | B2 | 0x70727c | — |
| block_3 | BlockNode | B3 | 0x707294 | — |
| block_4 | BlockNode | B4 | 0x707294 | — |
| stmt_0 | StmtNode | load | 0x7071f8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7071f8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7071f8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001d, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x707200 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x707200 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x707200 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8), (const, 0x29, 8) | — | — |
| stmt_12 | StmtNode | store | 0x707204 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x707204 | 7 |
| expr_15 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x707204 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x707204 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x707204 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003d, 8), (const, 0x2d, 8) | — | — |
| stmt_22 | StmtNode | load | 0x707208 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x707208 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x707208 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8), (const, 0x2a, 8) | — | — |
| stmt_28 | StmtNode | store | 0x70720c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x70720c | 15 |
| expr_31 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x22, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70720c | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x70720c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70720c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005d, 8), (const, 0x2e, 8) | — | — |
| stmt_38 | StmtNode | load | 0x707210 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x707210 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x707210 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | store | 0x707214 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x707214 | 23 |
| expr_47 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x28, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x707214 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x707214 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x707214 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | store | 0x707218 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x707218 | 28 |
| expr_57 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x2b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x707218 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x707218 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x707218 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0x2f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x707228 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76858, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x707228 | 33 |
| expr_67 | ExprNode | None (ram, 0x70727c, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | call | 0x70722c | 34 |
| expr_69 | ExprNode | None (ram, 0x32df30, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70722c | 35 |
| expr_71 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x35, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x70722c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_74 | StmtNode | load | 0x707230 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x707230 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x707230 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009d, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x707238 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x707238 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x707238 | 42 |
| expr_85 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x707238 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000205, 8), (const, 0x5a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70723c | 44 |
| expr_89 | ExprNode | (unique, 0x10000015, 1) (unique, 0x100002b5, 1), (const, 0x7, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x70723c | 45 |
| expr_91 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000015, 1), (const, 0x18, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x70723c | 46 |
| expr_93 | ExprNode | (unique, 0x100002b5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | store | 0x707240 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002b6, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x707240 | 48 |
| expr_97 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x48, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x707240 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x707240 | 50 |
| expr_101 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x707240 | 51 |
| expr_103 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x707240 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000215, 8), (const, 0x5a, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x707240 | 53 |
| expr_107 | ExprNode | (unique, 0x100002b6, 1) (unique, 0x74700, 1) | — | — |
| stmt_108 | StmtNode | load | 0x707244 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x707244 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x707244 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | store | 0x707248 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x707248 | 58 |
| expr_117 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x4d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x707248 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x707248 | 60 |
| expr_121 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x707248 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dd, 8), (const, 0x2a, 8) | — | — |
| stmt_124 | StmtNode | load | 0x70724c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70724c | 63 |
| expr_127 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70724c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | load | 0x707250 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x707250 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x707250 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fd, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x707254 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | store | 0x707258 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x707258 | 70 |
| expr_141 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x707258 | 71 |
| expr_143 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x5a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x707258 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x707258 | 73 |
| expr_147 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x707258 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010d, 8), (const, 0x40, 8) | — | — |
| stmt_150 | StmtNode | load | 0x70725c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70725c | 76 |
| expr_153 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70725c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | load | 0x707260 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x707260 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x707260 | 80 |
| expr_161 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x707260 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012d, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | call | 0x707264 | 82 |
| expr_165 | ExprNode | (unique, 0x100002b7, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x707264 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x100002b7, 4) | — | — |
| stmt_168 | StmtNode | store | 0x707268 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x707268 | 85 |
| expr_171 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x65, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x707268 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x707268 | 87 |
| expr_175 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x707268 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013d, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | load | 0x70726c | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70726c | 90 |
| expr_181 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70726c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014d, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | load | 0x707270 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x707270 | 93 |
| expr_187 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x707270 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015d, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | store | 0x707274 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x707274 | 96 |
| expr_193 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x707274 | 97 |
| expr_195 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x6d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x707274 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x707274 | 99 |
| expr_199 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x707274 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016d, 8), (const, 0x29, 8) | — | — |
| stmt_202 | StmtNode | load | 0x707278 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x707278 | 102 |
| expr_205 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x707278 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017d, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | load | 0x70727c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70727c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70727c | 106 |
| expr_213 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (ram, 0xa76858, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x70727c | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x70727c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x707288 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 8) (unique, 0x100002bb, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x707288 | 110 |
| expr_221 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4040, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x70728c | 111 |
| expr_223 | ExprNode | (register, 0x4058, 8) (unique, 0x100002c3, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70728c | 112 |
| expr_225 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x707290 | 113 |
| expr_227 | ExprNode | (unique, 0x7e500, 8) (unique, 0x100002cb, 8), (const, 0x20000000000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x707290 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x707290 | 115 |
| expr_231 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x707294 | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x707294 | 117 |
| expr_235 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a5, 8), (unique, 0x100002ad, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x707294 | 118 |
| expr_237 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100002d3, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x707294 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002db, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x707294 | 120 |
| expr_241 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4058, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x707294 | 121 |
| expr_243 | ExprNode | (unique, 0x100002db, 8) (register, 0x4050, 8) | — | — |
| stmt_244 | StmtNode | store | 0x707298 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x707298 | 123 |
| expr_247 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x83, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x707298 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x707298 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7072a0 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7072a0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7072a0 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019d, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | store | 0x7072a4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7072a4 | 130 |
| expr_261 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1), (const, 0x8a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7072a4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7072a4 | 132 |
| expr_265 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7072a4 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ad, 8), (const, 0x1c, 8) | — | — |
| stmt_268 | StmtNode | return | 0x7072b0 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7072b0 | 135 |
| expr_271 | ExprNode | (ram, 0xa76858, 1) (ram, 0xa76858, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7072b0 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7071f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7071f8 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7071f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001d, 8), (const, 0x18, 8) | inferred |
| 3 | 0x707200 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x707200 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 5 | 0x707200 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8), (const, 0x29, 8) | inferred |
| 6 | 0x707204 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 7 | 0x707204 | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x1c, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x1c, 4) | inferred |
| 8 | 0x707204 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c, 4) | inferred |
| 9 | 0x707204 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x707204 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003d, 8), (const, 0x2d, 8) | inferred |
| 11 | 0x707208 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x707208 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 13 | 0x707208 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8), (const, 0x2a, 8) | inferred |
| 14 | 0x70720c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 15 | 0x70720c | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x22, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x22, 4) | inferred |
| 16 | 0x70720c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 17 | 0x70720c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x70720c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005d, 8), (const, 0x2e, 8) | inferred |
| 19 | 0x707210 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x707210 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 21 | 0x707210 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8), (const, 0x40, 8) | inferred |
| 22 | 0x707214 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 23 | 0x707214 | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x28, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x28, 4) | inferred |
| 24 | 0x707214 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 25 | 0x707214 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x707214 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8), (const, 0x30, 8) | inferred |
| 27 | 0x707218 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 28 | 0x707218 | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x2b, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x2b, 4) | inferred |
| 29 | 0x707218 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 30 | 0x707218 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x707218 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0x2f, 8) | inferred |
| 32 | 0x707228 | (unique, 0x31300, 1) = int_equal((ram, 0xa76858, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76858, 1), (const, 0x0, 1) | inferred |
| 33 | 0x707228 | if ((unique, 0x31300, 1)) goto (ram, 0x70727c, 1) |  | (ram, 0x70727c, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x70722c | (ram, 0x32df30, 8)((register, 0x4000, 8)) |  | (ram, 0x32df30, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x70722c | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x35, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x35, 4) | inferred |
| 36 | 0x70722c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 37 | 0x707230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x707230 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x707230 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009d, 8), (const, 0x18, 8) | inferred |
| 40 | 0x707238 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x707238 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x707238 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 43 | 0x707238 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000205, 8), (const, 0x5a, 8) | inferred |
| 44 | 0x70723c | (unique, 0x10000015, 1) = int_and((unique, 0x100002b5, 1), (const, 0x7, 1)) | (unique, 0x10000015, 1) | (unique, 0x100002b5, 1), (const, 0x7, 1) | inferred |
| 45 | 0x70723c | (unique, 0x74700, 1) = int_or((unique, 0x10000015, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x10000015, 1), (const, 0x18, 1) | inferred |
| 46 | 0x70723c | (unique, 0x100002b5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002b5, 1) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x707240 | *((unique, 0xbc00, 8)) = (unique, 0x100002b6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002b6, 1) | exact |
| 48 | 0x707240 | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x48, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x48, 4) | inferred |
| 49 | 0x707240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 50 | 0x707240 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x707240 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 52 | 0x707240 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000215, 8), (const, 0x5a, 8) | inferred |
| 53 | 0x707240 | (unique, 0x100002b6, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100002b6, 1) | (unique, 0x74700, 1) | inferred |
| 54 | 0x707244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x707244 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x707244 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x18, 8) | inferred |
| 57 | 0x707248 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 58 | 0x707248 | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x4d, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x4d, 4) | inferred |
| 59 | 0x707248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 60 | 0x707248 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 61 | 0x707248 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dd, 8), (const, 0x2a, 8) | inferred |
| 62 | 0x70724c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x70724c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x70724c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x20, 8) | inferred |
| 65 | 0x707250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x707250 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x707250 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fd, 8), (const, 0x18, 8) | inferred |
| 68 | 0x707254 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x707258 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 70 | 0x707258 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 71 | 0x707258 | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x5a, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x5a, 4) | inferred |
| 72 | 0x707258 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 73 | 0x707258 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 74 | 0x707258 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010d, 8), (const, 0x40, 8) | inferred |
| 75 | 0x70725c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x70725c | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x70725c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8), (const, 0x18, 8) | inferred |
| 78 | 0x707260 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x707260 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 80 | 0x707260 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 81 | 0x707260 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012d, 8), (const, 0x40, 8) | inferred |
| 82 | 0x707264 | (unique, 0x100002b7, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100002b7, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x707264 | (register, 0x5000, 4) = cast((unique, 0x100002b7, 4)) | (register, 0x5000, 4) | (unique, 0x100002b7, 4) | inferred |
| 84 | 0x707268 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 85 | 0x707268 | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x65, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x65, 4) | inferred |
| 86 | 0x707268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 87 | 0x707268 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 88 | 0x707268 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013d, 8), (const, 0x38, 8) | inferred |
| 89 | 0x70726c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x70726c | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x70726c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014d, 8), (const, 0x28, 8) | inferred |
| 92 | 0x707270 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x707270 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x707270 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015d, 8), (const, 0x18, 8) | inferred |
| 95 | 0x707274 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 96 | 0x707274 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x707274 | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x6d, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x6d, 4) | inferred |
| 98 | 0x707274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 99 | 0x707274 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 100 | 0x707274 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016d, 8), (const, 0x29, 8) | inferred |
| 101 | 0x707278 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x707278 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x707278 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017d, 8), (const, 0x18, 8) | inferred |
| 104 | 0x70727c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x70727c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x70727c | (ram, 0xa76858, 1) = phi((ram, 0xa76858, 1), (ram, 0xa76858, 1)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (ram, 0xa76858, 1) | inferred |
| 107 | 0x70727c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x70727c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 109 | 0x707288 | (register, 0x4050, 8) = int_and((unique, 0x100002bb, 8), (const, 0xffffffffffffffef, 8)) | (register, 0x4050, 8) | (unique, 0x100002bb, 8), (const, 0xffffffffffffffef, 8) | inferred |
| 110 | 0x707288 | (unique, 0x100002bb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8) | inferred |
| 111 | 0x70728c | (register, 0x4058, 8) = int_or((unique, 0x100002c3, 8), (const, 0x10, 8)) | (register, 0x4058, 8) | (unique, 0x100002c3, 8), (const, 0x10, 8) | inferred |
| 112 | 0x70728c | (unique, 0x100002c3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002c3, 8) | (register, 0x4040, 8) | inferred |
| 113 | 0x707290 | (unique, 0x7e500, 8) = int_and((unique, 0x100002cb, 8), (const, 0x20000000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x100002cb, 8), (const, 0x20000000000, 8) | inferred |
| 114 | 0x707290 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x707290 | (unique, 0x100002cb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002cb, 8) | (register, 0x4040, 8) | inferred |
| 116 | 0x707294 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 117 | 0x707294 | (unique, 0x3b500, 8) = phi((unique, 0x100002a5, 8), (unique, 0x100002ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a5, 8), (unique, 0x100002ad, 8) | inferred |
| 118 | 0x707294 | (unique, 0x100002a5, 8) = copy((unique, 0x100002d3, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100002d3, 8) | inferred |
| 119 | 0x707294 | (unique, 0x100002ad, 8) = copy((unique, 0x100002db, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002db, 8) | inferred |
| 120 | 0x707294 | (unique, 0x100002d3, 8) = cast((register, 0x4058, 8)) | (unique, 0x100002d3, 8) | (register, 0x4058, 8) | inferred |
| 121 | 0x707294 | (unique, 0x100002db, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002db, 8) | (register, 0x4050, 8) | inferred |
| 122 | 0x707298 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 123 | 0x707298 | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x83, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x83, 4) | inferred |
| 124 | 0x707298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 125 | 0x707298 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 126 | 0x7072a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x7072a0 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7072a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019d, 8), (const, 0x18, 8) | inferred |
| 129 | 0x7072a4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 130 | 0x7072a4 | (ram, 0xa76858, 1) = indirect((ram, 0xa76858, 1), (const, 0x8a, 4)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1), (const, 0x8a, 4) | inferred |
| 131 | 0x7072a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 132 | 0x7072a4 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 133 | 0x7072a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ad, 8), (const, 0x1c, 8) | inferred |
| 134 | 0x7072b0 | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x7072b0 | (ram, 0xa76858, 1) = copy((ram, 0xa76858, 1)) | (ram, 0xa76858, 1) | (ram, 0xa76858, 1) | inferred |
| 136 | 0x7072b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7071e8\n0x707228"]
    BB1["Block 1\n0x70722c\n0x707278"]
    BB2["Block 2\n0x70727c\n0x707294"]
    BB3["Block 3\n0x707294\n0x707294"]
    BB4["Block 4\n0x707294\n0x7072b0"]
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
| 0 | 0x7071e8 | 0x707228 | 0 | 2 |
| 1 | 0x70722c | 0x707278 | 1 | 1 |
| 2 | 0x70727c | 0x707294 | 2 | 2 |
| 3 | 0x707294 | 0x707294 | 1 | 1 |
| 4 | 0x707294 | 0x7072b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7071e8\n0x70722b"]
    BB1["Block 1\n0x70722c\n0x70727b"]
    BB2["Block 2\n0x70727c\n0x7072b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7071e8 | 0x70722b | 17 |
| 1 | 0x70722c | 0x70727b | 20 |
| 2 | 0x70727c | 0x7072b3 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveWander * |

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
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpCar["SetUpCar"]
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    SetUpCar -->|"call"| JoinCarWithRoadSystem_callee
    None_callee[""]
    SetUpCar -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x32df30` | `0x70722c` | No | Yes | JoinCarWithRoadSystem |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x707264` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a40` | — | — | INDIRECTION | No | Yes |
| `0x8f2328` | — | — | DATA | No | Yes |
| `0x936780` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCarDriveWander::SetUpCar | CTaskComplexCarDriveWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDriveWander`

```mermaid
classDiagram
    class CTaskComplexCarDriveWander {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CTaskComplexCarDriveWander()
        CreateTask()
        CreateTask()
        CTaskComplexCarDriveWander()
        virtual ~CTaskComplexCarDriveWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936708`
