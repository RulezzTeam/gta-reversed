# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskGoToVehicleAndLean::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e920` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGoToVehicleAndLean` |
| **Class** | `CTaskGoToVehicleAndLean` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x72e920` .. `0x72ea0f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3781
DWARF DIE: f9df8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72e920
 * Qualified namespace: CTaskGoToVehicleAndLean
 * Class / struct (namespace): CTaskGoToVehicleAndLean
 * Signature: CTask * CreateFirstSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcTargetPos @ 0x72ea10 | CTaskGoToVehicleAndLean
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskGoToVehicleAndLean * | CTaskGoToVehicleAndLean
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
 * TYPE: CPed * | CPed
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3781
   DWARF DIE: f9df8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed)
    */

CTask * __thiscall
CTaskGoToVehicleAndLean::CreateFirstSubTask(CTaskGoToVehicleAndLean *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CTaskComplexGoToPointAndStandStill *this_00;
  CTask *pCVar2;
  CVehicle *pCVar3;
  CMatrix *pCVar4;
  CVehicleFlags CVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  
  pCVar3 = this->m_pVehicle;
  if (pCVar3 != (CVehicle *)0x0) {
    CVar5 = pCVar3->m_nVehicleFlags;
    if (((ulong)CVar5 >> 0x30 & 1) == 0) {
      pCVar3->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar5 | 0x1000000000000);
      CVar9 = CalcTargetPos(this,pPed);
      (this->m_targetPos).super_RwV3d.x = CVar9.super_RwV3d.x;
      (this->m_targetPos).super_RwV3d.y = CVar9.super_RwV3d.y;
      (this->m_targetPos).super_RwV3d.z = CVar9.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar7 = CVar9.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
      fVar6 = CVar9.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar8 = CVar9.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
      if (fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8 < 1.0) {
        return (CTask *)0x0;
      }
      this_00 = CTask::operator_new(0x38);
      CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                (this_00,4,&this->m_targetPos,0.05,2.0,false,true);
      return (CTask *)this_00;
    }
                    /* Begin: inline void DoTidyUp(CTaskGoToVehicleAndLean * this, CPed * pPed) */
    pCVar3->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar5 & 0xfffeffffffffffff);
  }
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
  if (pCVar2 != (CTask *)0x0) {
    (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,2,0);
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72e930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72e938` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x72e938` | **CBRANCH** | `` | `(ram, 0x72e9dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72e93c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x72e93c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72e940` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x100001e6, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x72e940` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 8 | `0x72e940` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x72e940` | **CBRANCH** | `` | `(ram, 0x72e9d4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72e940` | **CAST** | `(unique, 0x100001e6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 11 | `0x72e944` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100001ee, 8), (const, 0x1000000000000, 8)` | Bitwise OR |
| 12 | `0x72e944` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 13 | `0x72e950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f6, 8)` | Store value to memory address |
| 14 | `0x72e950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72e950` | **CAST** | `(unique, 0x100001f6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 16 | `0x72e954` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x72ea10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x72e954` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x72e954` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x72e954` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x72e958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 21 | `0x72e958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 22 | `0x72e958` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72e958` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72e958` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72e958` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72e958` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000073, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72e958` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72e95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 29 | `0x72e95c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72e95c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72e95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72e960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x72e960` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72e960` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72e960` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72e960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72e964` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72e964` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72e964` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72e964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72e968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72e96c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x72e970` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x72e970` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001d6, 8), (unique, 0x100001de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x72e970` | **COPY** | `(unique, 0x100001d6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x72e970` | **COPY** | `(unique, 0x100001de, 8)` | `(unique, 0x100001fe, 8)` | Direct copy/assignment of a value |
| 47 | `0x72e970` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x72e974` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 49 | `0x72e974` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x72e974` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x72e974` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72e974` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72e974` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000143, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72e974` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72e974` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x72e978` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x72e978` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72e978` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x72e978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x72e97c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 61 | `0x72e980` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 62 | `0x72e984` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 63 | `0x72e988` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 64 | `0x72e98c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x72e98c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x72e990` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 67 | `0x72e990` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x72e998` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 69 | `0x72e99c` | **CBRANCH** | `` | `(ram, 0x72e9fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x72e9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x72e9a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 72 | `0x72e9cc` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 73 | `0x72e9d4` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x1000020e, 8), (const, 0xfffeffffffffffff, 8)` | Bitwise AND |
| 74 | `0x72e9d4` | **CAST** | `(unique, 0x1000020e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 75 | `0x72e9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000216, 8)` | Store value to memory address |
| 76 | `0x72e9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x72e9d8` | **CAST** | `(unique, 0x10000216, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 78 | `0x72e9dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x72e9dc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72e9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x72e9e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x72e9e0` | **CBRANCH** | `` | `(ram, 0x72e9fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x72e9e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 84 | `0x72e9e4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72e9f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x72e9f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x72e9f8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 88 | `0x72ea04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x72ea04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 90 | `0x72ea04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x72ea0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 92 | `0x72ea0c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000206, 8)` | Return from current function |
| 93 | `0x72ea0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 94 | `0x72ea0c` | **CAST** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 46 | 628 | 582 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 21 | 641 | 620 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 190 | 645 | 455 |
| this_00 | (register, 0x4000, 8) | ? | — | 147 | 651 | 504 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 256 | 635 | 379 |
| pCVar1 | (unique, 0x100001d6, 8) | ? | — | 256 | 658 | 402 |
| pCVar1 | (unique, 0x100001de, 8) | ? | — | 256 | 659 | 403 |
| this | (register, 0x4000, 8) | ? | — | 38 | 642 | 604 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 38 | 215 | 177 |
| fVar8 | (register, 0x5040, 4) | ? | — | 108 | 115 | 7 |
| fVar7 | (register, 0x5020, 4) | ? | — | 93 | 103 | 10 |
| fVar6 | (register, 0x5000, 4) | ? | — | 98 | 113 | 15 |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 621 | 583 |
| CVar5 | (register, 0x4048, 8) | ? | — | 26 | 665 | 639 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGoToVehicleAndLean * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| this | CTaskGoToVehicleAndLean * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x72e970 | PTRSUB@0x72e974, PTRSUB@0x72e974, PTRSUB@0x72e978 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 51

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72e920 | — |
| block_1 | BlockNode | B1 | 0x72e93c | — |
| block_2 | BlockNode | B2 | 0x72e944 | — |
| block_3 | BlockNode | B3 | 0x72e970 | — |
| block_4 | BlockNode | B4 | 0x72e970 | — |
| block_5 | BlockNode | B5 | 0x72e9a0 | — |
| block_6 | BlockNode | B6 | 0x72e9fc | — |
| block_7 | BlockNode | B7 | 0x72e9d4 | — |
| block_8 | BlockNode | B8 | 0x72e9dc | — |
| block_9 | BlockNode | B9 | 0x72e9e4 | — |
| block_10 | BlockNode | B10 | 0x72e9fc | — |
| stmt_0 | StmtNode | load | 0x72e930 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72e930 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72e938 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x72e938 | 3 |
| expr_7 | ExprNode | None (ram, 0x72e9dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x72e93c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72e93c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72e940 | 6 |
| expr_13 | ExprNode | (unique, 0x30500, 8) (unique, 0x100001e6, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x72e940 | 7 |
| expr_15 | ExprNode | (unique, 0x30600, 8) (unique, 0x30500, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72e940 | 8 |
| expr_17 | ExprNode | (unique, 0x30800, 1) (unique, 0x30600, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x72e940 | 9 |
| expr_19 | ExprNode | None (ram, 0x72e9d4, 1), (unique, 0x30800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x72e940 | 10 |
| expr_21 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72e944 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x100001ee, 8), (const, 0x1000000000000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72e944 | 12 |
| expr_25 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | store | 0x72e950 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72e950 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72e950 | 15 |
| expr_31 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | call | 0x72e954 | 16 |
| expr_33 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x72ea10, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_34 | StmtNode | assignment | 0x72e954 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x72e954 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x72e954 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x72e958 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | store | 0x72e958 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x72e958 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72e958 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72e958 | 24 |
| expr_49 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72e958 | 25 |
| expr_51 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72e958 | 26 |
| expr_53 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000073, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72e958 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x72e95c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x72e95c | 29 |
| expr_59 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72e95c | 30 |
| expr_61 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72e95c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x72e960 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72e960 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72e960 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72e960 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72e960 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72e964 | 37 |
| expr_75 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72e964 | 38 |
| expr_77 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72e964 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72e964 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72e968 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72e96c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x72e970 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x72e970 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001d6, 8), (unique, 0x100001de, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72e970 | 45 |
| expr_91 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72e970 | 46 |
| expr_93 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72e970 | 47 |
| expr_95 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | load | 0x72e974 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_98 | StmtNode | load | 0x72e974 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72e974 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72e974 | 51 |
| expr_103 | ExprNode | (unique, 0x10000133, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72e974 | 52 |
| expr_105 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72e974 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000143, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72e974 | 54 |
| expr_109 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72e974 | 55 |
| expr_111 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x72e978 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72e978 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72e978 | 58 |
| expr_117 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72e978 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72e97c | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x72e980 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x72e984 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x72e988 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x72e98c | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x72e98c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x72e990 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x72e990 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x72e998 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x72e99c | 69 |
| expr_139 | ExprNode | None (ram, 0x72e9fc, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x72e9a4 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | call | 0x72e9a8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_144 | StmtNode | call | 0x72e9cc | 72 |
| expr_145 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x2... | — | — |
| stmt_146 | StmtNode | assignment | 0x72e9d4 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (unique, 0x1000020e, 8), (const, 0xfffeffffffffffff, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72e9d4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4048, 8) | — | — |
| stmt_150 | StmtNode | store | 0x72e9d8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000216, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72e9d8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72e9d8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000216, 8) (register, 0x4048, 8) | — | — |
| stmt_156 | StmtNode | load | 0x72e9dc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72e9dc | 79 |
| expr_159 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72e9dc | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x72e9e0 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x72e9e0 | 82 |
| expr_165 | ExprNode | None (ram, 0x72e9fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | load | 0x72e9e4 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72e9e4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x72e9f4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72e9f4 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x72e9f8 | 87 |
| expr_175 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_176 | StmtNode | assignment | 0x72ea04 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72ea04 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72ea04 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | return | 0x72ea0c | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | return | 0x72ea0c | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (unique, 0x10000206, 8) | — | — |
| stmt_186 | StmtNode | return | 0x72ea0c | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72ea0c | 94 |
| expr_189 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72e930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72e930 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x72e938 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72e938 | if ((unique, 0x31600, 1)) goto (ram, 0x72e9dc, 1) |  | (ram, 0x72e9dc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x72e93c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x72e93c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 6 | 0x72e940 | (unique, 0x30500, 8) = int_right((unique, 0x100001e6, 8), (const, 0x30, 4)) | (unique, 0x30500, 8) | (unique, 0x100001e6, 8), (const, 0x30, 4) | inferred |
| 7 | 0x72e940 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 8 | 0x72e940 | (unique, 0x30800, 1) = int_equal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72e940 | if ((unique, 0x30800, 1)) goto (ram, 0x72e9d4, 1) |  | (ram, 0x72e9d4, 1), (unique, 0x30800, 1) | inferred |
| 10 | 0x72e940 | (unique, 0x100001e6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001e6, 8) | (register, 0x4048, 8) | inferred |
| 11 | 0x72e944 | (register, 0x4048, 8) = int_or((unique, 0x100001ee, 8), (const, 0x1000000000000, 8)) | (register, 0x4048, 8) | (unique, 0x100001ee, 8), (const, 0x1000000000000, 8) | inferred |
| 12 | 0x72e944 | (unique, 0x100001ee, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ee, 8) | (register, 0x4048, 8) | inferred |
| 13 | 0x72e950 | *((unique, 0xc200, 8)) = (unique, 0x100001f6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f6, 8) | exact |
| 14 | 0x72e950 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 15 | 0x72e950 | (unique, 0x100001f6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001f6, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x72e954 | (VARIABLE, 0x0, 12) = (ram, 0x72ea10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x72ea10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x72e954 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 18 | 0x72e954 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 19 | 0x72e954 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 20 | 0x72e958 | *((unique, 0x100001b3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (register, 0x5000, 4) | exact |
| 21 | 0x72e958 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 22 | 0x72e958 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x72e958 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72e958 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x72e958 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72e958 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000073, 8), (const, 0x4, 8) | inferred |
| 27 | 0x72e958 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x72e95c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 29 | 0x72e95c | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x72e95c | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72e95c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 32 | 0x72e960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x72e960 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x72e960 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72e960 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 36 | 0x72e960 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x18, 8) | inferred |
| 37 | 0x72e964 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x72e964 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 39 | 0x72e964 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 40 | 0x72e964 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 41 | 0x72e968 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 42 | 0x72e96c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x72e970 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x72e970 | (unique, 0x3b500, 8) = phi((unique, 0x100001d6, 8), (unique, 0x100001de, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001d6, 8), (unique, 0x100001de, 8) | inferred |
| 45 | 0x72e970 | (unique, 0x100001d6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d6, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x72e970 | (unique, 0x100001de, 8) = copy((unique, 0x100001fe, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001fe, 8) | inferred |
| 47 | 0x72e970 | (unique, 0x100001fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fe, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x72e974 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 49 | 0x72e974 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x72e974 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x72e974 | (unique, 0x10000133, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x72e974 | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 53 | 0x72e974 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000143, 8), (const, 0x4, 8) | inferred |
| 54 | 0x72e974 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 55 | 0x72e974 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 56 | 0x72e978 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x72e978 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x72e978 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 59 | 0x72e978 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 60 | 0x72e97c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 61 | 0x72e980 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x72e984 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x72e988 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 64 | 0x72e98c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x72e98c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x72e990 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x72e990 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x72e998 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 69 | 0x72e99c | if ((register, 0x100, 1)) goto (ram, 0x72e9fc, 1) |  | (ram, 0x72e9fc, 1), (register, 0x100, 1) | inferred |
| 70 | 0x72e9a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 71 | 0x72e9a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 72 | 0x72e9cc | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x23700, 8), (const, 0x3d4ccccd, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 73 | 0x72e9d4 | (register, 0x4048, 8) = int_and((unique, 0x1000020e, 8), (const, 0xfffeffffffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x1000020e, 8), (const, 0xfffeffffffffffff, 8) | inferred |
| 74 | 0x72e9d4 | (unique, 0x1000020e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000020e, 8) | (register, 0x4048, 8) | inferred |
| 75 | 0x72e9d8 | *((unique, 0xc200, 8)) = (unique, 0x10000216, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000216, 8) | exact |
| 76 | 0x72e9d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 77 | 0x72e9d8 | (unique, 0x10000216, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000216, 8) | (register, 0x4048, 8) | inferred |
| 78 | 0x72e9dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x72e9dc | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x72e9dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8), (const, 0x10, 8) | inferred |
| 81 | 0x72e9e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x72e9e0 | if ((unique, 0x31600, 1)) goto (ram, 0x72e9fc, 1) |  | (ram, 0x72e9fc, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x72e9e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 84 | 0x72e9e4 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x72e9f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x72e9f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 87 | 0x72e9f8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 88 | 0x72ea04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x72ea04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x72ea04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x72ea0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x72ea0c | return (unique, 0x10000206, 8) |  | (const, 0x0, 8), (unique, 0x10000206, 8) | inferred |
| 93 | 0x72ea0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x72ea0c | (unique, 0x10000206, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x72e920\n0x72e938"]
    BB1["Block 1\n0x72e93c\n0x72e940"]
    BB2["Block 2\n0x72e944\n0x72e970"]
    BB3["Block 3\n0x72e970\n0x72e970"]
    BB4["Block 4\n0x72e970\n0x72e99c"]
    BB5["Block 5\n0x72e9a0\n0x72ea0c"]
    BB6["Block 6\n0x72e9fc\n0x72ea0c"]
    BB7["Block 7\n0x72e9d4\n0x72e9d8"]
    BB8["Block 8\n0x72e9dc\n0x72e9e0"]
    BB9["Block 9\n0x72e9e4\n0x72e9f8"]
    BB10["Block 10\n0x72e9fc\n0x72ea0c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e920 | 0x72e938 | 0 | 2 |
| 1 | 0x72e93c | 0x72e940 | 1 | 2 |
| 2 | 0x72e944 | 0x72e970 | 1 | 2 |
| 3 | 0x72e970 | 0x72e970 | 1 | 1 |
| 4 | 0x72e970 | 0x72e99c | 2 | 2 |
| 5 | 0x72e9a0 | 0x72ea0c | 1 | 0 |
| 6 | 0x72e9fc | 0x72ea0c | 1 | 0 |
| 7 | 0x72e9d4 | 0x72e9d8 | 1 | 1 |
| 8 | 0x72e9dc | 0x72e9e0 | 2 | 2 |
| 9 | 0x72e9e4 | 0x72e9f8 | 1 | 1 |
| 10 | 0x72e9fc | 0x72ea0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x72e920\n0x72e93b"]
    BB1["Block 1\n0x72e93c\n0x72e943"]
    BB2["Block 2\n0x72e944\n0x72e99f"]
    BB3["Block 3\n0x72e9a0\n0x72e9d3"]
    BB4["Block 4\n0x72e9d4\n0x72e9db"]
    BB5["Block 5\n0x72e9dc\n0x72e9e3"]
    BB6["Block 6\n0x72e9e4\n0x72e9fb"]
    BB7["Block 7\n0x72e9fc\n0x72e9ff"]
    BB8["Block 8\n0x72ea00\n0x72ea0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72e920 | 0x72e93b | 7 |
| 1 | 0x72e93c | 0x72e943 | 2 |
| 2 | 0x72e944 | 0x72e99f | 23 |
| 3 | 0x72e9a0 | 0x72e9d3 | 13 |
| 4 | 0x72e9d4 | 0x72e9db | 2 |
| 5 | 0x72e9dc | 0x72e9e3 | 2 |
| 6 | 0x72e9e4 | 0x72e9fb | 6 |
| 7 | 0x72e9fc | 0x72e9ff | 1 |
| 8 | 0x72ea00 | 0x72ea0f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGoToVehicleAndLean * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x72ea10, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000206 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CalcTargetPos_callee["CalcTargetPos"]
    CreateFirstSubTask -->|"call"| CalcTargetPos_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateFirstSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcTargetPos` | `CTaskGoToVehicleAndLean` | `0x72ea10` | `0x72e954` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72e9a8` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x72e9cc` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e9f8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8825b0` | — | — | INDIRECTION | No | Yes |
| `0x8f93c8` | — | — | DATA | No | Yes |
| `0x938bf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskGoToVehicleAndLean::CreateFirstSubTask | CTaskGoToVehicleAndLean | WRITE | Yes | Yes |

## Class Context: `CTaskGoToVehicleAndLean`

```mermaid
classDiagram
    class CTaskGoToVehicleAndLean {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        int32 m_time
        bool8 m_animsReferenced
        bool8 m_onRHS
        CTaskGoToVehicleAndLean()
        ~CTaskGoToVehicleAndLean()
        CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b90`
