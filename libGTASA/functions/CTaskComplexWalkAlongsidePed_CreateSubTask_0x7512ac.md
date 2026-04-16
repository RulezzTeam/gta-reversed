# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexWalkAlongsidePed::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7512ac` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexWalkAlongsidePed * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkAlongsidePed` |
| **Class** | `CTaskComplexWalkAlongsidePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x7512ac` .. `0x7513f7` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1503
DWARF DIE: 101a69f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexWalkAlongsidePed * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7512ac
 * Qualified namespace: CTaskComplexWalkAlongsidePed
 * Class / struct (namespace): CTaskComplexWalkAlongsidePed
 * Signature: CTask * CreateSubTask(CTaskComplexWalkAlongsidePed * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * * | CTask
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CTaskComplexWalkAlongsidePed * | CTaskComplexWalkAlongsidePed
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:1503
   DWARF DIE: 101a69f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexWalkAlongsidePed * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexWalkAlongsidePed::CreateSubTask
          (CTaskComplexWalkAlongsidePed *this,int iSubTaskType,CPed *pPed)

{
  CTaskComplexLeaveCar *this_00;
  byte bVar1;
  CTask *pCVar2;
  CPed *this_01;
  CTask **ppCVar3;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0xcb) {
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill
              ((CTaskSimpleStandStill *)this_00,10,false,false,8.0);
  }
  else if (iSubTaskType == 0x38b) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEntitySeekPosCalculatorXYOffset
                       seekPosCalculator@[???] */
    this_00 = CTask::operator_new(0x70);
    this_01 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorXYOffset(CEntitySeekPosCalculatorXYOffset * this) */
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntity_00931950;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    this_00->m_pTargetVehicle = (CVehicle *)this_01;
    this_00->m_iTargetDoor = 50000;
    this_00->m_iDelayTime = 1000;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00->m_fDieAnimBlendDelta = 0;
    this_00->m_nDoorFlagsSet = '\0';
    this_00->m_nNumGettingInSet = '\0';
    *(undefined2 *)&this_00->field_0x3a = 0;
    this_00->m_dieAnim = ANIM_STD_WALK;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00->field_0x4c = 0;
    this_00->m_fDieAnimSpeed = 0.0;
    this_00->m_bIsInAir = '\0';
    *(undefined3 *)&this_00->field_0x49 = 0;
    this_00[1].super_CTaskComplex.super_CTask._vptr_CTask =
         (_func_int **)&PTR_ComputeEntitySeekPos_0093b5f8;
    this_00->m_pTaskUtilityLineUpPedWithCar = (CTaskUtilityLineUpPedWithCar *)0x4000000000000000;
    this_00->m_bSensibleLeaveCar = false;
    this_00->m_bForceGetOut = false;
    this_00->m_bDie = false;
    *(undefined5 *)&this_00->field_0x2b = 0x40a000003f;
    ppCVar3 = &this_00[1].super_CTaskComplex.super_CTask.m_pParent;
    *ppCVar3 = (CTask *)0x0;
    bVar1 = *(byte *)((long)&this_00[1].m_pTargetVehicle + 4);
    *(undefined4 *)&this_00[1].super_CTaskComplex.m_pSubTask = 0;
    *(undefined4 *)&this_00[1].m_pTargetVehicle = 6;
    bVar1 = bVar1 & 0xf0;
    *(byte *)((long)&this_00[1].m_pTargetVehicle + 4) = bVar1;
    if (this_01 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00->m_pTargetVehicle);
      bVar1 = *(byte *)((long)&this_00[1].m_pTargetVehicle + 4);
    }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntitySeekPosCalculatorXYOffset * seekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorXYOffset *
                       operator=(CEntitySeekPosCalculatorXYOffset * this,
                       CEntitySeekPosCalculatorXYOffset * ) */
    pCVar2 = *(CTask **)&(this->m_Offset).super_RwV3d;
                    /* Begin: inline void
                       SetTrackingEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> *
                       this, bool b) */
                    /* Begin: inline void
                       SetMaximumMoveState(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, int m) */
    *(RwReal *)&this_00[1].super_CTaskComplex.m_pSubTask = (this->m_Offset).super_RwV3d.z;
    *ppCVar3 = pCVar2;
    *(byte *)((long)&this_00[1].m_pTargetVehicle + 4) = bVar1 | 8;
    *(undefined4 *)&this_00[1].m_pTargetVehicle = 7;
  }
  else if (iSubTaskType == 0x2c0) {
    this_00 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
  }
  else {
    this_00 = (CTaskComplexLeaveCar *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7512c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 1 | `0x7512c8` | **CBRANCH** | `` | `(ram, 0x751304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7512cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 3 | `0x7512d0` | **CBRANCH** | `` | `(ram, 0x751328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7512d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 5 | `0x7512d8` | **CBRANCH** | `` | `(ram, 0x7513e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7512e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 7 | `0x7512e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7512e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7512fc` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 10 | `0x751300` | **BRANCH** | `` | `(ram, 0x7513e4, 1)` | Unconditional jump to target address |
| 11 | `0x751308` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 12 | `0x751320` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000284, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 13 | `0x751320` | **CAST** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x751324` | **BRANCH** | `` | `(ram, 0x7513e4, 1)` | Unconditional jump to target address |
| 15 | `0x75132c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 16 | `0x751330` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x751330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x751338` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000028c, 8)` | Direct function call |
| 19 | `0x751338` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x751364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x10000294, 8)` | Store value to memory address |
| 21 | `0x751364` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x931950, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x751364` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x751364` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x751364` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x751364` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 26 | `0x751370` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000029c, 8)` | Store value to memory address |
| 27 | `0x751370` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x751370` | **CAST** | `(unique, 0x1000029c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 29 | `0x751374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0xc350, 4)` | Store value to memory address |
| 30 | `0x751374` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x751374` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x751374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 33 | `0x751378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 2)` | Store value to memory address |
| 34 | `0x751378` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x751378` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 36 | `0x75137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x75137c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75137c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x75137c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x75137c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x75137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x75137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x75137c` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 45 | `0x751380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (const, 0x0, 2)` | Store value to memory address |
| 46 | `0x751380` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x751380` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 48 | `0x751384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x751384` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x751384` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x751384` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x751384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x751384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (const, 0x0, 3)` | Store value to memory address |
| 54 | `0x751384` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 55 | `0x751388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100002c4, 8)` | Store value to memory address |
| 56 | `0x751388` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x93b5f8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x751388` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x751388` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x751388` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x751388` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x751388` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 62 | `0x75138c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x400000000000000...` | Store value to memory address |
| 63 | `0x75138c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x75138c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75138c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75138c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x75138c` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x75138c` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x75138c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x75138c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x75138c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x40a000003f, 5)` | Store value to memory address |
| 72 | `0x75138c` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 73 | `0x751390` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x751390` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x751390` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x751390` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x751390` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x751394` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x751394` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x751394` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x751394` | **INT_ADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x4, 8)` | Integer addition |
| 82 | `0x751394` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 83 | `0x751394` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 84 | `0x75139c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x75139c` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x75139c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x75139c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x75139c` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 89 | `0x7513a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x6, 4)` | Store value to memory address |
| 90 | `0x7513a0` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7513a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7513a0` | **CAST** | `(unique, 0x100002ec, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 93 | `0x7513a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 94 | `0x7513a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 95 | `0x7513a8` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7513a8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7513a8` | **INT_ADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x4, 8)` | Integer addition |
| 98 | `0x7513a8` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 99 | `0x7513a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 100 | `0x7513ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x7513ac` | **CBRANCH** | `` | `(ram, 0x7513bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7513b4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000304, 8), (unique, 0x1000030c, 8)` | Direct function call |
| 103 | `0x7513b4` | **CAST** | `(unique, 0x10000304, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 104 | `0x7513b4` | **CAST** | `(unique, 0x1000030c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 105 | `0x7513b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x7513b8` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7513b8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7513b8` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0x4, 8)` | Integer addition |
| 109 | `0x7513b8` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 110 | `0x7513b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 111 | `0x7513bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x7513bc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24300, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7513bc` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7513bc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7513bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7513c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000324, 8)` | Load value from memory address |
| 117 | `0x7513c0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7513c0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7513c0` | **CAST** | `(unique, 0x10000324, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 120 | `0x7513c4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(register, 0x4040, 1), (const, 0x8, 1)` | Bitwise OR |
| 121 | `0x7513cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 122 | `0x7513cc` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7513cc` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7513cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7513cc` | **CAST** | `(unique, 0x1000032c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 126 | `0x7513d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4050, 8)` | Store value to memory address |
| 127 | `0x7513d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 128 | `0x7513d4` | **PTRADD** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7513d4` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7513d4` | **INT_ADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x4, 8)` | Integer addition |
| 131 | `0x7513d4` | **CAST** | `(unique, 0x10000334, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 132 | `0x7513d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 133 | `0x7513d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x7, 4)` | Store value to memory address |
| 134 | `0x7513d8` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7513d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7513d8` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 137 | `0x7513dc` | **BRANCH** | `` | `(ram, 0x7513e4, 1)` | Unconditional jump to target address |
| 138 | `0x7513e0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x7513e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 140 | `0x7513e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7513f4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000034c, 8)` | Return from current function |
| 142 | `0x7513f4` | **CAST** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar3 | (register, 0x40b0, 8) | ? | — | 169 | 660 | 491 |
| this_01 | (register, 0x40a8, 8) | ? | — | 106 | 700 | 594 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 198 | 207 | 9 |
| pPed | (register, 0x4010, 8) | ? | — | 608 | 608 | 0 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 185 | 536 | 351 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 192 | 536 | 344 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 171 | 533 | 362 |
| bVar1 | (register, 0x4040, 1) | ? | — | 536 | 538 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 31 | 54 | 23 |
| this | (register, 0x4000, 8) | ? | — | 609 | 640 | 31 |
| this_00 | (register, 0x4000, 8) | ? | — | 63 | 475 | 412 |
| this_00 | (register, 0x4000, 8) | ? | — | 104 | 685 | 581 |
| this_00 | (register, 0x4000, 8) | ? | — | 216 | 684 | 468 |
| this_00 | (register, 0x4098, 8) | ? | — | 77 | 475 | 398 |
| this_00 | (register, 0x4098, 8) | ? | — | 99 | 475 | 376 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexWalkAlongsidePed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4040, 1) | 0x7513bc | INT_OR@0x7513c4 |
| this_00 | (register, 0x4098, 8) | 0x7513e4 | COPY@0x7513e4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 66

## Decompiler AST

Nodes: 297 | Edges: 296

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7512ac | — |
| block_1 | BlockNode | B1 | 0x751304 | — |
| block_2 | BlockNode | B2 | 0x7512cc | — |
| block_3 | BlockNode | B3 | 0x751328 | — |
| block_4 | BlockNode | B4 | 0x7513b0 | — |
| block_5 | BlockNode | B5 | 0x7513bc | — |
| block_6 | BlockNode | B6 | 0x7512d4 | — |
| block_7 | BlockNode | B7 | 0x7513e0 | — |
| block_8 | BlockNode | B8 | 0x7512dc | — |
| block_9 | BlockNode | B9 | 0x7513e4 | — |
| stmt_0 | StmtNode | assignment | 0x7512c0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7512c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x751304, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7512cc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7512d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x751328, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7512d4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7512d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x7513e0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7512e0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7512e4 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7512e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7512fc | 9 |
| expr_19 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_20 | StmtNode | branch | 0x751300 | 10 |
| expr_21 | ExprNode | None (ram, 0x7513e4, 1) | — | — |
| stmt_22 | StmtNode | call | 0x751308 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | call | 0x751320 | 12 |
| expr_25 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000284, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x751320 | 13 |
| expr_27 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x751324 | 14 |
| expr_29 | ExprNode | None (ram, 0x7513e4, 1) | — | — |
| stmt_30 | StmtNode | call | 0x75132c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_32 | StmtNode | load | 0x751330 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x751330 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | call | 0x751338 | 18 |
| expr_37 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000028c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x751338 | 19 |
| expr_39 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x751364 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x10000294, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x751364 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x931950, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x751364 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x751364 | 23 |
| expr_47 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x751364 | 24 |
| expr_49 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x751364 | 25 |
| expr_51 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x751370 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000029c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x751370 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x751370 | 28 |
| expr_57 | ExprNode | (unique, 0x1000029c, 8) (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x751374 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0xc350, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x751374 | 30 |
| expr_61 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x751374 | 31 |
| expr_63 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | store | 0x751374 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x3e8, 4) | — | — |
| stmt_66 | StmtNode | store | 0x751378 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x751378 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x751378 | 35 |
| expr_71 | ExprNode | (unique, 0x100002a4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | store | 0x75137c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x75137c | 37 |
| expr_75 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75137c | 38 |
| expr_77 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75137c | 39 |
| expr_79 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75137c | 40 |
| expr_81 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_82 | StmtNode | store | 0x75137c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x75137c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | store | 0x75137c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x75137c | 44 |
| expr_89 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x751380 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b4, 8), (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x751380 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x751380 | 47 |
| expr_95 | ExprNode | (unique, 0x100002b4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | store | 0x751384 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x751384 | 49 |
| expr_99 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x751384 | 50 |
| expr_101 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x751384 | 51 |
| expr_103 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_104 | StmtNode | store | 0x751384 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x751384 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (const, 0x0, 3) | — | — |
| stmt_108 | StmtNode | assignment | 0x751384 | 54 |
| expr_109 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_110 | StmtNode | store | 0x751388 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100002c4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x751388 | 56 |
| expr_113 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x93b5f8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x751388 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x751388 | 58 |
| expr_117 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x751388 | 59 |
| expr_119 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x751388 | 60 |
| expr_121 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x751388 | 61 |
| expr_123 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000064, 8) | — | — |
| stmt_124 | StmtNode | store | 0x75138c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_126 | StmtNode | store | 0x75138c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x75138c | 64 |
| expr_129 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75138c | 65 |
| expr_131 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75138c | 66 |
| expr_133 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75138c | 67 |
| expr_135 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75138c | 68 |
| expr_137 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_138 | StmtNode | store | 0x75138c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | store | 0x75138c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | store | 0x75138c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x40a000003f, 5) | — | — |
| stmt_144 | StmtNode | assignment | 0x75138c | 72 |
| expr_145 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_146 | StmtNode | store | 0x751390 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x751390 | 74 |
| expr_149 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x751390 | 75 |
| expr_151 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x751390 | 76 |
| expr_153 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x751390 | 77 |
| expr_155 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x751394 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x751394 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x751394 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x751394 | 81 |
| expr_163 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x751394 | 82 |
| expr_165 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x751394 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002dc, 8) | — | — |
| stmt_168 | StmtNode | store | 0x75139c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x75139c | 85 |
| expr_171 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75139c | 86 |
| expr_173 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75139c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75139c | 88 |
| expr_177 | ExprNode | (unique, 0x100002e4, 8) (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | store | 0x7513a0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7513a0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7513a0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7513a0 | 92 |
| expr_185 | ExprNode | (unique, 0x100002ec, 8) (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7513a4 | 93 |
| expr_187 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_188 | StmtNode | store | 0x7513a8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7513a8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7513a8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7513a8 | 97 |
| expr_195 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7513a8 | 98 |
| expr_197 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x10000134, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7513a8 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7513ac | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x7513ac | 101 |
| expr_203 | ExprNode | None (ram, 0x7513bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | call | 0x7513b4 | 102 |
| expr_205 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000304, 8), (unique, 0x1000030c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7513b4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000304, 8) (register, 0x40a8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7513b4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7513b8 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7513b8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7513b8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7513b8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7513b8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7513b8 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7513bc | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7513bc | 112 |
| expr_225 | ExprNode | (register, 0x4040, 1) (unique, 0x24300, 1), (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7513bc | 113 |
| expr_227 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7513bc | 114 |
| expr_229 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7513bc | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7513c0 | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000324, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7513c0 | 117 |
| expr_235 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7513c0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000174, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7513c0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000174, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7513c4 | 120 |
| expr_241 | ExprNode | (unique, 0x59b00, 1) (register, 0x4040, 1), (const, 0x8, 1) | — | — |
| stmt_242 | StmtNode | store | 0x7513cc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7513cc | 122 |
| expr_245 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7513cc | 123 |
| expr_247 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7513cc | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7513cc | 125 |
| expr_251 | ExprNode | (unique, 0x1000032c, 8) (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7513d0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4050, 8) | — | — |
| stmt_254 | StmtNode | store | 0x7513d4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7513d4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7513d4 | 129 |
| expr_259 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7513d4 | 130 |
| expr_261 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7513d4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7513d4 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_266 | StmtNode | store | 0x7513d8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7513d8 | 134 |
| expr_269 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7513d8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7513d8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000344, 8) (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x7513dc | 137 |
| expr_275 | ExprNode | None (ram, 0x7513e4, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7513e0 | 138 |
| expr_277 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7513e4 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7513e4 | 140 |
| expr_281 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_282 | StmtNode | return | 0x7513f4 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (unique, 0x1000034c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7513f4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7512c0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 1 | 0x7512c8 | if ((register, 0x108, 1)) goto (ram, 0x751304, 1) |  | (ram, 0x751304, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7512cc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 3 | 0x7512d0 | if ((register, 0x108, 1)) goto (ram, 0x751328, 1) |  | (ram, 0x751328, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7512d4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 5 | 0x7512d8 | if ((register, 0x108, 1)) goto (ram, 0x7513e0, 1) |  | (ram, 0x7513e0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7512e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 7 | 0x7512e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7512e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 9 | 0x7512fc | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x751300 | branch((ram, 0x7513e4, 1)) |  | (ram, 0x7513e4, 1) | inferred |
| 11 | 0x751308 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 12 | 0x751320 | (ram, 0x322130, 8)((unique, 0x10000284, 8), (const, 0xa, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000284, 8), (const, 0xa, 4), (cons... | inferred |
| 13 | 0x751320 | (unique, 0x10000284, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x751324 | branch((ram, 0x7513e4, 1)) |  | (ram, 0x7513e4, 1) | inferred |
| 15 | 0x75132c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 16 | 0x751330 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x751330 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x751338 | (ram, 0x329ba0, 8)((unique, 0x1000028c, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000028c, 8) | inferred |
| 19 | 0x751338 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x751364 | *((unique, 0x100001fc, 8)) = (unique, 0x10000294, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x10000294, 8) | exact |
| 21 | 0x751364 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x931950, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x931950, 8) | inferred |
| 22 | 0x751364 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x751364 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x751364 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 25 | 0x751364 | (unique, 0x10000294, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000005c, 8) | inferred |
| 26 | 0x751370 | *((register, 0x4008, 8)) = (unique, 0x1000029c, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000029c, 8) | exact |
| 27 | 0x751370 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x751370 | (unique, 0x1000029c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000029c, 8) | (register, 0x40a8, 8) | inferred |
| 29 | 0x751374 | *((unique, 0x1000021c, 8)) = (const, 0xc350, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0xc350, 4) | exact |
| 30 | 0x751374 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x751374 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 32 | 0x751374 | *((unique, 0x10000224, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x3e8, 4) | exact |
| 33 | 0x751378 | *((unique, 0x100002a4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 2) | exact |
| 34 | 0x751378 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 35 | 0x751378 | (unique, 0x100002a4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002a4, 8) | (unique, 0xbe00, 8) | inferred |
| 36 | 0x75137c | *((unique, 0x1000022c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 1) | exact |
| 37 | 0x75137c | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 38 | 0x75137c | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 39 | 0x75137c | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 40 | 0x75137c | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 41 | 0x75137c | *((unique, 0x10000234, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 1) | exact |
| 42 | 0x75137c | *((unique, 0x100002ac, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x0, 2) | exact |
| 43 | 0x75137c | *((unique, 0x10000244, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4) | exact |
| 44 | 0x75137c | (unique, 0x100002ac, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000023c, 8) | inferred |
| 45 | 0x751380 | *((unique, 0x100002b4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (const, 0x0, 2) | exact |
| 46 | 0x751380 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 47 | 0x751380 | (unique, 0x100002b4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002b4, 8) | (unique, 0xbe00, 8) | inferred |
| 48 | 0x751384 | *((unique, 0x1000024c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 4) | exact |
| 49 | 0x751384 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 50 | 0x751384 | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 51 | 0x751384 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 52 | 0x751384 | *((unique, 0x10000254, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 1) | exact |
| 53 | 0x751384 | *((unique, 0x100002bc, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (const, 0x0, 3) | exact |
| 54 | 0x751384 | (unique, 0x100002bc, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000025c, 8) | inferred |
| 55 | 0x751388 | *((unique, 0x10000204, 8)) = (unique, 0x100002c4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100002c4, 8) | exact |
| 56 | 0x751388 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5f8, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x93b5f8, 8) | inferred |
| 57 | 0x751388 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 58 | 0x751388 | (unique, 0x100000bc, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 59 | 0x751388 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 60 | 0x751388 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 61 | 0x751388 | (unique, 0x100002c4, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000064, 8) | inferred |
| 62 | 0x75138c | *((unique, 0x10000047, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x4000000000000... | exact |
| 63 | 0x75138c | *((unique, 0x10000264, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 1) | exact |
| 64 | 0x75138c | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 65 | 0x75138c | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 66 | 0x75138c | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 67 | 0x75138c | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 68 | 0x75138c | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 69 | 0x75138c | *((unique, 0x1000026c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 1) | exact |
| 70 | 0x75138c | *((unique, 0x10000274, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0x0, 1) | exact |
| 71 | 0x75138c | *((unique, 0x100002cc, 8)) = (const, 0x40a000003f, 5) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x40a000003f, 5) | exact |
| 72 | 0x75138c | (unique, 0x100002cc, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000027c, 8) | inferred |
| 73 | 0x751390 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 74 | 0x751390 | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 75 | 0x751390 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 76 | 0x751390 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 77 | 0x751390 | (register, 0x40b0, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 78 | 0x751394 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x751394 | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 80 | 0x751394 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x18, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x18, 8) | inferred |
| 81 | 0x751394 | (unique, 0x100002dc, 8) = (unique, 0x100002d4, 8) + (const, 0x4, 8) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x4, 8) | exact |
| 82 | 0x751394 | (unique, 0x100002d4, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100000f4, 8) | inferred |
| 83 | 0x751394 | (unique, 0xbc00, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002dc, 8) | inferred |
| 84 | 0x75139c | *((unique, 0x100002e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x0, 4) | exact |
| 85 | 0x75139c | (unique, 0x10000104, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 86 | 0x75139c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 87 | 0x75139c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x10, 8) | inferred |
| 88 | 0x75139c | (unique, 0x100002e4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002e4, 8) | (unique, 0xc000, 8) | inferred |
| 89 | 0x7513a0 | *((unique, 0x100002ec, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x6, 4) | exact |
| 90 | 0x7513a0 | (unique, 0x1000011c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 91 | 0x7513a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x18, 8) | inferred |
| 92 | 0x7513a0 | (unique, 0x100002ec, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002ec, 8) | (unique, 0xc000, 8) | inferred |
| 93 | 0x7513a4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 94 | 0x7513a8 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 95 | 0x7513a8 | (unique, 0x1000012c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 96 | 0x7513a8 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x18, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x18, 8) | inferred |
| 97 | 0x7513a8 | (unique, 0x100002fc, 8) = (unique, 0x100002f4, 8) + (const, 0x4, 8) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x4, 8) | exact |
| 98 | 0x7513a8 | (unique, 0x100002f4, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000134, 8) | inferred |
| 99 | 0x7513a8 | (unique, 0xbc00, 8) = cast((unique, 0x100002fc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fc, 8) | inferred |
| 100 | 0x7513ac | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7513ac | if ((unique, 0x31600, 1)) goto (ram, 0x7513bc, 1) |  | (ram, 0x7513bc, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x7513b4 | (ram, 0x325aa0, 8)((unique, 0x10000304, 8), (unique, 0x1000030c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000304, 8), (unique, 0x1000030c, 8) | inferred |
| 103 | 0x7513b4 | (unique, 0x10000304, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000304, 8) | (register, 0x40a8, 8) | inferred |
| 104 | 0x7513b4 | (unique, 0x1000030c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000030c, 8) | (register, 0x4008, 8) | inferred |
| 105 | 0x7513b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x7513b8 | (unique, 0x10000144, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 107 | 0x7513b8 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x18, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x18, 8) | inferred |
| 108 | 0x7513b8 | (unique, 0x1000031c, 8) = (unique, 0x10000314, 8) + (const, 0x4, 8) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0x4, 8) | exact |
| 109 | 0x7513b8 | (unique, 0x10000314, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000014c, 8) | inferred |
| 110 | 0x7513b8 | (unique, 0xbc00, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031c, 8) | inferred |
| 111 | 0x7513bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x7513bc | (register, 0x4040, 1) = phi((unique, 0x24300, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x24300, 1), (unique, 0x4a100, 1) | inferred |
| 113 | 0x7513bc | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 114 | 0x7513bc | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7513bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 116 | 0x7513c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000324, 8) | exact |
| 117 | 0x7513c0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 118 | 0x7513c0 | (unique, 0x10000174, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7513c0 | (unique, 0x10000324, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000174, 8) | inferred |
| 120 | 0x7513c4 | (unique, 0x59b00, 1) = int_or((register, 0x4040, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (register, 0x4040, 1), (const, 0x8, 1) | inferred |
| 121 | 0x7513cc | *((unique, 0x1000032c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032c, 8), (unique, 0x48f00, 4) | exact |
| 122 | 0x7513cc | (unique, 0x1000017c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 123 | 0x7513cc | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7513cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x10, 8) | inferred |
| 125 | 0x7513cc | (unique, 0x1000032c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000032c, 8) | (unique, 0xc000, 8) | inferred |
| 126 | 0x7513d0 | *((register, 0x40b0, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4050, 8) | exact |
| 127 | 0x7513d4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 128 | 0x7513d4 | (unique, 0x10000194, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 129 | 0x7513d4 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x18, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x18, 8) | inferred |
| 130 | 0x7513d4 | (unique, 0x1000033c, 8) = (unique, 0x10000334, 8) + (const, 0x4, 8) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x4, 8) | exact |
| 131 | 0x7513d4 | (unique, 0x10000334, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000019c, 8) | inferred |
| 132 | 0x7513d4 | (unique, 0xbc00, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033c, 8) | inferred |
| 133 | 0x7513d8 | *((unique, 0x10000344, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x7, 4) | exact |
| 134 | 0x7513d8 | (unique, 0x100001ac, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 135 | 0x7513d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8), (const, 0x18, 8) | inferred |
| 136 | 0x7513d8 | (unique, 0x10000344, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000344, 8) | (unique, 0xc000, 8) | inferred |
| 137 | 0x7513dc | branch((ram, 0x7513e4, 1)) |  | (ram, 0x7513e4, 1) | inferred |
| 138 | 0x7513e0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x7513e4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 140 | 0x7513e4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 141 | 0x7513f4 | return (unique, 0x1000034c, 8) |  | (const, 0x0, 8), (unique, 0x1000034c, 8) | inferred |
| 142 | 0x7513f4 | (unique, 0x1000034c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7512ac\n0x7512c8"]
    BB1["Block 1\n0x751304\n0x751324"]
    BB2["Block 2\n0x7512cc\n0x7512d0"]
    BB3["Block 3\n0x751328\n0x7513ac"]
    BB4["Block 4\n0x7513b0\n0x7513b8"]
    BB5["Block 5\n0x7513bc\n0x7513dc"]
    BB6["Block 6\n0x7512d4\n0x7512d8"]
    BB7["Block 7\n0x7513e0\n0x7513e0"]
    BB8["Block 8\n0x7512dc\n0x751300"]
    BB9["Block 9\n0x7513e4\n0x7513f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7512ac | 0x7512c8 | 0 | 2 |
| 1 | 0x751304 | 0x751324 | 1 | 1 |
| 2 | 0x7512cc | 0x7512d0 | 1 | 2 |
| 3 | 0x751328 | 0x7513ac | 1 | 2 |
| 4 | 0x7513b0 | 0x7513b8 | 1 | 1 |
| 5 | 0x7513bc | 0x7513dc | 2 | 1 |
| 6 | 0x7512d4 | 0x7512d8 | 1 | 2 |
| 7 | 0x7513e0 | 0x7513e0 | 1 | 1 |
| 8 | 0x7512dc | 0x751300 | 1 | 1 |
| 9 | 0x7513e4 | 0x7513f4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7512ac\n0x7512cb"]
    BB1["Block 1\n0x7512cc\n0x7512d3"]
    BB2["Block 2\n0x7512d4\n0x7512db"]
    BB3["Block 3\n0x7512dc\n0x751303"]
    BB4["Block 4\n0x751304\n0x751327"]
    BB5["Block 5\n0x751328\n0x7513af"]
    BB6["Block 6\n0x7513b0\n0x7513bb"]
    BB7["Block 7\n0x7513bc\n0x7513df"]
    BB8["Block 8\n0x7513e0\n0x7513e3"]
    BB9["Block 9\n0x7513e4\n0x7513f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7512ac | 0x7512cb | 8 |
| 1 | 0x7512cc | 0x7512d3 | 2 |
| 2 | 0x7512d4 | 0x7512db | 2 |
| 3 | 0x7512dc | 0x751303 | 10 |
| 4 | 0x751304 | 0x751327 | 9 |
| 5 | 0x751328 | 0x7513af | 34 |
| 6 | 0x7513b0 | 0x7513bb | 3 |
| 7 | 0x7513bc | 0x7513df | 9 |
| 8 | 0x7513e0 | 0x7513e3 | 1 |
| 9 | 0x7513e4 | 0x7513f7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexWalkAlongsidePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (unique, 0x100002a4, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x10000234, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| global_write | addr: (unique, 0x100002b4, 8) |
| global_write | addr: (unique, 0x1000024c, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0x10000047, 8) |
| global_write | addr: (unique, 0x10000264, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (unique, 0x10000274, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x100002e4, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexWalkAlongsidePed` | `0x7513f8` |
| `CreateFirstSubTask` | `CTaskComplexWalkAlongsidePed` | `0x751274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7512e0` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x7512fc` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x751308` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x751320` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x75132c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x751338` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7513b4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883aa8` | — | — | INDIRECTION | No | Yes |
| `0x8feb50` | — | — | DATA | No | Yes |
| `0x7512a0` | CTaskComplexWalkAlongsidePed::CreateFirstSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751468` | CTaskComplexWalkAlongsidePed::CreateNextSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkAlongsidePed::CreateSubTask | CTaskComplexWalkAlongsidePed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkAlongsidePed`

```mermaid
classDiagram
    class CTaskComplexWalkAlongsidePed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexWalkAlongsidePed()
        ~CTaskComplexWalkAlongsidePed()
        CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ab38`
