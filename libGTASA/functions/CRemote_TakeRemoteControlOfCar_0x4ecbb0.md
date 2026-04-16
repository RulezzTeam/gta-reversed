# Function: `TakeRemoteControlOfCar`

> **Qualified Name:** `CRemote::TakeRemoteControlOfCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ecbb0` |
| **Signature** | `void TakeRemoteControlOfCar(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CRemote` |
| **Class** | `CRemote` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x4ecbb0` .. `0x4eccff` |

## Function Metadata

**Comment:**

remote.cpp:125
DWARF DIE: 5d0790
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ecbb0
 * Qualified namespace: CRemote
 * Class / struct (namespace): CRemote
 * Signature: void TakeRemoteControlOfCar(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: TakeControl @ 0x31b080 | CCamera
 * CALLEE: SetZoomValueCamStringScript @ 0x32f430 | CCamera
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* remote.cpp:125
   DWARF DIE: 5d0790
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRemote::TakeRemoteControlOfCar(CVehicle *pVehicle)

{
  CVehicleFlags CVar1;
  CEntityInfo CVar2;
  bool bVar3;
  Int16 CamSwitchStyle;
  ulong uVar4;
  CVehicle *pCVar5;
  CVehicleFlags CVar6;
  
                    /* Unresolved local var: bool bJumpFromCarToCar@[???] */
  uVar4 = (ulong)CWorld::PlayerInFocus;
  pCVar5 = CWorld::Players[uVar4].pRemoteVehicle;
  if (pCVar5 == (CVehicle *)0x0) {
    bVar3 = false;
  }
  else {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (pCVar5->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pCVar5->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
    bVar3 = CWorld::Players[uVar4].pRemoteVehicle != pVehicle;
  }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar2 = (pVehicle->super_CPhysical).super_CEntity.m_info;
  (pVehicle->AutoPilot).ActualSpeed = 9.0;
  (pVehicle->AutoPilot).CruiseSpeed = '\t';
  CVar6 = pVehicle->m_nVehicleFlags;
  (pVehicle->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar2 & 7 | 0x40);
  (pVehicle->AutoPilot).TempAction = '\0';
  (pVehicle->AutoPilot).OldLane = '\0';
  (pVehicle->AutoPilot).NewLane = '\0';
  (pVehicle->AutoPilot).DrivingMode = '\0';
  (pVehicle->AutoPilot).Mission = '\0';
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
  CVar1 = (CVehicleFlags)((ulong)CVar6 | 0x18);
  if (((ulong)CVar6 & 0x20000000000) != 0) {
    CVar1 = (CVehicleFlags)((ulong)CVar6 & 0xffffffffffffffe7 | 8);
  }
  pVehicle->m_nVehicleFlags = CVar1;
  pCVar5 = FindPlayerVehicle(-1,false);
  if (pCVar5 != (CVehicle *)0x0) {
    pCVar5 = FindPlayerVehicle(-1,false);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (pCVar5->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pCVar5->super_CPhysical).super_CEntity.m_info & 7 | 0x48);
  }
  uVar4 = (ulong)CWorld::PlayerInFocus;
  pCVar5 = CWorld::Players[uVar4].pRemoteVehicle;
  if (pCVar5 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)pCVar5,(CEntity **)&CWorld::Players[uVar4].pRemoteVehicle);
    uVar4 = (ulong)CWorld::PlayerInFocus;
  }
  CWorld::Players[uVar4].pRemoteVehicle = pVehicle;
  CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&CWorld::Players[uVar4].pRemoteVehicle)
  ;
  if (bVar3) {
    CamSwitchStyle = 2;
  }
  else {
    CamSwitchStyle = 1;
  }
  CCamera::TakeControl(&TheCamera,(CEntity *)pVehicle,0x12,CamSwitchStyle,1);
  CCamera::SetZoomValueCamStringScript(&TheCamera,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ecbd8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4ecbe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2 | `0x4ecbe8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ecbe8` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4ecbe8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000014e, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ecbec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x4ecbec` | **CBRANCH** | `` | `(ram, 0x4ecc10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4ecbf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x4ecbf0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ecbf0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ecbf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fe, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ecbf8` | **INT_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000029e, 1), (const, 0x7, 1)` | Bitwise AND |
| 12 | `0x4ecbf8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000004b, 1), (const, 0x18, 1)` | Bitwise OR |
| 13 | `0x4ecbf8` | **CAST** | `(unique, 0x1000029e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x4ecbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000029f, 1)` | Store value to memory address |
| 15 | `0x4ecbfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ecbfc` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4ecbfc` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ecbfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4ecbfc` | **CAST** | `(unique, 0x1000029f, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 20 | `0x4ecc00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 21 | `0x4ecc04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4ecc0c` | **BRANCH** | `` | `(ram, 0x4ecc14, 1)` | Unconditional jump to target address |
| 23 | `0x4ecc10` | **COPY** | `(unique, 0x10000064, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x4ecc14` | **MULTIEQUAL** | `(unique, 0x10000062, 1)` | `(register, 0x108, 1), (unique, 0x10000064, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4ecc14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4ecc18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x4ecc18` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4ecc18` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4ecc18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4ecc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41100000, 4)` | Store value to memory address |
| 31 | `0x4ecc1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4ecc1c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ecc1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000be, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4ecc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 35 | `0x4ecc24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4ecc24` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ecc24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ce, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ecc28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x4ecc28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4ecc30` | **INT_AND** | `(unique, 0x10000052, 1)` | `(unique, 0x100002a0, 1), (const, 0x7, 1)` | Bitwise AND |
| 41 | `0x4ecc30` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000052, 1), (const, 0x40, 1)` | Bitwise OR |
| 42 | `0x4ecc30` | **CAST** | `(unique, 0x100002a0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 43 | `0x4ecc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002a1, 1)` | Store value to memory address |
| 44 | `0x4ecc38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4ecc38` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4ecc38` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4ecc38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ecc38` | **CAST** | `(unique, 0x100002a1, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 49 | `0x4ecc3c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100002a2, 8), (const, 0xffffffffffffffe7, 8)` | Bitwise AND |
| 50 | `0x4ecc3c` | **CAST** | `(unique, 0x100002a2, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 51 | `0x4ecc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x4ecc40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4ecc40` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4ecc40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000106, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ecc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x4ecc44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4ecc44` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4ecc44` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4ecc44` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ecc44` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000025e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4ecc44` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4ecc44` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x1000026e, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ecc44` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4ecc44` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4ecc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x4ecc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x4ecc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x4ecc48` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100002aa, 8), (const, 0x18, 8)` | Bitwise OR |
| 69 | `0x4ecc48` | **CAST** | `(unique, 0x100002aa, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 70 | `0x4ecc4c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Bitwise OR |
| 71 | `0x4ecc50` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100002b2, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 72 | `0x4ecc50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x4ecc50` | **CAST** | `(unique, 0x100002b2, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 74 | `0x4ecc54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4ecc54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028e, 8), (unique, 0x10000296, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4ecc54` | **COPY** | `(unique, 0x1000028e, 8)` | `(unique, 0x100002ba, 8)` | Direct copy/assignment of a value |
| 77 | `0x4ecc54` | **COPY** | `(unique, 0x10000296, 8)` | `(unique, 0x100002c2, 8)` | Direct copy/assignment of a value |
| 78 | `0x4ecc54` | **CAST** | `(unique, 0x100002ba, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 79 | `0x4ecc54` | **CAST** | `(unique, 0x100002c2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 80 | `0x4ecc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 81 | `0x4ecc60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4ecc60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4ecc64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 84 | `0x4ecc64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4ecc68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x4ecc68` | **CBRANCH** | `` | `(ram, 0x4ecc88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4ecc74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 88 | `0x4ecc74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4ecc78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x4ecc78` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4ecc78` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4ecc78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001de, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4ecc80` | **INT_AND** | `(unique, 0x10000059, 1)` | `(unique, 0x100002ca, 1), (const, 0x7, 1)` | Bitwise AND |
| 94 | `0x4ecc80` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000059, 1), (const, 0x48, 1)` | Bitwise OR |
| 95 | `0x4ecc80` | **CAST** | `(unique, 0x100002ca, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 96 | `0x4ecc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002cb, 1)` | Store value to memory address |
| 97 | `0x4ecc84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4ecc84` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4ecc84` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4ecc84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ee, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4ecc84` | **CAST** | `(unique, 0x100002cb, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 102 | `0x4ecc88` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x4ecc88` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4ecc94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 105 | `0x4ecc94` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4ecc94` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4ecc94` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000015e, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4ecc98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x4ecc98` | **CBRANCH** | `` | `(ram, 0x4ecca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4ecc9c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100002cc, 8), (unique, 0x100002d4, 8)` | Direct function call |
| 111 | `0x4ecc9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4ecc9c` | **CAST** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x4ecc9c` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 114 | `0x4ecca0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x4ecca8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4ecca8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4eccac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 118 | `0x4eccac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4eccac` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4eccac` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4eccac` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000016e, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4eccb4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002dc, 8), (unique, 0x100002e4, 8)` | Direct function call |
| 123 | `0x4eccb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4eccb4` | **CAST** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 125 | `0x4eccb4` | **CAST** | `(unique, 0x100002e4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 126 | `0x4eccc4` | **CBRANCH** | `` | `(ram, 0x4eccd0, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4eccc8` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 128 | `0x4ecccc` | **BRANCH** | `` | `(ram, 0x4eccd4, 1)` | Unconditional jump to target address |
| 129 | `0x4eccd0` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 130 | `0x4eccd4` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4eccdc` | **CALL** | `` | `(ram, 0x31b080, 8), (unique, 0x10000066, 8), (unique, 0x100002ec, 8),...` | Direct function call |
| 132 | `0x4eccdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4eccdc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4eccdc` | **CAST** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x4eccfc` | **CALL** | `` | `(ram, 0x32f430, 8), (unique, 0x1000006e, 8), (const, 0x1, 2)` | Direct function call |
| 136 | `0x4eccfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x4eccfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4eccfc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 139 | `0x4eccfc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 134 | 135 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 141 | 589 | 448 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 164 | 649 | 485 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 42 | 601 | 559 |
| CVar6 | (register, 0x4050, 8) | ? | — | 87 | 644 | 557 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 78 | 640 | 562 |
| bVar3 | (unique, 0x10000062, 1) | ? | — | 187 | 541 | 354 |
| bVar3 | (unique, 0x10000064, 1) | ? | — | 541 | 543 | 2 |
| bVar3 | (register, 0x108, 1) | ? | — | 68 | 541 | 473 |
| CamSwitchStyle | (register, 0x4018, 2) | ? | — | 193 | 460 | 267 |
| CamSwitchStyle | (register, 0x4018, 2) | ? | — | 458 | 460 | 2 |
| CamSwitchStyle | (register, 0x4018, 2) | ? | — | 459 | 460 | 1 |
| uVar4 | (register, 0x4040, 8) | ? | — | 36 | 593 | 557 |
| uVar4 | (register, 0x4040, 8) | ? | — | 399 | 597 | 198 |
| uVar4 | (register, 0x4040, 8) | ? | — | 159 | 595 | 436 |
| uVar4 | (register, 0x4040, 8) | ? | — | 171 | 399 | 228 |
| CVar1 | (unique, 0x3b500, 8) | ? | — | 132 | 259 | 127 |
| CVar1 | (unique, 0x1000028e, 8) | ? | — | 259 | 636 | 377 |
| CVar1 | (unique, 0x10000296, 8) | ? | — | 259 | 637 | 378 |
| pVehicle | (register, 0x4000, 8) | ? | — | 68 | 653 | 585 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000062, 1) | 0x4ecc14 | CBRANCH@0x4eccc4 |
| CamSwitchStyle | (register, 0x4018, 2) | 0x4eccd4 | CALL@0x4eccdc |
| uVar4 | (register, 0x4040, 8) | 0x4ecca8 | PTRADD@0x4eccac |
| CVar1 | (unique, 0x3b500, 8) | 0x4ecc54 | STORE@0x4ecc60 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 60

## Decompiler AST

Nodes: 294 | Edges: 293

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ecbb0 | — |
| block_1 | BlockNode | B1 | 0x4ecc10 | — |
| block_2 | BlockNode | B2 | 0x4ecbf0 | — |
| block_3 | BlockNode | B3 | 0x4ecc14 | — |
| block_4 | BlockNode | B4 | 0x4ecc54 | — |
| block_5 | BlockNode | B5 | 0x4ecc54 | — |
| block_6 | BlockNode | B6 | 0x4ecc6c | — |
| block_7 | BlockNode | B7 | 0x4ecc88 | — |
| block_8 | BlockNode | B8 | 0x4ecc9c | — |
| block_9 | BlockNode | B9 | 0x4ecca8 | — |
| block_10 | BlockNode | B10 | 0x4eccd0 | — |
| block_11 | BlockNode | B11 | 0x4eccc8 | — |
| block_12 | BlockNode | B12 | 0x4eccd4 | — |
| stmt_0 | StmtNode | assignment | 0x4ecbd8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x4ecbe8 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ecbe8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ecbe8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000076, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x4ecbe8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000014e, 8), (const, 0xe0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ecbec | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4ecbec | 6 |
| expr_13 | ExprNode | None (ram, 0x4ecc10, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4ecbf0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ecbf0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ecbf0 | 9 |
| expr_19 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ecbf0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fe, 8), (const, 0x5a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ecbf8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x1000029e, 1), (const, 0x7, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ecbf8 | 12 |
| expr_25 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000004b, 1), (const, 0x18, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ecbf8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000029e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | store | 0x4ecbfc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000029f, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ecbfc | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ecbfc | 16 |
| expr_33 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ecbfc | 17 |
| expr_35 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ecbfc | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020e, 8), (const, 0x5a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ecbfc | 19 |
| expr_39 | ExprNode | (unique, 0x1000029f, 1) (unique, 0x74700, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4ecc00 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ecc04 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4ecc0c | 22 |
| expr_45 | ExprNode | None (ram, 0x4ecc14, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ecc10 | 23 |
| expr_47 | ExprNode | (unique, 0x10000064, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ecc14 | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 1) (register, 0x108, 1), (unique, 0x10000064, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ecc14 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4ecc18 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ecc18 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ecc18 | 28 |
| expr_57 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ecc18 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019e, 8), (const, 0x5a, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4ecc1c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41100000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ecc1c | 31 |
| expr_63 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ecc1c | 32 |
| expr_65 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ecc1c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000be, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4ecc24 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ecc24 | 35 |
| expr_71 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x55, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ecc24 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ecc24 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ce, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4ecc28 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ecc28 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ecc30 | 40 |
| expr_81 | ExprNode | (unique, 0x10000052, 1) (unique, 0x100002a0, 1), (const, 0x7, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ecc30 | 41 |
| expr_83 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000052, 1), (const, 0x40, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ecc30 | 42 |
| expr_85 | ExprNode | (unique, 0x100002a0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | store | 0x4ecc38 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002a1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ecc38 | 44 |
| expr_89 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ecc38 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ecc38 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ecc38 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c6, 8), (const, 0x5a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ecc38 | 48 |
| expr_97 | ExprNode | (unique, 0x100002a1, 1) (unique, 0x74700, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ecc3c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x100002a2, 8), (const, 0xffffffffffffffe7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ecc3c | 50 |
| expr_101 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | store | 0x4ecc40 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ecc40 | 52 |
| expr_105 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ecc40 | 53 |
| expr_107 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ecc40 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000106, 8), (const, 0x2b, 8) | — | — |
| stmt_110 | StmtNode | store | 0x4ecc44 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ecc44 | 56 |
| expr_113 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ecc44 | 57 |
| expr_115 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ecc44 | 58 |
| expr_117 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (const, 0x27, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ecc44 | 59 |
| expr_119 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ecc44 | 60 |
| expr_121 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000025e, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ecc44 | 61 |
| expr_123 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ecc44 | 62 |
| expr_125 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000026e, 8), (const, 0x29, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ecc44 | 63 |
| expr_127 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ecc44 | 64 |
| expr_129 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000027e, 8), (const, 0x2a, 8) | — | — |
| stmt_130 | StmtNode | store | 0x4ecc44 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | store | 0x4ecc44 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | store | 0x4ecc44 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ecc48 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x100002aa, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ecc48 | 69 |
| expr_139 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4050, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ecc4c | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ecc50 | 71 |
| expr_143 | ExprNode | (unique, 0x7e500, 8) (unique, 0x100002b2, 8), (const, 0x20000000000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ecc50 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ecc50 | 73 |
| expr_147 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4050, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4ecc54 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ecc54 | 75 |
| expr_151 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000028e, 8), (unique, 0x10000296, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ecc54 | 76 |
| expr_153 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100002ba, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ecc54 | 77 |
| expr_155 | ExprNode | (unique, 0x10000296, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ecc54 | 78 |
| expr_157 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ecc54 | 79 |
| expr_159 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | store | 0x4ecc60 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ecc60 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x84, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ecc60 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_166 | StmtNode | call | 0x4ecc64 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_168 | StmtNode | assignment | 0x4ecc64 | 84 |
| expr_169 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x86, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ecc68 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x4ecc68 | 86 |
| expr_173 | ExprNode | None (ram, 0x4ecc88, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x4ecc74 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_176 | StmtNode | assignment | 0x4ecc74 | 88 |
| expr_177 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8d, 4) | — | — |
| stmt_178 | StmtNode | load | 0x4ecc78 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ecc78 | 90 |
| expr_181 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ecc78 | 91 |
| expr_183 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ecc78 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001de, 8), (const, 0x5a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ecc80 | 93 |
| expr_187 | ExprNode | (unique, 0x10000059, 1) (unique, 0x100002ca, 1), (const, 0x7, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ecc80 | 94 |
| expr_189 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000059, 1), (const, 0x48, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ecc80 | 95 |
| expr_191 | ExprNode | (unique, 0x100002ca, 1) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | store | 0x4ecc84 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002cb, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ecc84 | 97 |
| expr_195 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ecc84 | 98 |
| expr_197 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ecc84 | 99 |
| expr_199 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ecc84 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ee, 8), (const, 0x5a, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ecc84 | 101 |
| expr_203 | ExprNode | (unique, 0x100002cb, 1) (unique, 0x74700, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ecc88 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ecc88 | 103 |
| expr_207 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_208 | StmtNode | load | 0x4ecc94 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ecc94 | 105 |
| expr_211 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ecc94 | 106 |
| expr_213 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000086, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x4ecc94 | 107 |
| expr_215 | ExprNode | (register, 0x4008, 8) (unique, 0x1000015e, 8), (const, 0xe0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ecc98 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x4ecc98 | 109 |
| expr_219 | ExprNode | None (ram, 0x4ecca8, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | call | 0x4ecc9c | 110 |
| expr_221 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ecc9c | 111 |
| expr_223 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ecc9c | 112 |
| expr_225 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ecc9c | 113 |
| expr_227 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4008, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ecca0 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ecca8 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ecca8 | 116 |
| expr_233 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_234 | StmtNode | store | 0x4eccac | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4eccac | 118 |
| expr_237 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4eccac | 119 |
| expr_239 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4eccac | 120 |
| expr_241 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000096, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x4eccac | 121 |
| expr_243 | ExprNode | (register, 0x4008, 8) (unique, 0x1000016e, 8), (const, 0xe0, 8) | — | — |
| stmt_244 | StmtNode | call | 0x4eccb4 | 122 |
| expr_245 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002dc, 8), (unique, 0x100002e4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4eccb4 | 123 |
| expr_247 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4eccb4 | 124 |
| expr_249 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4eccb4 | 125 |
| expr_251 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4008, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x4eccc4 | 126 |
| expr_253 | ExprNode | None (ram, 0x4eccd0, 1), (unique, 0x10000062, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4eccc8 | 127 |
| expr_255 | ExprNode | (register, 0x4018, 2) (const, 0x2, 2) | — | — |
| stmt_256 | StmtNode | branch | 0x4ecccc | 128 |
| expr_257 | ExprNode | None (ram, 0x4eccd4, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4eccd0 | 129 |
| expr_259 | ExprNode | (register, 0x4018, 2) (const, 0x1, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x4eccd4 | 130 |
| expr_261 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (register, 0x4018, 2) | — | — |
| stmt_262 | StmtNode | call | 0x4eccdc | 131 |
| expr_263 | ExprNode | None (ram, 0x31b080, 8), (unique, 0x10000066, 8), (unique, 0x100002ec, 8), (c... | — | — |
| stmt_264 | StmtNode | assignment | 0x4eccdc | 132 |
| expr_265 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4eccdc | 133 |
| expr_267 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4eccdc | 134 |
| expr_269 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | call | 0x4eccfc | 135 |
| expr_271 | ExprNode | None (ram, 0x32f430, 8), (unique, 0x1000006e, 8), (const, 0x1, 2) | — | — |
| stmt_272 | StmtNode | return | 0x4eccfc | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4eccfc | 137 |
| expr_275 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4eccfc | 138 |
| expr_277 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4eccfc | 139 |
| expr_279 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ecbd8 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x4ecbe8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 2 | 0x4ecbe8 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x4ecbe8 | (unique, 0x1000014e, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x4ecbe8 | (register, 0x4040, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0xe0, 8)) | (register, 0x4040, 8) | (unique, 0x1000014e, 8), (const, 0xe0, 8) | inferred |
| 5 | 0x4ecbec | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ecbec | if ((unique, 0x31600, 1)) goto (ram, 0x4ecc10, 1) |  | (ram, 0x4ecc10, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4ecbf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x4ecbf0 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4ecbf0 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4ecbf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fe, 8), (const, 0x5a, 8) | inferred |
| 11 | 0x4ecbf8 | (unique, 0x1000004b, 1) = int_and((unique, 0x1000029e, 1), (const, 0x7, 1)) | (unique, 0x1000004b, 1) | (unique, 0x1000029e, 1), (const, 0x7, 1) | inferred |
| 12 | 0x4ecbf8 | (unique, 0x74700, 1) = int_or((unique, 0x1000004b, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x1000004b, 1), (const, 0x18, 1) | inferred |
| 13 | 0x4ecbf8 | (unique, 0x1000029e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000029e, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x4ecbfc | *((unique, 0xbc00, 8)) = (unique, 0x1000029f, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000029f, 1) | exact |
| 15 | 0x4ecbfc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3d, 4) | inferred |
| 16 | 0x4ecbfc | (unique, 0x1000018e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4ecbfc | (unique, 0x1000020e, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4ecbfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020e, 8), (const, 0x5a, 8) | inferred |
| 19 | 0x4ecbfc | (unique, 0x1000029f, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000029f, 1) | (unique, 0x74700, 1) | inferred |
| 20 | 0x4ecc00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 21 | 0x4ecc04 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x4ecc0c | branch((ram, 0x4ecc14, 1)) |  | (ram, 0x4ecc14, 1) | inferred |
| 23 | 0x4ecc10 | (unique, 0x10000064, 1) = copy((const, 0x0, 1)) | (unique, 0x10000064, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x4ecc14 | (unique, 0x10000062, 1) = phi((register, 0x108, 1), (unique, 0x10000064, 1)) | (unique, 0x10000062, 1) | (register, 0x108, 1), (unique, 0x10000064, 1) | inferred |
| 25 | 0x4ecc14 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 26 | 0x4ecc18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x4ecc18 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4ecc18 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4ecc18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019e, 8), (const, 0x5a, 8) | inferred |
| 30 | 0x4ecc1c | *((unique, 0xc000, 8)) = (const, 0x41100000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41100000, 4) | exact |
| 31 | 0x4ecc1c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x51, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x51, 4) | inferred |
| 32 | 0x4ecc1c | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 33 | 0x4ecc1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100000be, 8), (const, 0x38, 8) | inferred |
| 34 | 0x4ecc24 | *((unique, 0xbc00, 8)) = (const, 0x9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1) | exact |
| 35 | 0x4ecc24 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x55, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x55, 4) | inferred |
| 36 | 0x4ecc24 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 37 | 0x4ecc24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ce, 8), (const, 0x40, 8) | inferred |
| 38 | 0x4ecc28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x4ecc28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 40 | 0x4ecc30 | (unique, 0x10000052, 1) = int_and((unique, 0x100002a0, 1), (const, 0x7, 1)) | (unique, 0x10000052, 1) | (unique, 0x100002a0, 1), (const, 0x7, 1) | inferred |
| 41 | 0x4ecc30 | (unique, 0x74700, 1) = int_or((unique, 0x10000052, 1), (const, 0x40, 1)) | (unique, 0x74700, 1) | (unique, 0x10000052, 1), (const, 0x40, 1) | inferred |
| 42 | 0x4ecc30 | (unique, 0x100002a0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a0, 1) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x4ecc38 | *((unique, 0xbc00, 8)) = (unique, 0x100002a1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002a1, 1) | exact |
| 44 | 0x4ecc38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6a, 4) | inferred |
| 45 | 0x4ecc38 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4ecc38 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4ecc38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c6, 8), (const, 0x5a, 8) | inferred |
| 48 | 0x4ecc38 | (unique, 0x100002a1, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100002a1, 1) | (unique, 0x74700, 1) | inferred |
| 49 | 0x4ecc3c | (register, 0x4048, 8) = int_and((unique, 0x100002a2, 8), (const, 0xffffffffffffffe7, 8)) | (register, 0x4048, 8) | (unique, 0x100002a2, 8), (const, 0xffffffffffffffe7, 8) | inferred |
| 50 | 0x4ecc3c | (unique, 0x100002a2, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002a2, 8) | (register, 0x4050, 8) | inferred |
| 51 | 0x4ecc40 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 52 | 0x4ecc40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6f, 4) | inferred |
| 53 | 0x4ecc40 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 54 | 0x4ecc40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000106, 8), (const, 0x2b, 8) | inferred |
| 55 | 0x4ecc44 | *((unique, 0x10000256, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1) | exact |
| 56 | 0x4ecc44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x72, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x72, 4) | inferred |
| 57 | 0x4ecc44 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 58 | 0x4ecc44 | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x27, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (const, 0x27, 8) | inferred |
| 59 | 0x4ecc44 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 60 | 0x4ecc44 | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x28, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000025e, 8), (const, 0x28, 8) | inferred |
| 61 | 0x4ecc44 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 62 | 0x4ecc44 | (unique, 0x10000276, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x29, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000026e, 8), (const, 0x29, 8) | inferred |
| 63 | 0x4ecc44 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 64 | 0x4ecc44 | (unique, 0x10000286, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x2a, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000027e, 8), (const, 0x2a, 8) | inferred |
| 65 | 0x4ecc44 | *((unique, 0x10000266, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 1) | exact |
| 66 | 0x4ecc44 | *((unique, 0x10000276, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x0, 1) | exact |
| 67 | 0x4ecc44 | *((unique, 0x10000286, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x0, 1) | exact |
| 68 | 0x4ecc48 | (register, 0x4040, 8) = int_or((unique, 0x100002aa, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x100002aa, 8), (const, 0x18, 8) | inferred |
| 69 | 0x4ecc48 | (unique, 0x100002aa, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002aa, 8) | (register, 0x4050, 8) | inferred |
| 70 | 0x4ecc4c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 71 | 0x4ecc50 | (unique, 0x7e500, 8) = int_and((unique, 0x100002b2, 8), (const, 0x20000000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x100002b2, 8), (const, 0x20000000000, 8) | inferred |
| 72 | 0x4ecc50 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4ecc50 | (unique, 0x100002b2, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002b2, 8) | (register, 0x4050, 8) | inferred |
| 74 | 0x4ecc54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4ecc54 | (unique, 0x3b500, 8) = phi((unique, 0x1000028e, 8), (unique, 0x10000296, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028e, 8), (unique, 0x10000296, 8) | inferred |
| 76 | 0x4ecc54 | (unique, 0x1000028e, 8) = copy((unique, 0x100002ba, 8)) | (unique, 0x1000028e, 8) | (unique, 0x100002ba, 8) | inferred |
| 77 | 0x4ecc54 | (unique, 0x10000296, 8) = copy((unique, 0x100002c2, 8)) | (unique, 0x10000296, 8) | (unique, 0x100002c2, 8) | inferred |
| 78 | 0x4ecc54 | (unique, 0x100002ba, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002ba, 8) | (register, 0x4040, 8) | inferred |
| 79 | 0x4ecc54 | (unique, 0x100002c2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002c2, 8) | (register, 0x4048, 8) | inferred |
| 80 | 0x4ecc60 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 81 | 0x4ecc60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x84, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x84, 4) | inferred |
| 82 | 0x4ecc60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 83 | 0x4ecc64 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 84 | 0x4ecc64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x86, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x86, 4) | inferred |
| 85 | 0x4ecc68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4ecc68 | if ((unique, 0x31600, 1)) goto (ram, 0x4ecc88, 1) |  | (ram, 0x4ecc88, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x4ecc74 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 88 | 0x4ecc74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8d, 4) | inferred |
| 89 | 0x4ecc78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x4ecc78 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4ecc78 | (unique, 0x100001de, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4ecc78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001de, 8), (const, 0x5a, 8) | inferred |
| 93 | 0x4ecc80 | (unique, 0x10000059, 1) = int_and((unique, 0x100002ca, 1), (const, 0x7, 1)) | (unique, 0x10000059, 1) | (unique, 0x100002ca, 1), (const, 0x7, 1) | inferred |
| 94 | 0x4ecc80 | (unique, 0x74700, 1) = int_or((unique, 0x10000059, 1), (const, 0x48, 1)) | (unique, 0x74700, 1) | (unique, 0x10000059, 1), (const, 0x48, 1) | inferred |
| 95 | 0x4ecc80 | (unique, 0x100002ca, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002ca, 1) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x4ecc84 | *((unique, 0xbc00, 8)) = (unique, 0x100002cb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002cb, 1) | exact |
| 97 | 0x4ecc84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9c, 4) | inferred |
| 98 | 0x4ecc84 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4ecc84 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4ecc84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ee, 8), (const, 0x5a, 8) | inferred |
| 101 | 0x4ecc84 | (unique, 0x100002cb, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100002cb, 1) | (unique, 0x74700, 1) | inferred |
| 102 | 0x4ecc88 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 103 | 0x4ecc88 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 104 | 0x4ecc94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 105 | 0x4ecc94 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 106 | 0x4ecc94 | (unique, 0x1000015e, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 107 | 0x4ecc94 | (register, 0x4008, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0xe0, 8)) | (register, 0x4008, 8) | (unique, 0x1000015e, 8), (const, 0xe0, 8) | inferred |
| 108 | 0x4ecc98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4ecc98 | if ((unique, 0x31600, 1)) goto (ram, 0x4ecca8, 1) |  | (ram, 0x4ecca8, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x4ecc9c | (ram, 0x32e120, 8)((unique, 0x100002cc, 8), (unique, 0x100002d4, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | inferred |
| 111 | 0x4ecc9c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa8, 4) | inferred |
| 112 | 0x4ecc9c | (unique, 0x100002cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x4ecc9c | (unique, 0x100002d4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002d4, 8) | (register, 0x4008, 8) | inferred |
| 114 | 0x4ecca0 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 115 | 0x4ecca8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 116 | 0x4ecca8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 117 | 0x4eccac | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 118 | 0x4eccac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb2, 4) | inferred |
| 119 | 0x4eccac | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 120 | 0x4eccac | (unique, 0x1000016e, 8) = ptradd((unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 121 | 0x4eccac | (register, 0x4008, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0xe0, 8)) | (register, 0x4008, 8) | (unique, 0x1000016e, 8), (const, 0xe0, 8) | inferred |
| 122 | 0x4eccb4 | (ram, 0x325aa0, 8)((unique, 0x100002dc, 8), (unique, 0x100002e4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002dc, 8), (unique, 0x100002e4, 8) | inferred |
| 123 | 0x4eccb4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb5, 4) | inferred |
| 124 | 0x4eccb4 | (unique, 0x100002dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x4eccb4 | (unique, 0x100002e4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002e4, 8) | (register, 0x4008, 8) | inferred |
| 126 | 0x4eccc4 | if ((unique, 0x10000062, 1)) goto (ram, 0x4eccd0, 1) |  | (ram, 0x4eccd0, 1), (unique, 0x10000062, 1) | inferred |
| 127 | 0x4eccc8 | (register, 0x4018, 2) = copy((const, 0x2, 2)) | (register, 0x4018, 2) | (const, 0x2, 2) | inferred |
| 128 | 0x4ecccc | branch((ram, 0x4eccd4, 1)) |  | (ram, 0x4eccd4, 1) | inferred |
| 129 | 0x4eccd0 | (register, 0x4018, 2) = copy((const, 0x1, 2)) | (register, 0x4018, 2) | (const, 0x1, 2) | inferred |
| 130 | 0x4eccd4 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 131 | 0x4eccdc | (ram, 0x31b080, 8)((unique, 0x10000066, 8), (unique, 0x100002ec, 8), (const, 0x12, 2), (register, 0x4018, 2), (const, 0x1, 4)) |  | (ram, 0x31b080, 8), (unique, 0x10000066, 8), (unique, 0x100002ec, 8... | inferred |
| 132 | 0x4eccdc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc1, 4) | inferred |
| 133 | 0x4eccdc | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 134 | 0x4eccdc | (unique, 0x100002ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x4eccfc | (ram, 0x32f430, 8)((unique, 0x1000006e, 8), (const, 0x1, 2)) |  | (ram, 0x32f430, 8), (unique, 0x1000006e, 8), (const, 0x1, 2) | inferred |
| 136 | 0x4eccfc | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x4eccfc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdb, 4) | inferred |
| 138 | 0x4eccfc | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 139 | 0x4eccfc | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4ecbb0\n0x4ecbec"]
    BB1["Block 1\n0x4ecc10\n0x4ecc10"]
    BB2["Block 2\n0x4ecbf0\n0x4ecc0c"]
    BB3["Block 3\n0x4ecc14\n0x4ecc54"]
    BB4["Block 4\n0x4ecc54\n0x4ecc54"]
    BB5["Block 5\n0x4ecc54\n0x4ecc68"]
    BB6["Block 6\n0x4ecc6c\n0x4ecc84"]
    BB7["Block 7\n0x4ecc88\n0x4ecc98"]
    BB8["Block 8\n0x4ecc9c\n0x4ecca0"]
    BB9["Block 9\n0x4ecca8\n0x4eccc4"]
    BB10["Block 10\n0x4eccd0\n0x4eccd0"]
    BB11["Block 11\n0x4eccc8\n0x4ecccc"]
    BB12["Block 12\n0x4eccd4\n0x4eccfc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ecbb0 | 0x4ecbec | 0 | 2 |
| 1 | 0x4ecc10 | 0x4ecc10 | 1 | 1 |
| 2 | 0x4ecbf0 | 0x4ecc0c | 1 | 1 |
| 3 | 0x4ecc14 | 0x4ecc54 | 2 | 2 |
| 4 | 0x4ecc54 | 0x4ecc54 | 1 | 1 |
| 5 | 0x4ecc54 | 0x4ecc68 | 2 | 2 |
| 6 | 0x4ecc6c | 0x4ecc84 | 1 | 1 |
| 7 | 0x4ecc88 | 0x4ecc98 | 2 | 2 |
| 8 | 0x4ecc9c | 0x4ecca0 | 1 | 1 |
| 9 | 0x4ecca8 | 0x4eccc4 | 2 | 2 |
| 10 | 0x4eccd0 | 0x4eccd0 | 1 | 1 |
| 11 | 0x4eccc8 | 0x4ecccc | 1 | 1 |
| 12 | 0x4eccd4 | 0x4eccfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4ecbb0\n0x4ecbef"]
    BB1["Block 1\n0x4ecbf0\n0x4ecc0f"]
    BB2["Block 2\n0x4ecc10\n0x4ecc13"]
    BB3["Block 3\n0x4ecc14\n0x4ecc6b"]
    BB4["Block 4\n0x4ecc6c\n0x4ecc87"]
    BB5["Block 5\n0x4ecc88\n0x4ecc9b"]
    BB6["Block 6\n0x4ecc9c\n0x4ecca7"]
    BB7["Block 7\n0x4ecca8\n0x4eccc7"]
    BB8["Block 8\n0x4eccc8\n0x4ecccf"]
    BB9["Block 9\n0x4eccd0\n0x4eccd3"]
    BB10["Block 10\n0x4eccd4\n0x4eccff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ecbb0 | 0x4ecbef | 16 |
| 1 | 0x4ecbf0 | 0x4ecc0f | 8 |
| 2 | 0x4ecc10 | 0x4ecc13 | 1 |
| 3 | 0x4ecc14 | 0x4ecc6b | 22 |
| 4 | 0x4ecc6c | 0x4ecc87 | 7 |
| 5 | 0x4ecc88 | 0x4ecc9b | 5 |
| 6 | 0x4ecc9c | 0x4ecca7 | 3 |
| 7 | 0x4ecca8 | 0x4eccc7 | 8 |
| 8 | 0x4eccc8 | 0x4ecccf | 2 |
| 9 | 0x4eccd0 | 0x4eccd3 | 1 |
| 10 | 0x4eccd4 | 0x4eccff | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000256, 8) |
| global_write | addr: (unique, 0x10000266, 8) |
| global_write | addr: (unique, 0x10000276, 8) |
| global_write | addr: (unique, 0x10000286, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31b080, 8) |
| call_arg | callee: (ram, 0x32f430, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeRemoteControlOfCar["TakeRemoteControlOfCar"]
    TakeRemoteControlOfCar_caller["TakeRemoteControlOfCar"]
    TakeRemoteControlOfCar_caller --> TakeRemoteControlOfCar
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TakeRemoteControlOfCar -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TakeRemoteControlOfCar -->|"call"| FindPlayerVehicle_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    TakeRemoteControlOfCar -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    TakeRemoteControlOfCar -->|"call"| RegisterReference_callee
    TakeControl_callee["TakeControl"]
    TakeRemoteControlOfCar -->|"call"| TakeControl_callee
    SetZoomValueCamStringScript_callee["SetZoomValueCamStringScript"]
    TakeRemoteControlOfCar -->|"call"| SetZoomValueCamStringScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TakeRemoteControlOfCar` | `CRemote` | `0x31d900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4ecc64` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4ecc74` | No | Yes | FindPlayerVehicle |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x4ecc9c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4eccb4` | No | Yes | RegisterReference |
| `TakeControl` | `CCamera` | `0x31b080` | `0x4eccdc` | No | Yes | TakeControl |
| `SetZoomValueCamStringScript` | `CCamera` | `0x32f430` | `0x4eccfc` | No | Yes | SetZoomValueCamStringScript |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd30` | — | — | DATA | No | Yes |
| `0x31d90c` | CRemote::TakeRemoteControlOfCar | CRemote | COMPUTED_CALL | Yes | Yes |
| `0x8727a8` | — | — | INDIRECTION | No | Yes |
| `0x8b8058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRemote::TakeRemoteControlOfCar | CRemote | WRITE | Yes | Yes |

## Class Context: `CRemote`

```mermaid
classDiagram
    class CRemote {
        undefined ?
        TakeRemoteControlOfCar()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
    }
    note "No inheritance relations found"
```

