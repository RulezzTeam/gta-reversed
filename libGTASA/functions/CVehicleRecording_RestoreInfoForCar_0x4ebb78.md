# Function: `RestoreInfoForCar`

> **Qualified Name:** `CVehicleRecording::RestoreInfoForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ebb78` |
| **Signature** | `void RestoreInfoForCar(CVehicle * pCar, CVehicleStateEachFrame * pCarState, bool bAnimEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x4ebb78` .. `0x4ebd13` |

## Function Metadata

**Comment:**

record.cpp:930
DWARF DIE: 5c9f24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ebb78
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void RestoreInfoForCar(CVehicle * pCar, CVehicleStateEachFrame * pCarState, bool bAnimEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: short | short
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
 * TYPE: bool | bool
 * TYPE: CVehicleStateEachFrame * | CVehicleStateEachFrame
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:930
   DWARF DIE: 5c9f24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::RestoreInfoForCar
               (CVehicle *pCar,CVehicleStateEachFrame *pCarState,bool bAnimEnd)

{
  CVehicleFlags CVar1;
  CMatrix *v1;
  short sVar2;
  CVector CVar3;
  
                    /* Begin: inline void RestoreInfoForMatrix(CMatrix * mat, CVehicleStateEachFrame
                       * pCarState) */
  v1 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  v1->xx = (float)(int)pCarState->Matrix_xx / 127.0;
  v1->yx = (float)(int)pCarState->Matrix_yx / 127.0;
  v1->zx = (float)(int)pCarState->Matrix_zx / 127.0;
  v1->xy = (float)(int)pCarState->Matrix_xy / 127.0;
  v1->yy = (float)(int)pCarState->Matrix_yy / 127.0;
  v1->zy = (float)(int)pCarState->Matrix_zy / 127.0;
  CVar3 = CrossProduct((CVector *)v1,(CVector *)&v1->xy);
  v1->xz = CVar3.super_RwV3d.x;
  v1->yz = CVar3.super_RwV3d.y;
  v1->zz = CVar3.super_RwV3d.z;
  v1->tx = pCarState->CoorsX;
  v1->ty = pCarState->CoorsY;
  v1->tz = pCarState->CoorsZ;
                    /* Begin: inline float GetSpeedX(CVehicleStateEachFrame * this) */
  (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = (float)(int)pCarState->SpeedX / 16383.5;
                    /* Begin: inline float GetSpeedY(CVehicleStateEachFrame * this) */
  (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = (float)(int)pCarState->SpeedY / 16383.5;
                    /* Begin: inline float GetSpeedZ(CVehicleStateEachFrame * this) */
  sVar2 = pCarState->SpeedZ;
  (pCar->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = 0.0;
  (pCar->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
  (pCar->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
  (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = (float)(int)sVar2 / 16383.5;
  pCar->m_fSteerAngle = (float)(int)pCarState->SteerAngle / 20.0;
  pCar->m_fGasPedal = (float)(int)pCarState->Gas / 100.0;
  pCar->m_fBrakePedal = (float)(int)pCarState->Brake / 100.0;
  CVar1 = (CVehicleFlags)((ulong)pCar->m_nVehicleFlags | 0x20);
  if (pCarState->HandBrake == '\0') {
    CVar1 = (CVehicleFlags)((ulong)pCar->m_nVehicleFlags & 0xffffffffffffffdf);
  }
  pCar->m_nVehicleFlags = CVar1;
  if (bAnimEnd) {
    pCar->m_fGasPedal = 0.0;
    pCar->m_fBrakePedal = 0.0;
    (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    pCar->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar1 & 0xffffffffffffffdf);
  }
  if (pCar->m_baseVehicleType == 9) {
    *(byte *)&pCar[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y =
         *(byte *)&pCar[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y & 0xe7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ebb8c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4ebb8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ebb9c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4ebb9c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ebb9c` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ebb9c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ebb9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ebba0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 8 | `0x4ebba0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4ebba8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 10 | `0x4ebbac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x5020, 4)` | Store value to memory address |
| 11 | `0x4ebbac` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ebbb0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x4ebbb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ebbb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4ebbbc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 16 | `0x4ebbbc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4ebbc0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 18 | `0x4ebbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 19 | `0x4ebbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4ebbc8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x4ebbc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ebbcc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 23 | `0x4ebbcc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4ebbd0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 25 | `0x4ebbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 26 | `0x4ebbd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ebbd8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x4ebbd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4ebbdc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 30 | `0x4ebbdc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4ebbe0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 32 | `0x4ebbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 33 | `0x4ebbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4ebbe8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x4ebbe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ebbec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 37 | `0x4ebbec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 38 | `0x4ebbf0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 39 | `0x4ebbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 40 | `0x4ebbf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ebbf8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x4ebbf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ebbfc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 44 | `0x4ebbfc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x4ebc00` | **FLOAT_DIV** | `(unique, 0x10000091, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 46 | `0x4ebc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000091, 4)` | Store value to memory address |
| 47 | `0x4ebc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ebc08` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100004c7, 8), (unique, 0x100004cf, 8)` | Direct function call |
| 49 | `0x4ebc08` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x4ebc08` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x4ebc08` | **CAST** | `(unique, 0x100004c7, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 52 | `0x4ebc08` | **CAST** | `(unique, 0x100004cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x4ebc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002d, 4)` | Store value to memory address |
| 54 | `0x4ebc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 55 | `0x4ebc0c` | **SUBPIECE** | `(unique, 0x1000002d, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x4ebc0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4ebc0c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4ebc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 59 | `0x4ebc10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ebc14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x4ebc14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4ebc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x4ebc1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4ebc20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x4ebc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4ebc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 67 | `0x4ebc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4ebc28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x4ebc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4ebc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x4ebc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4ebc30` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x4ebc30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4ebc40` | **INT2FLOAT** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000031, 4)` | P-code operation |
| 75 | `0x4ebc40` | **INT_SEXT** | `(unique, 0x10000031, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x4ebc44` | **FLOAT_DIV** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (const, 0x467ffe00, 4)` | Floating-point division |
| 77 | `0x4ebc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8), (unique, 0x100000a1, 4)` | Store value to memory address |
| 78 | `0x4ebc48` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4ebc48` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4ebc48` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4ebc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4ebc4c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x4ebc4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4ebc54` | **INT2FLOAT** | `(unique, 0x100000a9, 4)` | `(unique, 0x1000003d, 4)` | P-code operation |
| 85 | `0x4ebc54` | **INT_SEXT** | `(unique, 0x1000003d, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x4ebc58` | **FLOAT_DIV** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000a9, 4), (const, 0x467ffe00, 4)` | Floating-point division |
| 87 | `0x4ebc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ad, 4)` | Store value to memory address |
| 88 | `0x4ebc5c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4ebc5c` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100001df, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4ebc5c` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4ebc5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4ebc60` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x4ebc60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4ebc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x4ebc64` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4ebc64` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4ebc64` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4ebc64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f7, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4ebc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x4ebc68` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4ebc68` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000427, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4ebc68` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4ebc68` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000437, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4ebc68` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4ebc68` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000447, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4ebc68` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4ebc68` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000457, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4ebc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x4ebc70` | **INT2FLOAT** | `(unique, 0x100000b5, 4)` | `(unique, 0x10000049, 4)` | P-code operation |
| 110 | `0x4ebc70` | **INT_SEXT** | `(unique, 0x10000049, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x4ebc74` | **FLOAT_DIV** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b5, 4), (const, 0x467ffe00, 4)` | Floating-point division |
| 112 | `0x4ebc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b9, 4)` | Store value to memory address |
| 113 | `0x4ebc78` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4ebc78` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x1000021f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4ebc78` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4ebc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4ebc7c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x4ebc7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4ebc84` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 120 | `0x4ebc84` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 121 | `0x4ebc88` | **FLOAT_DIV** | `(unique, 0x100000c1, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 122 | `0x4ebc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c1, 4)` | Store value to memory address |
| 123 | `0x4ebc8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4ebc90` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x4ebc90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4ebc98` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 127 | `0x4ebc98` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 128 | `0x4ebc9c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 129 | `0x4ebca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 130 | `0x4ebca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4ebca4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x4ebca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4ebca8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 134 | `0x4ebca8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 135 | `0x4ebcac` | **FLOAT_DIV** | `(unique, 0x100000c9, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 136 | `0x4ebcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c9, 4)` | Store value to memory address |
| 137 | `0x4ebcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4ebcb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x4ebcb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4ebcb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x4ebcb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4ebcbc` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x100004d7, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 143 | `0x4ebcbc` | **CAST** | `(unique, 0x100004d7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 144 | `0x4ebcc0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100004df, 8), (const, 0x20, 8)` | Bitwise OR |
| 145 | `0x4ebcc0` | **CAST** | `(unique, 0x100004df, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 146 | `0x4ebcc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x4ebcc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x4ebcc8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004b7, 8), (unique, 0x100004bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4ebcc8` | **COPY** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004e7, 8)` | Direct copy/assignment of a value |
| 150 | `0x4ebcc8` | **COPY** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004ef, 8)` | Direct copy/assignment of a value |
| 151 | `0x4ebcc8` | **CAST** | `(unique, 0x100004e7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 152 | `0x4ebcc8` | **CAST** | `(unique, 0x100004ef, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 153 | `0x4ebccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 154 | `0x4ebccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4ebcd0` | **CBRANCH** | `` | `(ram, 0x4ebce8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4ebcd4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100004f7, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 157 | `0x4ebcd4` | **CAST** | `(unique, 0x100004f7, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 158 | `0x4ebcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x4ebcd8` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4ebcd8` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4ebcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0x0, 4)` | Store value to memory address |
| 162 | `0x4ebcdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x4ebcdc` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4ebcdc` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000477, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4ebcdc` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4ebcdc` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4ebcdc` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4ebcdc` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000497, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4ebcdc` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4ebcdc` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x100004a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4ebcdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004af, 8), (const, 0x0, 4)` | Store value to memory address |
| 172 | `0x4ebce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 173 | `0x4ebce0` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4ebce0` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000297, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4ebce0` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4ebce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4ebce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004ff, 8)` | Store value to memory address |
| 178 | `0x4ebce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4ebce4` | **CAST** | `(unique, 0x100004ff, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 180 | `0x4ebce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x4ebce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4ebcec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 183 | `0x4ebcf0` | **CBRANCH** | `` | `(ram, 0x4ebd04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x4ebcf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000507, 8)` | Load value from memory address |
| 185 | `0x4ebcf4` | **PTRADD** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x4ebcf4` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4ebcf4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x100002bf, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4ebcf4` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4ebcf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4ebcf4` | **CAST** | `(unique, 0x10000507, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 191 | `0x4ebcfc` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 192 | `0x4ebd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 193 | `0x4ebd00` | **PTRADD** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4ebd00` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4ebd00` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x100002d7, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4ebd00` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4ebd00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4ebd00` | **CAST** | `(unique, 0x1000050f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 199 | `0x4ebd10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCar | (register, 0x4000, 8) | ? | — | 588 | 705 | 117 |
| sVar2 | (register, 0x5000, 2) | ? | — | 217 | 475 | 258 |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 136 | 468 | 332 |
| bAnimEnd | (register, 0x4010, 1) | ? | — | 331 | 331 | 0 |
| pCarState | (register, 0x4008, 8) | ? | — | 587 | 633 | 46 |
| CVar1 | (unique, 0x3b500, 8) | ? | — | 326 | 718 | 392 |
| CVar1 | (unique, 0x100004b7, 8) | ? | — | 402 | 710 | 308 |
| CVar1 | (unique, 0x100004bf, 8) | ? | — | 402 | 711 | 309 |
| v1 | (register, 0x40b0, 8) | ? | — | 38 | 712 | 674 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |
| bAnimEnd | bool | 1 |
| pCarState | CVehicleStateEachFrame * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar1 | (unique, 0x3b500, 8) | 0x4ebcc8 | STORE@0x4ebccc, CAST@0x4ebcd4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 66

## Decompiler AST

Nodes: 408 | Edges: 407

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ebb78 | — |
| block_1 | BlockNode | B1 | 0x4ebcc8 | — |
| block_2 | BlockNode | B2 | 0x4ebcc8 | — |
| block_3 | BlockNode | B3 | 0x4ebcd4 | — |
| block_4 | BlockNode | B4 | 0x4ebce8 | — |
| block_5 | BlockNode | B5 | 0x4ebcf4 | — |
| block_6 | BlockNode | B6 | 0x4ebd04 | — |
| stmt_0 | StmtNode | load | 0x4ebb8c | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ebb8c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xa, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4ebb9c | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ebb9c | 3 |
| expr_7 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ebb9c | 4 |
| expr_9 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ebb9c | 5 |
| expr_11 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x100002e7, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ebb9c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037f, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ebba0 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ebba0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ebba8 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x4ebbac | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ebbac | 11 |
| expr_23 | ExprNode | (unique, 0x1000010f, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4ebbb0 | 12 |
| expr_25 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ebbb0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xb, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ebbb4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ebbbc | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ebbbc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ebbc0 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x4ebbc4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ebbc4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4ebbc8 | 20 |
| expr_41 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ebbc8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ebbcc | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ebbcc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ebbd0 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x4ebbd4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ebbd4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4ebbd8 | 27 |
| expr_55 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ebbd8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ebbdc | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ebbdc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ebbe0 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x4ebbe4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ebbe4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4ebbe8 | 34 |
| expr_69 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ebbe8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ebbec | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ebbec | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ebbf0 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x4ebbf4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ebbf4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4ebbf8 | 41 |
| expr_83 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ebbf8 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xf, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ebbfc | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ebbfc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ebc00 | 45 |
| expr_91 | ExprNode | (unique, 0x10000091, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_92 | StmtNode | store | 0x4ebc04 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000091, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ebc04 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4ebc08 | 48 |
| expr_97 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x100004c7, 8), (unique, 0x1... | — | — |
| stmt_98 | StmtNode | assignment | 0x4ebc08 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ebc08 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ebc08 | 51 |
| expr_103 | ExprNode | (unique, 0x100004c7, 8) (register, 0x40b0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ebc08 | 52 |
| expr_105 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | store | 0x4ebc0c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002d, 4) | — | — |
| stmt_108 | StmtNode | store | 0x4ebc0c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ebc0c | 55 |
| expr_111 | ExprNode | (unique, 0x1000002d, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ebc0c | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ebc0c | 57 |
| expr_115 | ExprNode | (unique, 0x282500, 8) (register, 0x40b0, 8), (const, 0x24, 8) | — | — |
| stmt_116 | StmtNode | store | 0x4ebc10 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ebc10 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4ebc14 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ebc14 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4ebc1c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ebc1c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4ebc20 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ebc20 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | store | 0x4ebc24 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ebc24 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x34, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4ebc28 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ebc28 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_140 | StmtNode | store | 0x4ebc2c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ebc2c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x38, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4ebc30 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ebc30 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ebc40 | 74 |
| expr_149 | ExprNode | (unique, 0x1000009d, 4) (unique, 0x10000031, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ebc40 | 75 |
| expr_151 | ExprNode | (unique, 0x10000031, 4) (register, 0x5000, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ebc44 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a1, 4) (unique, 0x1000009d, 4), (const, 0x467ffe00, 4) | — | — |
| stmt_154 | StmtNode | store | 0x4ebc48 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f7, 8), (unique, 0x100000a1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ebc48 | 78 |
| expr_157 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ebc48 | 79 |
| expr_159 | ExprNode | (unique, 0x100001cf, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ebc48 | 80 |
| expr_161 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ebc48 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8), (const, 0x68, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4ebc4c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ebc4c | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ebc54 | 84 |
| expr_169 | ExprNode | (unique, 0x100000a9, 4) (unique, 0x1000003d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ebc54 | 85 |
| expr_171 | ExprNode | (unique, 0x1000003d, 4) (register, 0x5000, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ebc58 | 86 |
| expr_173 | ExprNode | (unique, 0x100000ad, 4) (unique, 0x100000a9, 4), (const, 0x467ffe00, 4) | — | — |
| stmt_174 | StmtNode | store | 0x4ebc5c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ad, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ebc5c | 88 |
| expr_177 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ebc5c | 89 |
| expr_179 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100001df, 8), (const, 0x68, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ebc5c | 90 |
| expr_181 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ebc5c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038f, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4ebc60 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ebc60 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | store | 0x4ebc64 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ebc64 | 95 |
| expr_191 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ebc64 | 96 |
| expr_193 | ExprNode | (unique, 0x10000207, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ebc64 | 97 |
| expr_195 | ExprNode | (unique, 0x10000317, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ebc64 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f7, 8), (const, 0x74, 8) | — | — |
| stmt_198 | StmtNode | store | 0x4ebc68 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ebc68 | 100 |
| expr_201 | ExprNode | (unique, 0x10000427, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ebc68 | 101 |
| expr_203 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000427, 8), (const, 0x74, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ebc68 | 102 |
| expr_205 | ExprNode | (unique, 0x10000437, 8) (unique, 0x1000042f, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ebc68 | 103 |
| expr_207 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000437, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ebc68 | 104 |
| expr_209 | ExprNode | (unique, 0x10000447, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ebc68 | 105 |
| expr_211 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000447, 8), (const, 0x74, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ebc68 | 106 |
| expr_213 | ExprNode | (unique, 0x10000457, 8) (unique, 0x1000044f, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ebc68 | 107 |
| expr_215 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000457, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x4ebc68 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045f, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ebc70 | 109 |
| expr_219 | ExprNode | (unique, 0x100000b5, 4) (unique, 0x10000049, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ebc70 | 110 |
| expr_221 | ExprNode | (unique, 0x10000049, 4) (register, 0x5000, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ebc74 | 111 |
| expr_223 | ExprNode | (unique, 0x100000b9, 4) (unique, 0x100000b5, 4), (const, 0x467ffe00, 4) | — | — |
| stmt_224 | StmtNode | store | 0x4ebc78 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ebc78 | 113 |
| expr_227 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ebc78 | 114 |
| expr_229 | ExprNode | (unique, 0x10000337, 8) (unique, 0x1000021f, 8), (const, 0x68, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ebc78 | 115 |
| expr_231 | ExprNode | (unique, 0x100003af, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ebc78 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003af, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4ebc7c | 117 |
| expr_235 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ebc7c | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ebc84 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ebc84 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ebc88 | 121 |
| expr_243 | ExprNode | (unique, 0x100000c1, 4) (register, 0x5020, 4), (const, 0x41a00000, 4) | — | — |
| stmt_244 | StmtNode | store | 0x4ebc8c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ebc8c | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x600, 8) | — | — |
| stmt_248 | StmtNode | load | 0x4ebc90 | 124 |
| expr_249 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ebc90 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x11, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ebc98 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ebc98 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ebc9c | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_258 | StmtNode | store | 0x4ebca0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ebca0 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x608, 8) | — | — |
| stmt_262 | StmtNode | load | 0x4ebca4 | 131 |
| expr_263 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ebca4 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ebca8 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ebca8 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ebcac | 135 |
| expr_271 | ExprNode | (unique, 0x100000c9, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_272 | StmtNode | store | 0x4ebcb0 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ebcb0 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60c, 8) | — | — |
| stmt_276 | StmtNode | load | 0x4ebcb4 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ebcb4 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_280 | StmtNode | load | 0x4ebcb8 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ebcb8 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x13, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ebcbc | 142 |
| expr_285 | ExprNode | (register, 0x4050, 8) (unique, 0x100004d7, 8), (const, 0xffffffffffffffdf, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ebcbc | 143 |
| expr_287 | ExprNode | (unique, 0x100004d7, 8) (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ebcc0 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (unique, 0x100004df, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ebcc0 | 145 |
| expr_291 | ExprNode | (unique, 0x100004df, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ebcc4 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x4ebcc8 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ebcc8 | 148 |
| expr_297 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004b7, 8), (unique, 0x100004bf, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ebcc8 | 149 |
| expr_299 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x100004e7, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ebcc8 | 150 |
| expr_301 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100004ef, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ebcc8 | 151 |
| expr_303 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ebcc8 | 152 |
| expr_305 | ExprNode | (unique, 0x100004ef, 8) (register, 0x4050, 8) | — | — |
| stmt_306 | StmtNode | store | 0x4ebccc | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ebccc | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x4ebcd0 | 155 |
| expr_311 | ExprNode | None (ram, 0x4ebce8, 1), (register, 0x4010, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ebcd4 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (unique, 0x100004f7, 8), (const, 0xffffffffffffffdf, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ebcd4 | 157 |
| expr_315 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x3b500, 8) | — | — |
| stmt_316 | StmtNode | store | 0x4ebcd8 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ebcd8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000467, 8) (register, 0x4000, 8), (const, 0x608, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ebcd8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000046f, 8) (register, 0x4000, 8), (const, 0x60c, 8) | — | — |
| stmt_322 | StmtNode | store | 0x4ebcd8 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | store | 0x4ebcdc | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048f, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ebcdc | 163 |
| expr_327 | ExprNode | (unique, 0x10000477, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ebcdc | 164 |
| expr_329 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000477, 8), (const, 0x68, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ebcdc | 165 |
| expr_331 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000047f, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ebcdc | 166 |
| expr_333 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000487, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ebcdc | 167 |
| expr_335 | ExprNode | (unique, 0x10000497, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ebcdc | 168 |
| expr_337 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000497, 8), (const, 0x68, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ebcdc | 169 |
| expr_339 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1000049f, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ebcdc | 170 |
| expr_341 | ExprNode | (unique, 0x100004af, 8) (unique, 0x100004a7, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | store | 0x4ebcdc | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004af, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | store | 0x4ebce0 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ebce0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ebce0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000297, 8), (const, 0x68, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ebce0 | 175 |
| expr_351 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ebce0 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bf, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | store | 0x4ebce4 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004ff, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ebce4 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ebce4 | 179 |
| expr_359 | ExprNode | (unique, 0x100004ff, 8) (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | load | 0x4ebce8 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ebce8 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ebcec | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x4ebcf0 | 183 |
| expr_367 | ExprNode | None (ram, 0x4ebd04, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | load | 0x4ebcf4 | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000507, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ebcf4 | 185 |
| expr_371 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_372 | StmtNode | assignment | 0x4ebcf4 | 186 |
| expr_373 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ebcf4 | 187 |
| expr_375 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x100002bf, 8), (const, 0xa4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ebcf4 | 188 |
| expr_377 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ebcf4 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cf, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ebcf4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000507, 8) (unique, 0xbc00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ebcfc | 191 |
| expr_383 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe7, 1) | — | — |
| stmt_384 | StmtNode | store | 0x4ebd00 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050f, 8), (unique, 0x24900, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ebd00 | 193 |
| expr_387 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_388 | StmtNode | assignment | 0x4ebd00 | 194 |
| expr_389 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ebd00 | 195 |
| expr_391 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x100002d7, 8), (const, 0xa4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ebd00 | 196 |
| expr_393 | ExprNode | (unique, 0x100003df, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ebd00 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003df, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ebd00 | 198 |
| expr_397 | ExprNode | (unique, 0x1000050f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | return | 0x4ebd10 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ebb8c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4ebb8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xa, 8) | inferred |
| 2 | 0x4ebb9c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4ebb9c | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4ebb9c | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ebb9c | (unique, 0x1000037f, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ebb9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037f, 8), (const, 0x18, 8) | inferred |
| 7 | 0x4ebba0 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 8 | 0x4ebba0 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 9 | 0x4ebba8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 10 | 0x4ebbac | *((unique, 0x1000010f, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x5020, 4) | exact |
| 11 | 0x4ebbac | (unique, 0x1000010f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4ebbb0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x4ebbb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xb, 8) | inferred |
| 14 | 0x4ebbb4 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 15 | 0x4ebbbc | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 16 | 0x4ebbbc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 17 | 0x4ebbc0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 18 | 0x4ebbc4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 19 | 0x4ebbc4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4ebbc8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x4ebbc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 22 | 0x4ebbcc | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 23 | 0x4ebbcc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 24 | 0x4ebbd0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 25 | 0x4ebbd4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 26 | 0x4ebbd4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4ebbd8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x4ebbd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8) | inferred |
| 29 | 0x4ebbdc | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 30 | 0x4ebbdc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 31 | 0x4ebbe0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 32 | 0x4ebbe4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 33 | 0x4ebbe4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 34 | 0x4ebbe8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x4ebbe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 36 | 0x4ebbec | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 37 | 0x4ebbec | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 38 | 0x4ebbf0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 39 | 0x4ebbf4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 40 | 0x4ebbf4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 41 | 0x4ebbf8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x4ebbf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xf, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xf, 8) | inferred |
| 43 | 0x4ebbfc | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 44 | 0x4ebbfc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 45 | 0x4ebc00 | (unique, 0x10000091, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (unique, 0x10000091, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 46 | 0x4ebc04 | *((unique, 0xc000, 8)) = (unique, 0x10000091, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000091, 4) | exact |
| 47 | 0x4ebc04 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 48 | 0x4ebc08 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x100004c7, 8), (unique, 0x100004cf, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x100004c7, 8), (unique, 0x100004cf, 8) | inferred |
| 49 | 0x4ebc08 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 50 | 0x4ebc08 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 51 | 0x4ebc08 | (unique, 0x100004c7, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100004c7, 8) | (register, 0x40b0, 8) | inferred |
| 52 | 0x4ebc08 | (unique, 0x100004cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004cf, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x4ebc0c | *((unique, 0xef00, 8)) = (unique, 0x1000002d, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000002d, 4) | exact |
| 54 | 0x4ebc0c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 55 | 0x4ebc0c | (unique, 0x1000002d, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (unique, 0x1000002d, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 56 | 0x4ebc0c | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 57 | 0x4ebc0c | (unique, 0x282500, 8) = ptrsub((register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 58 | 0x4ebc10 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 59 | 0x4ebc10 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 60 | 0x4ebc14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x4ebc14 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 62 | 0x4ebc1c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x4ebc1c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 64 | 0x4ebc20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x4ebc20 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 66 | 0x4ebc24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 67 | 0x4ebc24 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | inferred |
| 68 | 0x4ebc28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x4ebc28 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 70 | 0x4ebc2c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x4ebc2c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 72 | 0x4ebc30 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x4ebc30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 74 | 0x4ebc40 | (unique, 0x1000009d, 4) = int2float((unique, 0x10000031, 4)) | (unique, 0x1000009d, 4) | (unique, 0x10000031, 4) | inferred |
| 75 | 0x4ebc40 | (unique, 0x10000031, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000031, 4) | (register, 0x5000, 2) | inferred |
| 76 | 0x4ebc44 | (unique, 0x100000a1, 4) = float_div((unique, 0x1000009d, 4), (const, 0x467ffe00, 4)) | (unique, 0x100000a1, 4) | (unique, 0x1000009d, 4), (const, 0x467ffe00, 4) | inferred |
| 77 | 0x4ebc48 | *((unique, 0x100002f7, 8)) = (unique, 0x100000a1, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f7, 8), (unique, 0x100000a1, 4) | exact |
| 78 | 0x4ebc48 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4ebc48 | (unique, 0x100001cf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4ebc48 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4ebc48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8), (const, 0x68, 8) | inferred |
| 82 | 0x4ebc4c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x4ebc4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 84 | 0x4ebc54 | (unique, 0x100000a9, 4) = int2float((unique, 0x1000003d, 4)) | (unique, 0x100000a9, 4) | (unique, 0x1000003d, 4) | inferred |
| 85 | 0x4ebc54 | (unique, 0x1000003d, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000003d, 4) | (register, 0x5000, 2) | inferred |
| 86 | 0x4ebc58 | (unique, 0x100000ad, 4) = float_div((unique, 0x100000a9, 4), (const, 0x467ffe00, 4)) | (unique, 0x100000ad, 4) | (unique, 0x100000a9, 4), (const, 0x467ffe00, 4) | inferred |
| 87 | 0x4ebc5c | *((unique, 0xc000, 8)) = (unique, 0x100000ad, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ad, 4) | exact |
| 88 | 0x4ebc5c | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4ebc5c | (unique, 0x10000307, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x68, 8)) | (unique, 0x10000307, 8) | (unique, 0x100001df, 8), (const, 0x68, 8) | inferred |
| 90 | 0x4ebc5c | (unique, 0x1000038f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4ebc5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038f, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4ebc60 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x4ebc60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 94 | 0x4ebc64 | *((unique, 0x10000317, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 4) | exact |
| 95 | 0x4ebc64 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4ebc64 | (unique, 0x10000207, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4ebc64 | (unique, 0x10000317, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4ebc64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f7, 8), (const, 0x74, 8) | inferred |
| 99 | 0x4ebc68 | *((unique, 0x1000043f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x0, 4) | exact |
| 100 | 0x4ebc68 | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4ebc68 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x74, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000427, 8), (const, 0x74, 8) | inferred |
| 102 | 0x4ebc68 | (unique, 0x10000437, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4ebc68 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x4, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000437, 8), (const, 0x4, 8) | inferred |
| 104 | 0x4ebc68 | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4ebc68 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x74, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000447, 8), (const, 0x74, 8) | inferred |
| 106 | 0x4ebc68 | (unique, 0x10000457, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4ebc68 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x8, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000457, 8), (const, 0x8, 8) | inferred |
| 108 | 0x4ebc68 | *((unique, 0x1000045f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000045f, 8), (const, 0x0, 4) | exact |
| 109 | 0x4ebc70 | (unique, 0x100000b5, 4) = int2float((unique, 0x10000049, 4)) | (unique, 0x100000b5, 4) | (unique, 0x10000049, 4) | inferred |
| 110 | 0x4ebc70 | (unique, 0x10000049, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000049, 4) | (register, 0x5000, 2) | inferred |
| 111 | 0x4ebc74 | (unique, 0x100000b9, 4) = float_div((unique, 0x100000b5, 4), (const, 0x467ffe00, 4)) | (unique, 0x100000b9, 4) | (unique, 0x100000b5, 4), (const, 0x467ffe00, 4) | inferred |
| 112 | 0x4ebc78 | *((unique, 0xc000, 8)) = (unique, 0x100000b9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b9, 4) | exact |
| 113 | 0x4ebc78 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4ebc78 | (unique, 0x10000337, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x68, 8)) | (unique, 0x10000337, 8) | (unique, 0x1000021f, 8), (const, 0x68, 8) | inferred |
| 115 | 0x4ebc78 | (unique, 0x100003af, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4ebc78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003af, 8), (const, 0x8, 8) | inferred |
| 117 | 0x4ebc7c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x4ebc7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 119 | 0x4ebc84 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 120 | 0x4ebc84 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 121 | 0x4ebc88 | (unique, 0x100000c1, 4) = float_div((register, 0x5020, 4), (const, 0x41a00000, 4)) | (unique, 0x100000c1, 4) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 122 | 0x4ebc8c | *((unique, 0xc000, 8)) = (unique, 0x100000c1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c1, 4) | exact |
| 123 | 0x4ebc8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x600, 8) | inferred |
| 124 | 0x4ebc90 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x4ebc90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x11, 8) | inferred |
| 126 | 0x4ebc98 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 127 | 0x4ebc98 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 128 | 0x4ebc9c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 129 | 0x4ebca0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 130 | 0x4ebca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x608, 8) | inferred |
| 131 | 0x4ebca4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x4ebca4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 133 | 0x4ebca8 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 134 | 0x4ebca8 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 135 | 0x4ebcac | (unique, 0x100000c9, 4) = float_div((register, 0x5020, 4), (const, 0x42c80000, 4)) | (unique, 0x100000c9, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 136 | 0x4ebcb0 | *((unique, 0xc000, 8)) = (unique, 0x100000c9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c9, 4) | exact |
| 137 | 0x4ebcb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60c, 8) | inferred |
| 138 | 0x4ebcb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x4ebcb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 140 | 0x4ebcb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x4ebcb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x13, 8) | inferred |
| 142 | 0x4ebcbc | (register, 0x4050, 8) = int_and((unique, 0x100004d7, 8), (const, 0xffffffffffffffdf, 8)) | (register, 0x4050, 8) | (unique, 0x100004d7, 8), (const, 0xffffffffffffffdf, 8) | inferred |
| 143 | 0x4ebcbc | (unique, 0x100004d7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004d7, 8) | (register, 0x4040, 8) | inferred |
| 144 | 0x4ebcc0 | (register, 0x4040, 8) = int_or((unique, 0x100004df, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x100004df, 8), (const, 0x20, 8) | inferred |
| 145 | 0x4ebcc0 | (unique, 0x100004df, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004df, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x4ebcc4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 147 | 0x4ebcc8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x4ebcc8 | (unique, 0x3b500, 8) = phi((unique, 0x100004b7, 8), (unique, 0x100004bf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004b7, 8), (unique, 0x100004bf, 8) | inferred |
| 149 | 0x4ebcc8 | (unique, 0x100004b7, 8) = copy((unique, 0x100004e7, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100004e7, 8) | inferred |
| 150 | 0x4ebcc8 | (unique, 0x100004bf, 8) = copy((unique, 0x100004ef, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004ef, 8) | inferred |
| 151 | 0x4ebcc8 | (unique, 0x100004e7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004e7, 8) | (register, 0x4040, 8) | inferred |
| 152 | 0x4ebcc8 | (unique, 0x100004ef, 8) = cast((register, 0x4050, 8)) | (unique, 0x100004ef, 8) | (register, 0x4050, 8) | inferred |
| 153 | 0x4ebccc | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 154 | 0x4ebccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 155 | 0x4ebcd0 | if ((register, 0x4010, 1)) goto (ram, 0x4ebce8, 1) |  | (ram, 0x4ebce8, 1), (register, 0x4010, 1) | inferred |
| 156 | 0x4ebcd4 | (register, 0x4040, 8) = int_and((unique, 0x100004f7, 8), (const, 0xffffffffffffffdf, 8)) | (register, 0x4040, 8) | (unique, 0x100004f7, 8), (const, 0xffffffffffffffdf, 8) | inferred |
| 157 | 0x4ebcd4 | (unique, 0x100004f7, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004f7, 8) | (unique, 0x3b500, 8) | inferred |
| 158 | 0x4ebcd8 | *((unique, 0x10000467, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x0, 4) | exact |
| 159 | 0x4ebcd8 | (unique, 0x10000467, 8) = ptrsub((register, 0x4000, 8), (const, 0x608, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8), (const, 0x608, 8) | inferred |
| 160 | 0x4ebcd8 | (unique, 0x1000046f, 8) = ptrsub((register, 0x4000, 8), (const, 0x60c, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8), (const, 0x60c, 8) | inferred |
| 161 | 0x4ebcd8 | *((unique, 0x1000046f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0x0, 4) | exact |
| 162 | 0x4ebcdc | *((unique, 0x1000048f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048f, 8), (const, 0x0, 4) | exact |
| 163 | 0x4ebcdc | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4ebcdc | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x68, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000477, 8), (const, 0x68, 8) | inferred |
| 165 | 0x4ebcdc | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4ebcdc | (unique, 0x1000048f, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4ebcdc | (unique, 0x10000497, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4ebcdc | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x68, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000497, 8), (const, 0x68, 8) | inferred |
| 169 | 0x4ebcdc | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4ebcdc | (unique, 0x100004af, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x4, 8)) | (unique, 0x100004af, 8) | (unique, 0x100004a7, 8), (const, 0x4, 8) | inferred |
| 171 | 0x4ebcdc | *((unique, 0x100004af, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004af, 8), (const, 0x0, 4) | exact |
| 172 | 0x4ebce0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 173 | 0x4ebce0 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4ebce0 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x68, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000297, 8), (const, 0x68, 8) | inferred |
| 175 | 0x4ebce0 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4ebce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bf, 8), (const, 0x8, 8) | inferred |
| 177 | 0x4ebce4 | *((unique, 0xc200, 8)) = (unique, 0x100004ff, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004ff, 8) | exact |
| 178 | 0x4ebce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 179 | 0x4ebce4 | (unique, 0x100004ff, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004ff, 8) | (register, 0x4040, 8) | inferred |
| 180 | 0x4ebce8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x4ebce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 182 | 0x4ebcec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 183 | 0x4ebcf0 | if ((register, 0x108, 1)) goto (ram, 0x4ebd04, 1) |  | (ram, 0x4ebd04, 1), (register, 0x108, 1) | inferred |
| 184 | 0x4ebcf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000507, 8) | exact |
| 185 | 0x4ebcf4 | (unique, 0x100002b7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 186 | 0x4ebcf4 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4ebcf4 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0xa4, 8)) | (unique, 0x1000035f, 8) | (unique, 0x100002bf, 8), (const, 0xa4, 8) | inferred |
| 188 | 0x4ebcf4 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4ebcf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cf, 8), (const, 0x4, 8) | inferred |
| 190 | 0x4ebcf4 | (unique, 0x10000507, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000507, 8) | (unique, 0xbc00, 8) | inferred |
| 191 | 0x4ebcfc | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe7, 1) | inferred |
| 192 | 0x4ebd00 | *((unique, 0x1000050f, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x1000050f, 8), (unique, 0x24900, 1) | exact |
| 193 | 0x4ebd00 | (unique, 0x100002cf, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 194 | 0x4ebd00 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4ebd00 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0xa4, 8)) | (unique, 0x1000036f, 8) | (unique, 0x100002d7, 8), (const, 0xa4, 8) | inferred |
| 196 | 0x4ebd00 | (unique, 0x100003df, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4ebd00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003df, 8), (const, 0x4, 8) | inferred |
| 198 | 0x4ebd00 | (unique, 0x1000050f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000050f, 8) | (unique, 0xbc00, 8) | inferred |
| 199 | 0x4ebd10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4ebb78\n0x4ebcc8"]
    BB1["Block 1\n0x4ebcc8\n0x4ebcc8"]
    BB2["Block 2\n0x4ebcc8\n0x4ebcd0"]
    BB3["Block 3\n0x4ebcd4\n0x4ebce4"]
    BB4["Block 4\n0x4ebce8\n0x4ebcf0"]
    BB5["Block 5\n0x4ebcf4\n0x4ebd00"]
    BB6["Block 6\n0x4ebd04\n0x4ebd10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ebb78 | 0x4ebcc8 | 0 | 2 |
| 1 | 0x4ebcc8 | 0x4ebcc8 | 1 | 1 |
| 2 | 0x4ebcc8 | 0x4ebcd0 | 2 | 2 |
| 3 | 0x4ebcd4 | 0x4ebce4 | 1 | 1 |
| 4 | 0x4ebce8 | 0x4ebcf0 | 2 | 2 |
| 5 | 0x4ebcf4 | 0x4ebd00 | 1 | 1 |
| 6 | 0x4ebd04 | 0x4ebd10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ebb78\n0x4ebcd3"]
    BB1["Block 1\n0x4ebcd4\n0x4ebce7"]
    BB2["Block 2\n0x4ebce8\n0x4ebcf3"]
    BB3["Block 3\n0x4ebcf4\n0x4ebd03"]
    BB4["Block 4\n0x4ebd04\n0x4ebd13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ebb78 | 0x4ebcd3 | 87 |
| 1 | 0x4ebcd4 | 0x4ebce7 | 5 |
| 2 | 0x4ebce8 | 0x4ebcf3 | 3 |
| 3 | 0x4ebcf4 | 0x4ebd03 | 4 |
| 4 | 0x4ebd04 | 0x4ebd13 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |
| parameter | bAnimEnd | bool |
| parameter | pCarState | CVehicleStateEachFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002f7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000317, 8) |
| global_write | addr: (unique, 0x1000043f, 8) |
| global_write | addr: (unique, 0x1000045f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000467, 8) |
| global_write | addr: (unique, 0x1000046f, 8) |
| global_write | addr: (unique, 0x1000048f, 8) |
| global_write | addr: (unique, 0x100004af, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000050f, 8) |

## Call Graph

```mermaid
flowchart LR
    RestoreInfoForCar["RestoreInfoForCar"]
    SkipToEndAndStopPlaybackRecordedCar_caller["SkipToEndAndStopPlaybackRecordedCar"]
    SkipToEndAndStopPlaybackRecordedCar_caller --> RestoreInfoForCar
    SkipForwardInRecording_caller["SkipForwardInRecording"]
    SkipForwardInRecording_caller --> RestoreInfoForCar
    SaveOrRetrieveDataForThisFrame_caller["SaveOrRetrieveDataForThisFrame"]
    SaveOrRetrieveDataForThisFrame_caller --> RestoreInfoForCar
    CrossProduct_callee["CrossProduct"]
    RestoreInfoForCar -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkipToEndAndStopPlaybackRecordedCar` | `CVehicleRecording` | `0x4eb7e8` |
| `SkipForwardInRecording` | `CVehicleRecording` | `0x4ec3a4` |
| `SaveOrRetrieveDataForThisFrame` | `CVehicleRecording` | `0x4ebd14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x4ebc08` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872730` | — | — | INDIRECTION | No | Yes |
| `0x8b7e48` | — | — | DATA | No | Yes |
| `0x4ebac8` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebe90` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec4dc` | CVehicleRecording::SkipForwardInRecording | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicleRecording::RestoreInfoForCar | CVehicleRecording | WRITE | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

