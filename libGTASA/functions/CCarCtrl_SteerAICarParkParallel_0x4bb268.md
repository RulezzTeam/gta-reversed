# Function: `SteerAICarParkParallel`

> **Qualified Name:** `CCarCtrl::SteerAICarParkParallel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bb268` |
| **Signature** | `void SteerAICarParkParallel(CVehicle * pCar, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 179 |
| **Body Range** | `0x4bb268` .. `0x4bb533` |

## Function Metadata

**Comment:**

carctrl.cpp:9746
DWARF DIE: 4ffb19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bb268
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarParkParallel(CVehicle * pCar, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: SteerAICarWithPhysicsHeadingForTarget @ 0x4b7884 | CCarCtrl
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool * | bool
 * TYPE: uint | uint
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPathNode * | CPathNode
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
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
 * TYPE: long | long
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:9746
   DWARF DIE: 4ffb19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarParkParallel
               (CVehicle *pCar,float *pSteerAngle,float *pGasPedal,float *pBrakePedal,
               bool *pHandBrake)

{
  CSimpleTransform *pCVar1;
  CNodeAddress CVar2;
  CNodeAddress CVar3;
  uint uVar4;
  uint uVar5;
  CTaskComplex *pCVar6;
  CPathNode *pCVar7;
  CPed *pCVar8;
  long lVar9;
  byte bVar10;
  CPathNode *pCVar11;
  CMatrix *pCVar12;
  CVehicleFlags CVar13;
  long lVar14;
  CPedIntelligence *pCVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  CVector local_60;
  
                    /* Unresolved local var: float Distance@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: CPathNode * pPathNodeNew@[???]
                       Unresolved local var: CPathNode * pPathNodeOld@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  CVar2 = (pCar->AutoPilot).NewNode;
  pCVar7 = ThePaths.pNodes[CVar2.Region];
  if (pCVar7 != (CPathNode *)0x0) {
    CVar3 = (pCar->AutoPilot).OldNode;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar11 = ThePaths.pNodes[CVar3.Region];
    if (pCVar11 != (CPathNode *)0x0) {
      uVar4 = (uint)CVar2 >> 0x10;
      if ((pCar->AutoPilot).Mission == '.') {
        uVar5 = (uint)CVar3 >> 0x10;
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector TempVec@[???]
                       Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_60.super_RwV3d.x =
             (float)(int)pCVar11[uVar5].CoorsX * -0.125 + (float)(int)pCVar7[uVar4].CoorsX * 0.125;
        local_60.super_RwV3d.y =
             (float)(int)pCVar11[uVar5].CoorsY * -0.125 + (float)(int)pCVar7[uVar4].CoorsY * 0.125;
        local_60.super_RwV3d.z =
             (float)(int)pCVar11[uVar5].CoorsZ * -0.125 + (float)(int)pCVar7[uVar4].CoorsZ * 0.125;
        CVector::Normalise(&local_60);
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        uVar18 = NEON_scvtf(CONCAT44((int)pCVar7[uVar4].CoorsY,(int)pCVar7[uVar4].CoorsX),4);
        fVar16 = local_60.super_RwV3d.x + (float)uVar18 * 0.125;
        fVar17 = local_60.super_RwV3d.y + (float)((ulong)uVar18 >> 0x20) * 0.125;
      }
      else {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        uVar18 = NEON_scvtf(CONCAT44((int)pCVar7[uVar4].CoorsY,(int)pCVar7[uVar4].CoorsX),4);
        fVar16 = (float)uVar18 * 0.125;
        fVar17 = (float)((ulong)uVar18 >> 0x20) * 0.125;
      }
      SteerAICarWithPhysicsHeadingForTarget
                (pCar,(CPhysical *)0x0,fVar16,fVar17,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
      bVar10 = (pCar->AutoPilot).CruiseSpeed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (7 < bVar10) {
        bVar10 = 8;
      }
      (pCar->AutoPilot).CruiseSpeed = bVar10;
      pCVar1 = &(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar12->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar17 = fVar17 - (pCVar1->m_translate).super_RwV3d.y;
      fVar16 = fVar16 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar16 = SQRT(fVar17 * fVar17 + fVar16 * fVar16);
      if ((pCar->AutoPilot).Mission == '.') {
        if (4.0 <= fVar16) {
          return;
        }
        (pCar->AutoPilot).Mission = '2';
        return;
      }
      if (2.0 <= fVar16) {
        return;
      }
      CVar13 = pCar->m_nVehicleFlags;
      pCVar8 = pCar->pDriver;
      (pCar->AutoPilot).Mission = '\v';
      pCar->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar13 & 0xffffffffffffffaf);
      if (pCVar8 != (CPed *)0x0) {
        pCVar15 = pCVar8->m_pPedIntelligence;
        pCVar6 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
        CTaskComplex::CTaskComplex(pCVar6);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        *(undefined4 *)&pCVar6[1].super_CTask._vptr_CTask = 0;
        *(undefined2 *)((long)&pCVar6[1].super_CTask._vptr_CTask + 4) = 1;
        (pCVar6->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00936b10;
        CTaskManager::SetTask(&pCVar15->m_taskManager,&pCVar6->super_CTask,3,false);
      }
      lVar14 = 0;
                    /* Begin: lexical_block_9
                       Unresolved local var: Int32 Passenger@[???] */
      do {
        lVar9 = *(long *)((long)pCar->pPassengers + lVar14);
        if (lVar9 != 0) {
          lVar9 = *(long *)(lVar9 + 0x538);
          pCVar6 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
          CTaskComplex::CTaskComplex(pCVar6);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          (pCVar6->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00936b10;
          *(undefined4 *)&pCVar6[1].super_CTask._vptr_CTask = 0;
          *(undefined2 *)((long)&pCVar6[1].super_CTask._vptr_CTask + 4) = 1;
          CTaskManager::SetTask((CTaskManager *)(lVar9 + 8),&pCVar6->super_CTask,3,false);
        }
        lVar14 = lVar14 + 8;
      } while (lVar14 != 0x40);
      return;
    }
  }
  (pCar->AutoPilot).Mission = '\v';
  *pBrakePedal = 0.0;
  *pGasPedal = 0.0;
  *pSteerAngle = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bb28c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4bb28c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bb28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bb2a0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4bb2a0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4bb2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4bb2a4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bb2a4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x1000016a, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bb2a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000322, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4bb2ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x4bb2ac` | **CBRANCH** | `` | `(ram, 0x4bb37c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4bb2b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 12 | `0x4bb2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bb2b0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bb2b4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4bb2b4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x4bb2b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4bb2b8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4bb2b8` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000017a, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4bb2b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000033a, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4bb2bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4bb2bc` | **CBRANCH** | `` | `(ram, 0x4bb37c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4bb2c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x4bb2c0` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bb2c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ba, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bb2c4` | **INT_RIGHT** | `(unique, 0x10000122, 4)` | `(unique, 0x100005b5, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 26 | `0x4bb2c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000122, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4bb2c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000122, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4bb2c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000122, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4bb2c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000122, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4bb2c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000122, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4bb2c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000122, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4bb2c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000122, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4bb2c4` | **CAST** | `(unique, 0x100005b5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 34 | `0x4bb2c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2e, 1)` | Integer equality comparison (==) |
| 35 | `0x4bb2cc` | **CBRANCH** | `` | `(ram, 0x4bb3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4bb2d0` | **INT_RIGHT** | `(unique, 0x1000012a, 4)` | `(unique, 0x100005c1, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 37 | `0x4bb2d0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000012a, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4bb2d0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000012a, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4bb2d0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000012a, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4bb2d0` | **CAST** | `(unique, 0x100005c1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 41 | `0x4bb2e0` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x4bb2e0` | **PTRADD** | `(unique, 0x10000492, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4bb2e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000492, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4bb2e4` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x4bb2e4` | **PTRADD** | `(unique, 0x100004a2, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4bb2e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004a2, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4bb2e8` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x4bb2e8` | **PTRADD** | `(unique, 0x100004b2, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4bb2e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4bb2ec` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x4bb2ec` | **PTRADD** | `(unique, 0x100004c2, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4bb2ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4bb2f0` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x4bb2f0` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4bb2f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d2, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4bb2f4` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x4bb2f4` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4bb2f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4bb308` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x4bb314` | **INT2FLOAT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000a4, 4)` | P-code operation |
| 61 | `0x4bb314` | **INT_SEXT** | `(unique, 0x100000a4, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x4bb318` | **INT2FLOAT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000ce, 4)` | P-code operation |
| 63 | `0x4bb318` | **INT_SEXT** | `(unique, 0x100000ce, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x4bb31c` | **INT2FLOAT** | `(unique, 0x10000110, 4)` | `(unique, 0x100000f8, 4)` | P-code operation |
| 65 | `0x4bb31c` | **INT_SEXT** | `(unique, 0x100000f8, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x4bb324` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 67 | `0x4bb328` | **INT2FLOAT** | `(unique, 0x10000074, 4)` | `(unique, 0x10000058, 4)` | P-code operation |
| 68 | `0x4bb328` | **INT_SEXT** | `(unique, 0x10000058, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4bb32c` | **INT2FLOAT** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000082, 4)` | P-code operation |
| 70 | `0x4bb32c` | **INT_SEXT** | `(unique, 0x10000082, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x4bb330` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 72 | `0x4bb334` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 73 | `0x4bb338` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000110, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 74 | `0x4bb33c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 75 | `0x4bb33c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100000c4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x4bb340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000074, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 77 | `0x4bb340` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x100000ee, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x4bb344` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000009a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 79 | `0x4bb344` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x4bb348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4bb354` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 82 | `0x4bb354` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5040, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4bb354` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000078, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4bb354` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4bb358` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x4bb358` | **PTRADD** | `(unique, 0x100004f2, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4bb358` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4bb35c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x4bb35c` | **PTRADD** | `(unique, 0x10000502, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4bb35c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000502, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4bb364` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4bb368` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x4bb368` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 94 | `0x4bb36c` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x4bb374` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 96 | `0x4bb374` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 97 | `0x4bb374` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 98 | `0x4bb374` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 99 | `0x4bb374` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x4bb374` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000595, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x4bb374` | **INT_RIGHT** | `(unique, 0x10000595, 8)` | `(unique, 0x100005c5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x4bb374` | **CAST** | `(unique, 0x100005c5, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 103 | `0x4bb378` | **BRANCH** | `` | `(ram, 0x4bb3d0, 1)` | Unconditional jump to target address |
| 104 | `0x4bb380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 105 | `0x4bb380` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4bb380` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d2, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4bb384` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x4bb388` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x4bb38c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x4bb3a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x4bb3a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x4bb3a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x4bb3a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x4bb3a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x4bb3b4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 116 | `0x4bb3b4` | **PTRADD** | `(unique, 0x10000532, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4bb3b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000532, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4bb3b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 119 | `0x4bb3b8` | **PTRADD** | `(unique, 0x10000542, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4bb3b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000542, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4bb3c0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x4bb3c4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 123 | `0x4bb3c4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 124 | `0x4bb3c8` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 125 | `0x4bb3cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 126 | `0x4bb3cc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 127 | `0x4bb3cc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x4bb3cc` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000059d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x4bb3cc` | **INT_RIGHT** | `(unique, 0x1000059d, 8)` | `(unique, 0x100005b9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x4bb3cc` | **CAST** | `(unique, 0x100005b9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 131 | `0x4bb3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4bb3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4bb3d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4bb3d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4bb3d0` | **MULTIEQUAL** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4bb3f4` | **CALL** | `` | `(ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 137 | `0x4bb3f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4bb3f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4bb3f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4bb3f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x4bb3f8` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4bb3f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e2, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4bb3fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x4bb3fc` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4bb3fc` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4bb3fc` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4bb3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000552, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4bb404` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 149 | `0x4bb408` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4bb408` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 151 | `0x4bb408` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4bb40c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4bb40c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4bb40c` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4bb40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000562, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4bb410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x4bb414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4bb418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 159 | `0x4bb418` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4bb418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4bb41c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x4bb41c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005a5, 8), (unique, 0x100005ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4bb41c` | **COPY** | `(unique, 0x100005a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 164 | `0x4bb41c` | **COPY** | `(unique, 0x100005ad, 8)` | `(unique, 0x100005cd, 8)` | Direct copy/assignment of a value |
| 165 | `0x4bb41c` | **CAST** | `(unique, 0x100005cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 166 | `0x4bb420` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000572, 8)` | Load value from memory address |
| 167 | `0x4bb420` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 168 | `0x4bb420` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4bb420` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4bb420` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4bb420` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4bb420` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4bb420` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4bb428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x4bb428` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4bb428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000242, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4bb42c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5004, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 178 | `0x4bb430` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 179 | `0x4bb434` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 180 | `0x4bb438` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 181 | `0x4bb438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 182 | `0x4bb43c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2e, 1)` | Integer equality comparison (==) |
| 183 | `0x4bb440` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 184 | `0x4bb444` | **CBRANCH** | `` | `(ram, 0x4bb460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x4bb44c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 186 | `0x4bb450` | **CBRANCH** | `` | `(ram, 0x4bb390, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4bb458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x32, 1)` | Store value to memory address |
| 188 | `0x4bb458` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4bb458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000252, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4bb464` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 191 | `0x4bb468` | **CBRANCH** | `` | `(ram, 0x4bb390, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 192 | `0x4bb46c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x4bb46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4bb470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x4bb470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4bb478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 197 | `0x4bb478` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4bb478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000272, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4bb480` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100005d5, 8), (const, 0xffffffffffffffaf, 8)` | Bitwise AND |
| 200 | `0x4bb480` | **CAST** | `(unique, 0x100005d5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 201 | `0x4bb484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005dd, 8)` | Store value to memory address |
| 202 | `0x4bb484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4bb484` | **CAST** | `(unique, 0x100005dd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 204 | `0x4bb488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x4bb488` | **CBRANCH** | `` | `(ram, 0x4bb4d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x4bb48c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x4bb48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4bb494` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 209 | `0x4bb494` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4bb494` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4bb494` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4bb49c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 213 | `0x4bb49c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4bb49c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4bb49c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4bb4ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4bb4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x4bb4c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x4bb4c0` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4bb4c0` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4bb4c0` | **CAST** | `(unique, 0x100005e5, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 222 | `0x4bb4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 223 | `0x4bb4c4` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x4bb4c4` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4bb4c4` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4bb4c4` | **INT_ADD** | `(unique, 0x100005f5, 8)` | `(unique, 0x100005ed, 8), (const, 0x4, 8)` | Integer addition |
| 227 | `0x4bb4c4` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0x100003da, 8)` | Type cast without changing bit representation |
| 228 | `0x4bb4c4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005f5, 8)` | Type cast without changing bit representation |
| 229 | `0x4bb4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x100005fd, 8)` | Store value to memory address |
| 230 | `0x4bb4c8` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4bb4c8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4bb4c8` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4bb4c8` | **CAST** | `(unique, 0x100005fd, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 234 | `0x4bb4cc` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000605, 8), (c...` | Direct function call |
| 235 | `0x4bb4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4bb4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4bb4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4bb4cc` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x4bb4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4bb4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4bb4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4bb4d8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 243 | `0x4bb4e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 244 | `0x4bb4e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4bb4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4bb4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4bb4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4bb4e8` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4bb4e8` | **INT_ADD** | `(unique, 0x10000615, 8)` | `(unique, 0x1000060d, 8), (register, 0x40a0, 8)` | Integer addition |
| 250 | `0x4bb4e8` | **CAST** | `(unique, 0x1000060d, 8)` | `(unique, 0x100002da, 8)` | Type cast without changing bit representation |
| 251 | `0x4bb4e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000615, 8)` | Type cast without changing bit representation |
| 252 | `0x4bb4ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 253 | `0x4bb4ec` | **CBRANCH** | `` | `(ram, 0x4bb524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 254 | `0x4bb4f0` | **INT_ADD** | `(unique, 0x1000061d, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Integer addition |
| 255 | `0x4bb4f0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x4bb4f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000061d, 8)` | Type cast without changing bit representation |
| 257 | `0x4bb4f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 258 | `0x4bb4f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4bb4f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4bb4f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4bb500` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 262 | `0x4bb500` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4bb500` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4bb500` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4bb504` | **INT_ADD** | `(unique, 0x10000625, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 266 | `0x4bb504` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000625, 8)` | Type cast without changing bit representation |
| 267 | `0x4bb514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8), (unique, 0x1000062d, 8)` | Store value to memory address |
| 268 | `0x4bb514` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4bb514` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4bb514` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4bb514` | **CAST** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 272 | `0x4bb518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000635, 8), (const, 0x0, 4)` | Store value to memory address |
| 273 | `0x4bb518` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x4bb518` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4bb518` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4bb518` | **CAST** | `(unique, 0x10000635, 8)` | `(unique, 0x100003fa, 8)` | Type cast without changing bit representation |
| 277 | `0x4bb51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 278 | `0x4bb51c` | **PTRADD** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x4bb51c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4bb51c` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4bb51c` | **INT_ADD** | `(unique, 0x10000645, 8)` | `(unique, 0x1000063d, 8), (const, 0x4, 8)` | Integer addition |
| 282 | `0x4bb51c` | **CAST** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 283 | `0x4bb51c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000645, 8)` | Type cast without changing bit representation |
| 284 | `0x4bb520` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000064d, 8), (c...` | Direct function call |
| 285 | `0x4bb520` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4bb520` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4bb520` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4bb520` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x4bb524` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 290 | `0x4bb524` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4bb524` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4bb524` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4bb528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 294 | `0x4bb52c` | **CBRANCH** | `` | `(ram, 0x4bb4e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (register, 0x5000, 4) | ? | — | 380 | 390 | 10 |
| fVar16 | (register, 0x5000, 4) | ? | — | 303 | 2243 | 1940 |
| fVar16 | (register, 0x5000, 4) | ? | — | 280 | 2243 | 1963 |
| fVar16 | (register, 0x5000, 4) | ? | — | 645 | 2243 | 1598 |
| fVar16 | (register, 0x5000, 4) | ? | — | 402 | 2038 | 1636 |
| fVar17 | (register, 0x5004, 4) | ? | — | 303 | 2244 | 1941 |
| fVar17 | (register, 0x5004, 4) | ? | — | 281 | 2244 | 1963 |
| fVar17 | (register, 0x5004, 4) | ? | — | 646 | 2244 | 1598 |
| fVar17 | (register, 0x5020, 4) | ? | — | 375 | 385 | 10 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 303 | 662 | 359 |
| uVar18 | (register, 0x5000, 8) | ? | — | 644 | 2438 | 1794 |
| uVar18 | (register, 0x5040, 8) | ? | — | 273 | 2440 | 2167 |
| pCar | (register, 0x4000, 8) | ? | — | 303 | 2329 | 2026 |
| pBrakePedal | (register, 0x4018, 8) | ? | — | 303 | 656 | 353 |
| pGasPedal | (register, 0x4010, 8) | ? | — | 303 | 659 | 356 |
| pHandBrake | (register, 0x4020, 8) | ? | — | 303 | 303 | 0 |
| uVar4 | (unique, 0x10000122, 4) | ? | — | 1968 | 2432 | 464 |
| uVar5 | (unique, 0x1000012a, 4) | ? | — | 1970 | 2386 | 416 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 508 | 2448 | 1940 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 576 | 2457 | 1881 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 56 | 2409 | 2353 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 772 | 2308 | 1536 |
| pCVar1 | (unique, 0x100005a5, 8) | ? | — | 772 | 2435 | 1663 |
| pCVar1 | (unique, 0x100005ad, 8) | ? | — | 772 | 2436 | 1664 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 37 | 2437 | 2400 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 61 | 2439 | 2378 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 308 | 2304 | 1996 |
| CVar13 | (register, 0x4050, 8) | ? | — | 491 | 2442 | 1951 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 606 | 1102 | 496 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 606 | 2330 | 1724 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 549 | 1102 | 553 |
| pCVar15 | (register, 0x40a8, 8) | ? | — | 505 | 2320 | 1815 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 493 | 2319 | 1826 |
| lVar9 | (register, 0x4040, 8) | ? | — | 569 | 572 | 3 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 573 | 583 | 10 |
| bVar10 | (unique, 0x3b200, 1) | ? | — | 351 | 2057 | 1706 |
| bVar10 | (unique, 0x4a100, 1) | ? | — | 305 | 2057 | 1752 |
| bVar10 | (register, 0x4048, 1) | ? | — | 2056 | 2057 | 1 |
| local_60 | (unique, 0x10000078, 4) | ? | — | 236 | 2098 | 1862 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2110 | 2110 | 0 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 281 | 2110 | 1829 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2099 | 2110 | 11 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2099 | 2109 | 10 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2100 | 2101 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2101 | 2102 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2102 | 2109 | 7 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2107 | 2109 | 2 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2103 | 2107 | 4 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2103 | 2104 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2104 | 2105 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2105 | 2106 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2106 | 2107 | 1 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 75 | 2391 | 2316 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSteerAngle | float * | 1 |
| pCar | CVehicle * | 1 |
| pBrakePedal | float * | 1 |
| pGasPedal | float * | 1 |
| pHandBrake | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar16 | (register, 0x5000, 4) | 0x4bb3d0 | CALL@0x4bb3f4, FLOAT_SUB@0x4bb430 |
| fVar17 | (register, 0x5004, 4) | 0x4bb3d0 | CALL@0x4bb3f4, FLOAT_SUB@0x4bb42c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bb41c | PTRSUB@0x4bb420, PTRSUB@0x4bb420 |
| lVar14 | (register, 0x40a0, 8) | 0x4bb4e8 | INT_ADD@0x4bb4e8, INT_ADD@0x4bb524 |
| bVar10 | (unique, 0x3b200, 1) | 0x4bb408 | STORE@0x4bb418 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x4bb3d0 | INDIRECT@0x4bb3f4 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x4bb4d0 | MULTIEQUAL@0x4bb4e8 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x4bb4e8 | INDIRECT@0x4bb4f8, MULTIEQUAL@0x4bb524 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x4bb524 | MULTIEQUAL@0x4bb4e8 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 163

## Decompiler AST

Nodes: 614 | Edges: 613

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bb268 | — |
| block_1 | BlockNode | B1 | 0x4bb2b0 | — |
| block_2 | BlockNode | B2 | 0x4bb2c0 | — |
| block_3 | BlockNode | B3 | 0x4bb3ac | — |
| block_4 | BlockNode | B4 | 0x4bb2d0 | — |
| block_5 | BlockNode | B5 | 0x4bb3d0 | — |
| block_6 | BlockNode | B6 | 0x4bb408 | — |
| block_7 | BlockNode | B7 | 0x4bb408 | — |
| block_8 | BlockNode | B8 | 0x4bb41c | — |
| block_9 | BlockNode | B9 | 0x4bb41c | — |
| block_10 | BlockNode | B10 | 0x4bb460 | — |
| block_11 | BlockNode | B11 | 0x4bb46c | — |
| block_12 | BlockNode | B12 | 0x4bb48c | — |
| block_13 | BlockNode | B13 | 0x4bb4d0 | — |
| block_14 | BlockNode | B14 | 0x4bb4e8 | — |
| block_15 | BlockNode | B15 | 0x4bb4f0 | — |
| block_16 | BlockNode | B16 | 0x4bb524 | — |
| block_17 | BlockNode | B17 | 0x4bb390 | — |
| block_18 | BlockNode | B18 | 0x4bb390 | — |
| block_19 | BlockNode | B19 | 0x4bb448 | — |
| block_20 | BlockNode | B20 | 0x4bb390 | — |
| block_21 | BlockNode | B21 | 0x4bb390 | — |
| block_22 | BlockNode | B22 | 0x4bb37c | — |
| stmt_0 | StmtNode | load | 0x4bb28c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bb28c | 1 |
| expr_3 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bb28c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bb2a0 | 3 |
| expr_7 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bb2a0 | 4 |
| expr_9 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4bb2a4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bb2a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bb2a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000016a, 8), (const, 0x1008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bb2a4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000322, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_18 | StmtNode | assignment | 0x4bb2ac | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4bb2ac | 10 |
| expr_21 | ExprNode | None (ram, 0x4bb37c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4bb2b0 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bb2b0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bb2b0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001aa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bb2b4 | 14 |
| expr_29 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bb2b4 | 15 |
| expr_31 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x4bb2b8 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bb2b8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bb2b8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x1000017a, 8), (const, 0x1008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bb2b8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033a, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | assignment | 0x4bb2bc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4bb2bc | 21 |
| expr_43 | ExprNode | None (ram, 0x4bb37c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4bb2c0 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bb2c0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bb2c0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ba, 8), (const, 0x2a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bb2c4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000122, 4) (unique, 0x100005b5, 4), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bb2c4 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x10000122, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bb2c4 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (unique, 0x10000122, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bb2c4 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (unique, 0x10000122, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bb2c4 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (unique, 0x10000122, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bb2c4 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (unique, 0x10000122, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bb2c4 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (unique, 0x10000122, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bb2c4 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x10000122, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bb2c4 | 33 |
| expr_67 | ExprNode | (unique, 0x100005b5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bb2c8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2e, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4bb2cc | 35 |
| expr_71 | ExprNode | None (ram, 0x4bb3ac, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bb2d0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x100005c1, 4), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bb2d0 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (unique, 0x1000012a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bb2d0 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (unique, 0x1000012a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bb2d0 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (unique, 0x1000012a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bb2d0 | 40 |
| expr_81 | ExprNode | (unique, 0x100005c1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | load | 0x4bb2e0 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bb2e0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000492, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x4bb2e0 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000492, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4bb2e4 | 44 |
| expr_89 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bb2e4 | 45 |
| expr_91 | ExprNode | (unique, 0x100004a2, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x4bb2e4 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004a2, 8), (const, 0x12, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4bb2e8 | 47 |
| expr_95 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bb2e8 | 48 |
| expr_97 | ExprNode | (unique, 0x100004b2, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x4bb2e8 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004b2, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4bb2ec | 50 |
| expr_101 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bb2ec | 51 |
| expr_103 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x4bb2ec | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004c2, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4bb2f0 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bb2f0 | 54 |
| expr_109 | ExprNode | (unique, 0x100004d2, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_110 | StmtNode | assignment | 0x4bb2f0 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004d2, 8), (const, 0x12, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4bb2f4 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bb2f4 | 57 |
| expr_115 | ExprNode | (unique, 0x100004e2, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x4bb2f4 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004e2, 8), (const, 0x14, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bb308 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bb314 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x100000a4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bb314 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a4, 4) (register, 0x50a0, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bb318 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x100000ce, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bb318 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ce, 4) (register, 0x50c0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bb31c | 64 |
| expr_129 | ExprNode | (unique, 0x10000110, 4) (unique, 0x100000f8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bb31c | 65 |
| expr_131 | ExprNode | (unique, 0x100000f8, 4) (register, 0x50e0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bb324 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bb328 | 67 |
| expr_135 | ExprNode | (unique, 0x10000074, 4) (unique, 0x10000058, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bb328 | 68 |
| expr_137 | ExprNode | (unique, 0x10000058, 4) (register, 0x5060, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bb32c | 69 |
| expr_139 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x10000082, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bb32c | 70 |
| expr_141 | ExprNode | (unique, 0x10000082, 4) (register, 0x5080, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bb330 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x100000c0, 4), (const, 0xbe000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bb334 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ee, 4) (unique, 0x100000ea, 4), (const, 0xbe000000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bb338 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (unique, 0x10000110, 4), (const, 0xbe000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bb33c | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bb33c | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (unique, 0x100000c4, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bb340 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000074, 4), (const, 0x3e000000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bb340 | 77 |
| expr_155 | ExprNode | (unique, 0x10000078, 4) (unique, 0x100000ee, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bb344 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000009a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bb344 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bb348 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_162 | StmtNode | call | 0x4bb354 | 81 |
| expr_163 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bb354 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5040, 4), (const, 0xfd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bb354 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000078, 4), (const, 0xfd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bb354 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0xfd, 4) | — | — |
| stmt_170 | StmtNode | load | 0x4bb358 | 85 |
| expr_171 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bb358 | 86 |
| expr_173 | ExprNode | (unique, 0x100004f2, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_174 | StmtNode | assignment | 0x4bb358 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004f2, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4bb35c | 88 |
| expr_177 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bb35c | 89 |
| expr_179 | ExprNode | (unique, 0x10000502, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_180 | StmtNode | assignment | 0x4bb35c | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000502, 8), (const, 0x12, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bb364 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bb368 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bb368 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 8) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_188 | StmtNode | call | 0x4bb36c | 94 |
| expr_189 | ExprNode | (register, 0x5040, 8) (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bb374 | 95 |
| expr_191 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bb374 | 96 |
| expr_193 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (const, 0x3e000000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bb374 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa0, 4), (register, 0x4800, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bb374 | 98 |
| expr_197 | ExprNode | (register, 0x5004, 4) (stack, 0xffffffffffffffa4, 4), (register, 0x4804, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bb374 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bb374 | 100 |
| expr_201 | ExprNode | (register, 0x5044, 4) (unique, 0x10000595, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bb374 | 101 |
| expr_203 | ExprNode | (unique, 0x10000595, 8) (unique, 0x100005c5, 8), (const, 0x20, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bb374 | 102 |
| expr_205 | ExprNode | (unique, 0x100005c5, 8) (register, 0x5040, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x4bb378 | 103 |
| expr_207 | ExprNode | None (ram, 0x4bb3d0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x4bb380 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bb380 | 105 |
| expr_211 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bb380 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d2, 8), (const, 0x2a, 8) | — | — |
| stmt_214 | StmtNode | store | 0x4bb384 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x4bb388 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | store | 0x4bb38c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | return | 0x4bb3a8 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | return | 0x4bb3a8 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | return | 0x4bb3a8 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | return | 0x4bb3a8 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | return | 0x4bb3a8 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4bb3b4 | 115 |
| expr_231 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bb3b4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000532, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_234 | StmtNode | assignment | 0x4bb3b4 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000532, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | load | 0x4bb3b8 | 118 |
| expr_237 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bb3b8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000542, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_240 | StmtNode | assignment | 0x4bb3b8 | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000542, 8), (const, 0x12, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bb3c0 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bb3c4 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bb3c4 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 8) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_248 | StmtNode | call | 0x4bb3c8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 8) (const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bb3cc | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bb3cc | 126 |
| expr_253 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (const, 0x3e000000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bb3cc | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bb3cc | 128 |
| expr_257 | ExprNode | (register, 0x5004, 4) (unique, 0x1000059d, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bb3cc | 129 |
| expr_259 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x100005b9, 8), (const, 0x20, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bb3cc | 130 |
| expr_261 | ExprNode | (unique, 0x100005b9, 8) (register, 0x5000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bb3d0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x4bb3d0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x4bb3d0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x4bb3d0 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bb3d0 | 135 |
| expr_271 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_272 | StmtNode | call | 0x4bb3f4 | 136 |
| expr_273 | ExprNode | None (ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x4bb3f4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x12f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bb3f4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bb3f4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4) | — | — |
| stmt_280 | StmtNode | load | 0x4bb3f8 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bb3f8 | 141 |
| expr_283 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bb3f8 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e2, 8), (const, 0x40, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4bb3fc | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bb3fc | 144 |
| expr_289 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bb3fc | 145 |
| expr_291 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bb3fc | 146 |
| expr_293 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4bb3fc | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000552, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bb404 | 148 |
| expr_297 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x4a100, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x4bb408 | 149 |
| expr_299 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bb408 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 1) (const, 0x8, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bb408 | 151 |
| expr_303 | ExprNode | (unique, 0x3b200, 1) (unique, 0x4a100, 1), (register, 0x4048, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bb40c | 152 |
| expr_305 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bb40c | 153 |
| expr_307 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bb40c | 154 |
| expr_309 | ExprNode | (unique, 0x10000562, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bb40c | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000562, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bb410 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bb414 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_316 | StmtNode | store | 0x4bb418 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bb418 | 159 |
| expr_319 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4bb418 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021a, 8), (const, 0x40, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x4bb41c | 161 |
| expr_323 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bb41c | 162 |
| expr_325 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005a5, 8), (unique, 0x100005ad, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4bb41c | 163 |
| expr_327 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bb41c | 164 |
| expr_329 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x100005cd, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bb41c | 165 |
| expr_331 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | load | 0x4bb420 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000572, 8) | — | — |
| stmt_334 | StmtNode | load | 0x4bb420 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bb420 | 168 |
| expr_337 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4bb420 | 169 |
| expr_339 | ExprNode | (unique, 0x10000232, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4bb420 | 170 |
| expr_341 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bb420 | 171 |
| expr_343 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4bb420 | 172 |
| expr_345 | ExprNode | (unique, 0x10000572, 8) (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4bb420 | 173 |
| expr_347 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003aa, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4bb428 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4bb428 | 175 |
| expr_351 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4bb428 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000242, 8), (const, 0x2a, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bb42c | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (register, 0x5004, 4), (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4bb430 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4bb434 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4bb438 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bb438 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bb43c | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2e, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bb440 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x4bb444 | 184 |
| expr_369 | ExprNode | None (ram, 0x4bb460, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4bb44c | 185 |
| expr_371 | ExprNode | (register, 0x100, 1) (const, 0x40800000, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x4bb450 | 186 |
| expr_373 | ExprNode | None (ram, 0x4bb390, 1), (register, 0x100, 1) | — | — |
| stmt_374 | StmtNode | store | 0x4bb458 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x32, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bb458 | 188 |
| expr_377 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bb458 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000252, 8), (const, 0x2a, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bb464 | 190 |
| expr_381 | ExprNode | (register, 0x100, 1) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x4bb468 | 191 |
| expr_383 | ExprNode | None (ram, 0x4bb390, 1), (register, 0x100, 1) | — | — |
| stmt_384 | StmtNode | load | 0x4bb46c | 192 |
| expr_385 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4bb46c | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_388 | StmtNode | load | 0x4bb470 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bb470 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_392 | StmtNode | store | 0x4bb478 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bb478 | 197 |
| expr_395 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4bb478 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000272, 8), (const, 0x2a, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bb480 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (unique, 0x100005d5, 8), (const, 0xffffffffffffffaf, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4bb480 | 200 |
| expr_401 | ExprNode | (unique, 0x100005d5, 8) (register, 0x4050, 8) | — | — |
| stmt_402 | StmtNode | store | 0x4bb484 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005dd, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4bb484 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4bb484 | 203 |
| expr_407 | ExprNode | (unique, 0x100005dd, 8) (register, 0x4048, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4bb488 | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x4bb488 | 205 |
| expr_411 | ExprNode | None (ram, 0x4bb4d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | load | 0x4bb48c | 206 |
| expr_413 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4bb48c | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_416 | StmtNode | call | 0x4bb494 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4bb494 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1fc, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4bb494 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1fc, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4bb494 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1fc, 4) | — | — |
| stmt_424 | StmtNode | call | 0x4bb49c | 212 |
| expr_425 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4bb49c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1ff, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4bb49c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1ff, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4bb49c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1ff, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4bb4ac | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | store | 0x4bb4c0 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4bb4c0 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4bb4c0 | 219 |
| expr_439 | ExprNode | (unique, 0x100002a2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4bb4c0 | 220 |
| expr_441 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4bb4c0 | 221 |
| expr_443 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x100003d2, 8) | — | — |
| stmt_444 | StmtNode | store | 0x4bb4c4 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x4bb4c4 | 223 |
| expr_447 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4bb4c4 | 224 |
| expr_449 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4bb4c4 | 225 |
| expr_451 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4bb4c4 | 226 |
| expr_453 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x100005ed, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4bb4c4 | 227 |
| expr_455 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x100003da, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4bb4c4 | 228 |
| expr_457 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005f5, 8) | — | — |
| stmt_458 | StmtNode | store | 0x4bb4c8 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x100005fd, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4bb4c8 | 230 |
| expr_461 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0x936b10, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4bb4c8 | 231 |
| expr_463 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4bb4c8 | 232 |
| expr_465 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4bb4c8 | 233 |
| expr_467 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_468 | StmtNode | call | 0x4bb4cc | 234 |
| expr_469 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000605, 8), (cons... | — | — |
| stmt_470 | StmtNode | assignment | 0x4bb4cc | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x221, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4bb4cc | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x221, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4bb4cc | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x221, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bb28c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4bb28c | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x4bb28c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4bb2a0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 4 | 0x4bb2a0 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4bb2a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4bb2a4 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 7 | 0x4bb2a4 | (unique, 0x10000322, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x1008, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000016a, 8), (const, 0x1008, 8) | inferred |
| 8 | 0x4bb2a4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000322, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000322, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4bb2ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4bb2ac | if ((unique, 0x31600, 1)) goto (ram, 0x4bb37c, 1) |  | (ram, 0x4bb37c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x4bb2b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 12 | 0x4bb2b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 13 | 0x4bb2b0 | (unique, 0x100001aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4bb2b4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 15 | 0x4bb2b4 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4bb2b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4bb2b8 | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 18 | 0x4bb2b8 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x1008, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000017a, 8), (const, 0x1008, 8) | inferred |
| 19 | 0x4bb2b8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000033a, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033a, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4bb2bc | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4bb2bc | if ((unique, 0x31600, 1)) goto (ram, 0x4bb37c, 1) |  | (ram, 0x4bb37c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x4bb2c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x4bb2c0 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 24 | 0x4bb2c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ba, 8), (const, 0x2a, 8) | inferred |
| 25 | 0x4bb2c4 | (unique, 0x10000122, 4) = int_right((unique, 0x100005b5, 4), (const, 0x10, 8)) | (unique, 0x10000122, 4) | (unique, 0x100005b5, 4), (const, 0x10, 8) | inferred |
| 26 | 0x4bb2c4 | (register, 0x4050, 8) = int_zext((unique, 0x10000122, 4)) | (register, 0x4050, 8) | (unique, 0x10000122, 4) | inferred |
| 27 | 0x4bb2c4 | (register, 0x4050, 8) = int_zext((unique, 0x10000122, 4)) | (register, 0x4050, 8) | (unique, 0x10000122, 4) | inferred |
| 28 | 0x4bb2c4 | (register, 0x4050, 8) = int_zext((unique, 0x10000122, 4)) | (register, 0x4050, 8) | (unique, 0x10000122, 4) | inferred |
| 29 | 0x4bb2c4 | (register, 0x4050, 8) = int_zext((unique, 0x10000122, 4)) | (register, 0x4050, 8) | (unique, 0x10000122, 4) | inferred |
| 30 | 0x4bb2c4 | (register, 0x4050, 8) = int_zext((unique, 0x10000122, 4)) | (register, 0x4050, 8) | (unique, 0x10000122, 4) | inferred |
| 31 | 0x4bb2c4 | (register, 0x4050, 8) = int_zext((unique, 0x10000122, 4)) | (register, 0x4050, 8) | (unique, 0x10000122, 4) | inferred |
| 32 | 0x4bb2c4 | (register, 0x4050, 8) = int_zext((unique, 0x10000122, 4)) | (register, 0x4050, 8) | (unique, 0x10000122, 4) | inferred |
| 33 | 0x4bb2c4 | (unique, 0x100005b5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005b5, 4) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x4bb2c8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2e, 1) | inferred |
| 35 | 0x4bb2cc | if ((register, 0x108, 1)) goto (ram, 0x4bb3ac, 1) |  | (ram, 0x4bb3ac, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4bb2d0 | (unique, 0x1000012a, 4) = int_right((unique, 0x100005c1, 4), (const, 0x10, 8)) | (unique, 0x1000012a, 4) | (unique, 0x100005c1, 4), (const, 0x10, 8) | inferred |
| 37 | 0x4bb2d0 | (register, 0x4058, 8) = int_zext((unique, 0x1000012a, 4)) | (register, 0x4058, 8) | (unique, 0x1000012a, 4) | inferred |
| 38 | 0x4bb2d0 | (register, 0x4058, 8) = int_zext((unique, 0x1000012a, 4)) | (register, 0x4058, 8) | (unique, 0x1000012a, 4) | inferred |
| 39 | 0x4bb2d0 | (register, 0x4058, 8) = int_zext((unique, 0x1000012a, 4)) | (register, 0x4058, 8) | (unique, 0x1000012a, 4) | inferred |
| 40 | 0x4bb2d0 | (unique, 0x100005c1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005c1, 4) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x4bb2e0 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x4bb2e0 | (unique, 0x10000492, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000492, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 43 | 0x4bb2e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000492, 8), (const, 0x10, 8) | inferred |
| 44 | 0x4bb2e4 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x4bb2e4 | (unique, 0x100004a2, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100004a2, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 46 | 0x4bb2e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004a2, 8), (const, 0x12, 8) | inferred |
| 47 | 0x4bb2e8 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x4bb2e8 | (unique, 0x100004b2, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100004b2, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 49 | 0x4bb2e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004b2, 8), (const, 0x14, 8) | inferred |
| 50 | 0x4bb2ec | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x4bb2ec | (unique, 0x100004c2, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100004c2, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 52 | 0x4bb2ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c2, 8), (const, 0x10, 8) | inferred |
| 53 | 0x4bb2f0 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x4bb2f0 | (unique, 0x100004d2, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100004d2, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 55 | 0x4bb2f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004d2, 8), (const, 0x12, 8) | inferred |
| 56 | 0x4bb2f4 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x4bb2f4 | (unique, 0x100004e2, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100004e2, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 58 | 0x4bb2f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e2, 8), (const, 0x14, 8) | inferred |
| 59 | 0x4bb308 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 60 | 0x4bb314 | (unique, 0x100000c0, 4) = int2float((unique, 0x100000a4, 4)) | (unique, 0x100000c0, 4) | (unique, 0x100000a4, 4) | inferred |
| 61 | 0x4bb314 | (unique, 0x100000a4, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x100000a4, 4) | (register, 0x50a0, 2) | inferred |
| 62 | 0x4bb318 | (unique, 0x100000ea, 4) = int2float((unique, 0x100000ce, 4)) | (unique, 0x100000ea, 4) | (unique, 0x100000ce, 4) | inferred |
| 63 | 0x4bb318 | (unique, 0x100000ce, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x100000ce, 4) | (register, 0x50c0, 2) | inferred |
| 64 | 0x4bb31c | (unique, 0x10000110, 4) = int2float((unique, 0x100000f8, 4)) | (unique, 0x10000110, 4) | (unique, 0x100000f8, 4) | inferred |
| 65 | 0x4bb31c | (unique, 0x100000f8, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x100000f8, 4) | (register, 0x50e0, 2) | inferred |
| 66 | 0x4bb324 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 67 | 0x4bb328 | (unique, 0x10000074, 4) = int2float((unique, 0x10000058, 4)) | (unique, 0x10000074, 4) | (unique, 0x10000058, 4) | inferred |
| 68 | 0x4bb328 | (unique, 0x10000058, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000058, 4) | (register, 0x5060, 2) | inferred |
| 69 | 0x4bb32c | (unique, 0x1000009a, 4) = int2float((unique, 0x10000082, 4)) | (unique, 0x1000009a, 4) | (unique, 0x10000082, 4) | inferred |
| 70 | 0x4bb32c | (unique, 0x10000082, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000082, 4) | (register, 0x5080, 2) | inferred |
| 71 | 0x4bb330 | (unique, 0x100000c4, 4) = float_mult((unique, 0x100000c0, 4), (const, 0xbe000000, 4)) | (unique, 0x100000c4, 4) | (unique, 0x100000c0, 4), (const, 0xbe000000, 4) | inferred |
| 72 | 0x4bb334 | (unique, 0x100000ee, 4) = float_mult((unique, 0x100000ea, 4), (const, 0xbe000000, 4)) | (unique, 0x100000ee, 4) | (unique, 0x100000ea, 4), (const, 0xbe000000, 4) | inferred |
| 73 | 0x4bb338 | (register, 0x5000, 4) = float_mult((unique, 0x10000110, 4), (const, 0xbe000000, 4)) | (register, 0x5000, 4) | (unique, 0x10000110, 4), (const, 0xbe000000, 4) | inferred |
| 74 | 0x4bb33c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 75 | 0x4bb33c | (register, 0x5040, 4) = float_add((unique, 0x100000c4, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (unique, 0x100000c4, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x4bb340 | (unique, 0x176400, 4) = float_mult((unique, 0x10000074, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000074, 4), (const, 0x3e000000, 4) | inferred |
| 77 | 0x4bb340 | (unique, 0x10000078, 4) = float_add((unique, 0x100000ee, 4), (unique, 0x176400, 4)) | (unique, 0x10000078, 4) | (unique, 0x100000ee, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x4bb344 | (unique, 0x176400, 4) = float_mult((unique, 0x1000009a, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000009a, 4), (const, 0x3e000000, 4) | inferred |
| 79 | 0x4bb344 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x4bb348 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 81 | 0x4bb354 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x4bb354 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5040, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5040, 4), (const, 0xfd, 4) | inferred |
| 83 | 0x4bb354 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000078, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000078, 4), (const, 0xfd, 4) | inferred |
| 84 | 0x4bb354 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0xfd, 4) | inferred |
| 85 | 0x4bb358 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x4bb358 | (unique, 0x100004f2, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100004f2, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 87 | 0x4bb358 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004f2, 8), (const, 0x10, 8) | inferred |
| 88 | 0x4bb35c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x4bb35c | (unique, 0x10000502, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000502, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 90 | 0x4bb35c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000502, 8), (const, 0x12, 8) | inferred |
| 91 | 0x4bb364 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 92 | 0x4bb368 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 93 | 0x4bb368 | (register, 0x5020, 8) = piece((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x5020, 8) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 94 | 0x4bb36c | (register, 0x5040, 8) = (const, 0xc8, 4)((register, 0x5020, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | inferred |
| 95 | 0x4bb374 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 96 | 0x4bb374 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (const, 0x3e000000, 4) | inferred |
| 97 | 0x4bb374 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa0, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x4800, 4) | inferred |
| 98 | 0x4bb374 | (register, 0x5004, 4) = float_add((stack, 0xffffffffffffffa4, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x4804, 4) | inferred |
| 99 | 0x4bb374 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 100 | 0x4bb374 | (register, 0x5044, 4) = subpiece((unique, 0x10000595, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000595, 8), (const, 0x0, 4) | inferred |
| 101 | 0x4bb374 | (unique, 0x10000595, 8) = int_right((unique, 0x100005c5, 8), (const, 0x20, 4)) | (unique, 0x10000595, 8) | (unique, 0x100005c5, 8), (const, 0x20, 4) | inferred |
| 102 | 0x4bb374 | (unique, 0x100005c5, 8) = cast((register, 0x5040, 8)) | (unique, 0x100005c5, 8) | (register, 0x5040, 8) | inferred |
| 103 | 0x4bb378 | branch((ram, 0x4bb3d0, 1)) |  | (ram, 0x4bb3d0, 1) | inferred |
| 104 | 0x4bb380 | *((unique, 0xbc00, 8)) = (const, 0xb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | exact |
| 105 | 0x4bb380 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 106 | 0x4bb380 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d2, 8), (const, 0x2a, 8) | inferred |
| 107 | 0x4bb384 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 108 | 0x4bb388 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 109 | 0x4bb38c | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 110 | 0x4bb3a8 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x4bb3a8 | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x4bb3a8 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x4bb3a8 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x4bb3a8 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x4bb3b4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 116 | 0x4bb3b4 | (unique, 0x10000532, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000532, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 117 | 0x4bb3b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000532, 8), (const, 0x10, 8) | inferred |
| 118 | 0x4bb3b8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 119 | 0x4bb3b8 | (unique, 0x10000542, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000542, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 120 | 0x4bb3b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000542, 8), (const, 0x12, 8) | inferred |
| 121 | 0x4bb3c0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 122 | 0x4bb3c4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 123 | 0x4bb3c4 | (register, 0x5000, 8) = piece((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x5000, 8) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 124 | 0x4bb3c8 | (register, 0x5000, 8) = (const, 0xc8, 4)((register, 0x5000, 8), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1) | inferred |
| 125 | 0x4bb3cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 126 | 0x4bb3cc | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (const, 0x3e000000, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x3e000000, 4) | inferred |
| 127 | 0x4bb3cc | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x4bb3cc | (register, 0x5004, 4) = subpiece((unique, 0x1000059d, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000059d, 8), (const, 0x0, 4) | inferred |
| 129 | 0x4bb3cc | (unique, 0x1000059d, 8) = int_right((unique, 0x100005b9, 8), (const, 0x20, 4)) | (unique, 0x1000059d, 8) | (unique, 0x100005b9, 8), (const, 0x20, 4) | inferred |
| 130 | 0x4bb3cc | (unique, 0x100005b9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100005b9, 8) | (register, 0x5000, 8) | inferred |
| 131 | 0x4bb3d0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 132 | 0x4bb3d0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 133 | 0x4bb3d0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 134 | 0x4bb3d0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x4bb3d0 | (register, 0x5004, 4) = phi((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 136 | 0x4bb3f4 | (ram, 0x4b7884, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x5000, 4), (register, 0x5004, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 137 | 0x4bb3f4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x12f, 4) | inferred |
| 138 | 0x4bb3f4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x12f, 4) | inferred |
| 139 | 0x4bb3f4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4) | inferred |
| 140 | 0x4bb3f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x4bb3f8 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 142 | 0x4bb3f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e2, 8), (const, 0x40, 8) | inferred |
| 143 | 0x4bb3fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x4bb3fc | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4bb3fc | (unique, 0x1000037a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4bb3fc | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4bb3fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000552, 8), (const, 0x18, 8) | inferred |
| 148 | 0x4bb404 | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x4a100, 1) | inferred |
| 149 | 0x4bb408 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 150 | 0x4bb408 | (register, 0x4048, 1) = copy((const, 0x8, 1)) | (register, 0x4048, 1) | (const, 0x8, 1) | inferred |
| 151 | 0x4bb408 | (unique, 0x3b200, 1) = phi((unique, 0x4a100, 1), (register, 0x4048, 1)) | (unique, 0x3b200, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1) | inferred |
| 152 | 0x4bb40c | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4bb40c | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4bb40c | (unique, 0x10000562, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4bb40c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000562, 8), (const, 0x8, 8) | inferred |
| 156 | 0x4bb410 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4bb414 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 158 | 0x4bb418 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 159 | 0x4bb418 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 160 | 0x4bb418 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021a, 8), (const, 0x40, 8) | inferred |
| 161 | 0x4bb41c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 162 | 0x4bb41c | (unique, 0x3b500, 8) = phi((unique, 0x100005a5, 8), (unique, 0x100005ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005a5, 8), (unique, 0x100005ad, 8) | inferred |
| 163 | 0x4bb41c | (unique, 0x100005a5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005a5, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x4bb41c | (unique, 0x100005ad, 8) = copy((unique, 0x100005cd, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100005cd, 8) | inferred |
| 165 | 0x4bb41c | (unique, 0x100005cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005cd, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x4bb420 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000572, 8) | exact |
| 167 | 0x4bb420 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 168 | 0x4bb420 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4bb420 | (unique, 0x10000232, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4bb420 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4bb420 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4bb420 | (unique, 0x10000572, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4bb420 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003aa, 8), (const, 0x4, 8) | inferred |
| 174 | 0x4bb428 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x4bb428 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 176 | 0x4bb428 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000242, 8), (const, 0x2a, 8) | inferred |
| 177 | 0x4bb42c | (register, 0x5020, 4) = float_sub((register, 0x5004, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5004, 4), (register, 0x5020, 4) | inferred |
| 178 | 0x4bb430 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x4bb434 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 180 | 0x4bb438 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x4bb438 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 182 | 0x4bb43c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2e, 1) | inferred |
| 183 | 0x4bb440 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x4bb444 | if ((register, 0x108, 1)) goto (ram, 0x4bb460, 1) |  | (ram, 0x4bb460, 1), (register, 0x108, 1) | inferred |
| 185 | 0x4bb44c | (register, 0x100, 1) = float_lessequal((const, 0x40800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40800000, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x4bb450 | if ((register, 0x100, 1)) goto (ram, 0x4bb390, 1) |  | (ram, 0x4bb390, 1), (register, 0x100, 1) | inferred |
| 187 | 0x4bb458 | *((unique, 0xbc00, 8)) = (const, 0x32, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x32, 1) | exact |
| 188 | 0x4bb458 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 189 | 0x4bb458 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000252, 8), (const, 0x2a, 8) | inferred |
| 190 | 0x4bb464 | (register, 0x100, 1) = float_lessequal((const, 0x40000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x4bb468 | if ((register, 0x100, 1)) goto (ram, 0x4bb390, 1) |  | (ram, 0x4bb390, 1), (register, 0x100, 1) | inferred |
| 192 | 0x4bb46c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x4bb46c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 194 | 0x4bb470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x4bb470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 196 | 0x4bb478 | *((unique, 0xbc00, 8)) = (const, 0xb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | exact |
| 197 | 0x4bb478 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 198 | 0x4bb478 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000272, 8), (const, 0x2a, 8) | inferred |
| 199 | 0x4bb480 | (register, 0x4048, 8) = int_and((unique, 0x100005d5, 8), (const, 0xffffffffffffffaf, 8)) | (register, 0x4048, 8) | (unique, 0x100005d5, 8), (const, 0xffffffffffffffaf, 8) | inferred |
| 200 | 0x4bb480 | (unique, 0x100005d5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100005d5, 8) | (register, 0x4050, 8) | inferred |
| 201 | 0x4bb484 | *((unique, 0xc200, 8)) = (unique, 0x100005dd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005dd, 8) | exact |
| 202 | 0x4bb484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 203 | 0x4bb484 | (unique, 0x100005dd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100005dd, 8) | (register, 0x4048, 8) | inferred |
| 204 | 0x4bb488 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4bb488 | if ((unique, 0x31600, 1)) goto (ram, 0x4bb4d0, 1) |  | (ram, 0x4bb4d0, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x4bb48c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x4bb48c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 208 | 0x4bb494 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 209 | 0x4bb494 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1fc, 4) | inferred |
| 210 | 0x4bb494 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1fc, 4) | inferred |
| 211 | 0x4bb494 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1fc, 4) | inferred |
| 212 | 0x4bb49c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 213 | 0x4bb49c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1ff, 4) | inferred |
| 214 | 0x4bb49c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ff, 4) | inferred |
| 215 | 0x4bb49c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ff, 4) | inferred |
| 216 | 0x4bb4ac | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 217 | 0x4bb4c0 | *((unique, 0x100005e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4) | exact |
| 218 | 0x4bb4c0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 219 | 0x4bb4c0 | (unique, 0x100002a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4bb4c0 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4bb4c0 | (unique, 0x100005e5, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100003d2, 8) | inferred |
| 222 | 0x4bb4c4 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 223 | 0x4bb4c4 | (unique, 0x100002aa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 224 | 0x4bb4c4 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4bb4c4 | (unique, 0x100003da, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4bb4c4 | (unique, 0x100005f5, 8) = (unique, 0x100005ed, 8) + (const, 0x4, 8) | (unique, 0x100005f5, 8) | (unique, 0x100005ed, 8), (const, 0x4, 8) | exact |
| 227 | 0x4bb4c4 | (unique, 0x100005ed, 8) = cast((unique, 0x100003da, 8)) | (unique, 0x100005ed, 8) | (unique, 0x100003da, 8) | inferred |
| 228 | 0x4bb4c4 | (unique, 0xbe00, 8) = cast((unique, 0x100005f5, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005f5, 8) | inferred |
| 229 | 0x4bb4c8 | *((unique, 0x100003ea, 8)) = (unique, 0x100005fd, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x100005fd, 8) | exact |
| 230 | 0x4bb4c8 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0x936b10, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0x936b10, 8) | inferred |
| 231 | 0x4bb4c8 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x4bb4c8 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 233 | 0x4bb4c8 | (unique, 0x100005fd, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x100005fd, 8) | (unique, 0x1000015a, 8) | inferred |
| 234 | 0x4bb4cc | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x10000605, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000605, 8), ... | inferred |
| 235 | 0x4bb4cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x221, 4) | inferred |
| 236 | 0x4bb4cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x221, 4) | inferred |
| 237 | 0x4bb4cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x221, 4) | inferred |
| 238 | 0x4bb4cc | (unique, 0x10000605, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000605, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 239 | 0x4bb4d0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 240 | 0x4bb4d0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 241 | 0x4bb4d0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 242 | 0x4bb4d8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 243 | 0x4bb4e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 244 | 0x4bb4e8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 245 | 0x4bb4e8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 246 | 0x4bb4e8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 247 | 0x4bb4e8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 248 | 0x4bb4e8 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 249 | 0x4bb4e8 | (unique, 0x10000615, 8) = (unique, 0x1000060d, 8) + (register, 0x40a0, 8) | (unique, 0x10000615, 8) | (unique, 0x1000060d, 8), (register, 0x40a0, 8) | exact |
| 250 | 0x4bb4e8 | (unique, 0x1000060d, 8) = cast((unique, 0x100002da, 8)) | (unique, 0x1000060d, 8) | (unique, 0x100002da, 8) | inferred |
| 251 | 0x4bb4e8 | (unique, 0xe300, 8) = cast((unique, 0x10000615, 8)) | (unique, 0xe300, 8) | (unique, 0x10000615, 8) | inferred |
| 252 | 0x4bb4ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4bb4ec | if ((unique, 0x31600, 1)) goto (ram, 0x4bb524, 1) |  | (ram, 0x4bb524, 1), (unique, 0x31600, 1) | inferred |
| 254 | 0x4bb4f0 | (unique, 0x1000061d, 8) = (register, 0x4040, 8) + (const, 0x538, 8) | (unique, 0x1000061d, 8) | (register, 0x4040, 8), (const, 0x538, 8) | exact |
| 255 | 0x4bb4f0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x4bb4f0 | (unique, 0xc200, 8) = cast((unique, 0x1000061d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061d, 8) | inferred |
| 257 | 0x4bb4f8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 258 | 0x4bb4f8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x240, 4) | inferred |
| 259 | 0x4bb4f8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x240, 4) | inferred |
| 260 | 0x4bb4f8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x240, 4) | inferred |
| 261 | 0x4bb500 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x4bb500 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x243, 4) | inferred |
| 263 | 0x4bb500 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x243, 4) | inferred |
| 264 | 0x4bb500 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x243, 4) | inferred |
| 265 | 0x4bb504 | (unique, 0x10000625, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x10000625, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 266 | 0x4bb504 | (unique, 0x23700, 8) = cast((unique, 0x10000625, 8)) | (unique, 0x23700, 8) | (unique, 0x10000625, 8) | inferred |
| 267 | 0x4bb514 | *((unique, 0x100003f2, 8)) = (unique, 0x1000062d, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f2, 8), (unique, 0x1000062d, 8) | exact |
| 268 | 0x4bb514 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0x936b10, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0x936b10, 8) | inferred |
| 269 | 0x4bb514 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x4bb514 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4bb514 | (unique, 0x1000062d, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x1000062d, 8) | (unique, 0x10000162, 8) | inferred |
| 272 | 0x4bb518 | *((unique, 0x10000635, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000635, 8), (const, 0x0, 4) | exact |
| 273 | 0x4bb518 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 274 | 0x4bb518 | (unique, 0x100002fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x4bb518 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 276 | 0x4bb518 | (unique, 0x10000635, 8) = cast((unique, 0x100003fa, 8)) | (unique, 0x10000635, 8) | (unique, 0x100003fa, 8) | inferred |
| 277 | 0x4bb51c | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 278 | 0x4bb51c | (unique, 0x10000302, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 279 | 0x4bb51c | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 280 | 0x4bb51c | (unique, 0x10000402, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 281 | 0x4bb51c | (unique, 0x10000645, 8) = (unique, 0x1000063d, 8) + (const, 0x4, 8) | (unique, 0x10000645, 8) | (unique, 0x1000063d, 8), (const, 0x4, 8) | exact |
| 282 | 0x4bb51c | (unique, 0x1000063d, 8) = cast((unique, 0x10000402, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000402, 8) | inferred |
| 283 | 0x4bb51c | (unique, 0xbe00, 8) = cast((unique, 0x10000645, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000645, 8) | inferred |
| 284 | 0x4bb520 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x1000064d, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000064d, 8), ... | inferred |
| 285 | 0x4bb520 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x25a, 4) | inferred |
| 286 | 0x4bb520 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x25a, 4) | inferred |
| 287 | 0x4bb520 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x25a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x25a, 4) | inferred |
| 288 | 0x4bb520 | (unique, 0x1000064d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000064d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 289 | 0x4bb524 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 290 | 0x4bb524 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 291 | 0x4bb524 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 292 | 0x4bb524 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 293 | 0x4bb528 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 294 | 0x4bb52c | if ((register, 0x108, 1)) goto (ram, 0x4bb4e8, 1) |  | (ram, 0x4bb4e8, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb268\n0x4bb2ac"]
    BB1["Block 1\n0x4bb2b0\n0x4bb2bc"]
    BB2["Block 2\n0x4bb2c0\n0x4bb2cc"]
    BB3["Block 3\n0x4bb3ac\n0x4bb3cc"]
    BB4["Block 4\n0x4bb2d0\n0x4bb378"]
    BB5["Block 5\n0x4bb3d0\n0x4bb408"]
    BB6["Block 6\n0x4bb408\n0x4bb408"]
    BB7["Block 7\n0x4bb408\n0x4bb41c"]
    BB8["Block 8\n0x4bb41c\n0x4bb41c"]
    BB9["Block 9\n0x4bb41c\n0x4bb444"]
    BB10["Block 10\n0x4bb460\n0x4bb468"]
    BB11["Block 11\n0x4bb46c\n0x4bb488"]
    BB12["Block 12\n0x4bb48c\n0x4bb4cc"]
    BB13["Block 13\n0x4bb4d0\n0x4bb4e4"]
    BB14["Block 14\n0x4bb4e8\n0x4bb4ec"]
    BB15["Block 15\n0x4bb4f0\n0x4bb520"]
    BB16["Block 16\n0x4bb524\n0x4bb52c"]
    BB17["Block 17\n0x4bb390\n0x4bb3a8"]
    BB18["Block 18\n0x4bb390\n0x4bb3a8"]
    BB19["Block 19\n0x4bb448\n0x4bb450"]
    BB20["Block 20\n0x4bb390\n0x4bb45c"]
    BB21["Block 21\n0x4bb390\n0x4bb3a8"]
    BB22["Block 22\n0x4bb37c\n0x4bb3a8"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB21
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB14
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bb268 | 0x4bb2ac | 0 | 2 |
| 1 | 0x4bb2b0 | 0x4bb2bc | 1 | 2 |
| 2 | 0x4bb2c0 | 0x4bb2cc | 1 | 2 |
| 3 | 0x4bb3ac | 0x4bb3cc | 1 | 1 |
| 4 | 0x4bb2d0 | 0x4bb378 | 1 | 1 |
| 5 | 0x4bb3d0 | 0x4bb408 | 2 | 2 |
| 6 | 0x4bb408 | 0x4bb408 | 1 | 1 |
| 7 | 0x4bb408 | 0x4bb41c | 2 | 2 |
| 8 | 0x4bb41c | 0x4bb41c | 1 | 1 |
| 9 | 0x4bb41c | 0x4bb444 | 2 | 2 |
| 10 | 0x4bb460 | 0x4bb468 | 1 | 2 |
| 11 | 0x4bb46c | 0x4bb488 | 1 | 2 |
| 12 | 0x4bb48c | 0x4bb4cc | 1 | 1 |
| 13 | 0x4bb4d0 | 0x4bb4e4 | 2 | 1 |
| 14 | 0x4bb4e8 | 0x4bb4ec | 2 | 2 |
| 15 | 0x4bb4f0 | 0x4bb520 | 1 | 1 |
| 16 | 0x4bb524 | 0x4bb52c | 2 | 2 |
| 17 | 0x4bb390 | 0x4bb3a8 | 1 | 0 |
| 18 | 0x4bb390 | 0x4bb3a8 | 1 | 0 |
| 19 | 0x4bb448 | 0x4bb450 | 1 | 2 |
| 20 | 0x4bb390 | 0x4bb45c | 1 | 0 |
| 21 | 0x4bb390 | 0x4bb3a8 | 1 | 0 |
| 22 | 0x4bb37c | 0x4bb3a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb268\n0x4bb2af"]
    BB1["Block 1\n0x4bb2b0\n0x4bb2bf"]
    BB2["Block 2\n0x4bb2c0\n0x4bb2cf"]
    BB3["Block 3\n0x4bb2d0\n0x4bb37b"]
    BB4["Block 4\n0x4bb37c\n0x4bb38f"]
    BB5["Block 5\n0x4bb390\n0x4bb3ab"]
    BB6["Block 6\n0x4bb3ac\n0x4bb3cf"]
    BB7["Block 7\n0x4bb3d0\n0x4bb447"]
    BB8["Block 8\n0x4bb448\n0x4bb453"]
    BB9["Block 9\n0x4bb454\n0x4bb45f"]
    BB10["Block 10\n0x4bb460\n0x4bb46b"]
    BB11["Block 11\n0x4bb46c\n0x4bb48b"]
    BB12["Block 12\n0x4bb48c\n0x4bb4cf"]
    BB13["Block 13\n0x4bb4d0\n0x4bb4e7"]
    BB14["Block 14\n0x4bb4e8\n0x4bb4ef"]
    BB15["Block 15\n0x4bb4f0\n0x4bb523"]
    BB16["Block 16\n0x4bb524\n0x4bb52f"]
    BB17["Block 17\n0x4bb530\n0x4bb533"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bb268 | 0x4bb2af | 18 |
| 1 | 0x4bb2b0 | 0x4bb2bf | 4 |
| 2 | 0x4bb2c0 | 0x4bb2cf | 4 |
| 3 | 0x4bb2d0 | 0x4bb37b | 43 |
| 4 | 0x4bb37c | 0x4bb38f | 5 |
| 5 | 0x4bb390 | 0x4bb3ab | 7 |
| 6 | 0x4bb3ac | 0x4bb3cf | 9 |
| 7 | 0x4bb3d0 | 0x4bb447 | 30 |
| 8 | 0x4bb448 | 0x4bb453 | 3 |
| 9 | 0x4bb454 | 0x4bb45f | 3 |
| 10 | 0x4bb460 | 0x4bb46b | 3 |
| 11 | 0x4bb46c | 0x4bb48b | 8 |
| 12 | 0x4bb48c | 0x4bb4cf | 17 |
| 13 | 0x4bb4d0 | 0x4bb4e7 | 6 |
| 14 | 0x4bb4e8 | 0x4bb4ef | 2 |
| 15 | 0x4bb4f0 | 0x4bb523 | 13 |
| 16 | 0x4bb524 | 0x4bb52f | 3 |
| 17 | 0x4bb530 | 0x4bb533 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 9 | 19 |
| 9 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSteerAngle | float * |
| parameter | pCar | CVehicle * |
| parameter | pBrakePedal | float * |
| parameter | pGasPedal | float * |
| parameter | pHandBrake | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x4b7884, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100005e5, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003ea, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100003f2, 8) |
| global_write | addr: (unique, 0x10000635, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |

## Call Graph

```mermaid
flowchart LR
    SteerAICarParkParallel["SteerAICarParkParallel"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAICarParkParallel
    Normalise_callee["Normalise"]
    SteerAICarParkParallel -->|"call"| Normalise_callee
    None_callee[""]
    SteerAICarParkParallel -->|"call"| None_callee
    None_callee[""]
    SteerAICarParkParallel -->|"call"| None_callee
    SteerAICarWithPhysicsHeadingForTarget_callee["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarParkParallel -->|"call"| SteerAICarWithPhysicsHeadingForTarget_callee
    operator_new_callee["operator_new"]
    SteerAICarParkParallel -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    SteerAICarParkParallel -->|"call"| CTaskComplex_callee
    SetTask_callee["SetTask"]
    SteerAICarParkParallel -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    SteerAICarParkParallel -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    SteerAICarParkParallel -->|"call"| CTaskComplex_callee
    SetTask_callee["SetTask"]
    SteerAICarParkParallel -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4bb354` | No | Yes | Normalise |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4bb36c` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4bb3c8` | No | No |  |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` | `0x4bb3f4` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x4bb494` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x4bb49c` | No | Yes | CTaskComplex |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4bb4cc` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x4bb4f8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x4bb500` | No | Yes | CTaskComplex |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4bb520` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871500` | — | — | INDIRECTION | No | Yes |
| `0x8b3268` | — | — | DATA | No | Yes |
| `0x4b69bc` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

