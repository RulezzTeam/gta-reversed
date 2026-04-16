# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGangFollower::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a1e8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGangFollower * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x72a1e8` .. `0x72a3a3` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1089
DWARF DIE: f98609
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGangFollower * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72a1e8
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGangFollower * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:1089
   DWARF DIE: f98609
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGangFollower * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGangFollower::CreateFirstSubTask(CTaskComplexGangFollower *this,CPed *pPed)

{
  CTaskComplexLeaveCar *this_00;
  CTaskSimpleStandStill *this_01;
  CTaskSimpleCarDrive *this_02;
  int *ppAddress;
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  CTask *pCVar4;
  CPed *this_03;
  CTask **ppCVar5;
  
  uVar3 = *(undefined8 *)&pPed->m_nPedFlags;
  if (this->m_pLeader == (CPed *)0x0) {
    uVar2 = *(ulong *)&(pPed->m_nPedFlags).field_0x8;
    *(undefined8 *)&pPed->m_nPedFlags = uVar3;
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 = uVar2 & 0xfffeffffffffffff;
    return (CTask *)0x0;
  }
  if (((uint)uVar3 >> 8 & 1) != 0) {
    if ((pPed->m_pMyVehicle != (CVehicle *)0x0) &&
       (this->m_pLeader->m_pMyVehicle == pPed->m_pMyVehicle)) {
      this_02 = CTask::operator_new(0x78);
      CTaskSimpleCarDrive::CTaskSimpleCarDrive
                (this_02,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
      return (CTask *)this_02;
    }
    if (pPed->m_pMyVehicle != (CVehicle *)0x0) {
      this_00 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
      return (CTask *)this_00;
    }
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool stuck@[???] */
  if ((((byte)this->field_0x51 >> 2 & 1) == 0) ||
     (0x1e < pPed->m_pPedIntelligence->m_iStaticCounter)) {
    this_01 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,500,false,false,8.0);
  }
  else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CTask * pSubTask@[???]
                       Unresolved local var: CEntitySeekPosCalculatorXYOffset
                       seekPosCalculator@[???] */
    this_01 = CTask::operator_new(0x70);
    this_03 = this->m_pLeader;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_01);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorXYOffset(CEntitySeekPosCalculatorXYOffset * this) */
    (this_01->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntity_00931950;
    ppAddress = &(this_01->m_timer).m_iDuration;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    *(CPed **)ppAddress = this_03;
    this_01->m_bForever = true;
    this_01->m_bTillStopped = true;
    *(undefined2 *)&this_01->field_0x22 = 0;
    this_01->m_fIdleBlendDelta = 1.4013e-42;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_01[1].m_timer.m_iDuration = 0;
    this_01[1].m_iDuration = 0;
    this_01[1].m_timer.m_iStartTime = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_01[1].m_fIdleBlendDelta = 0;
    *(undefined8 *)&this_01[1].m_timer.m_bIsActive = 0;
    this_01[2].super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR_ComputeEntitySeekPos_0093b5f8;
    this_01[1].super_CTaskSimple.super_CTask.m_pParent = (CTask *)0x4000000000000000;
    this_01[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x40a000003f000000;
    ppCVar5 = &this_01[2].super_CTaskSimple.super_CTask.m_pParent;
    *ppCVar5 = (CTask *)0x0;
    bVar1 = this_01[2].m_timer.m_bIsActive;
    this_01[2].m_iDuration = 0;
    this_01[2].m_timer.m_iDuration = 6;
    bVar1 = bVar1 & 0xf0 | 2;
    this_01[2].m_timer.m_bIsActive = bVar1;
    if (this_03 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)this_03,(CEntity **)ppAddress);
      bVar1 = this_01[2].m_timer.m_bIsActive;
    }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntitySeekPosCalculatorXYOffset * seekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorXYOffset *
                       operator=(CEntitySeekPosCalculatorXYOffset * this,
                       CEntitySeekPosCalculatorXYOffset * ) */
    pCVar4 = *(CTask **)&(this->m_offsetPos).super_RwV3d;
                    /* Begin: inline void
                       SetTrackingEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> *
                       this, bool b) */
                    /* Begin: inline void
                       SetMaximumMoveState(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, int m) */
    this_01[2].m_iDuration = (int)(this->m_offsetPos).super_RwV3d.z;
    *ppCVar5 = pCVar4;
    this_01[2].m_timer.m_bIsActive = bVar1 | 8;
    this_01[2].m_timer.m_iDuration = 7;
  }
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72a200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x72a204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x72a204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72a208` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 4 | `0x72a208` | **CAST** | `(unique, 0x100003bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5 | `0x72a20c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x72a20c` | **CBRANCH** | `` | `(ram, 0x72a338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x72a210` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x72a210` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x72a210` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x72a210` | **CBRANCH** | `` | `(ram, 0x72a258, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x72a210` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x72a214` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x72a214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72a218` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x72a218` | **CBRANCH** | `` | `(ram, 0x72a228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x72a21c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x72a21c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72a220` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 19 | `0x72a224` | **CBRANCH** | `` | `(ram, 0x72a374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x72a228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x72a228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72a22c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x72a22c` | **CBRANCH** | `` | `(ram, 0x72a258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x72a234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 25 | `0x72a238` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x72a238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72a250` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 28 | `0x72a258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x72a258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72a25c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x72a25c` | **CBRANCH** | `` | `(ram, 0x72a350, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x72a25c` | **INT_RIGHT** | `(unique, 0x1000006d, 1)` | `(unique, 0x100003eb, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x72a25c` | **INT_AND** | `(unique, 0x1000006e, 1)` | `(unique, 0x1000006d, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x72a25c` | **CAST** | `(unique, 0x100003eb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 35 | `0x72a264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x72a264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72a26c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x72a26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72a278` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1e, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 40 | `0x72a278` | **CBRANCH** | `` | `(ram, 0x72a350, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x72a280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 42 | `0x72a284` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x72a284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72a28c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100003ec, 8)` | Direct function call |
| 45 | `0x72a28c` | **CAST** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x72a2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8), (unique, 0x100003fc, 8)` | Store value to memory address |
| 47 | `0x72a2b8` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0x931950, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72a2b8` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72a2b8` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72a2b8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x72a2b8` | **CAST** | `(unique, 0x100003fc, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 52 | `0x72a2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000404, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 53 | `0x72a2c4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72a2c4` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72a2c4` | **CAST** | `(unique, 0x10000404, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 56 | `0x72a2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x50, 1)` | Store value to memory address |
| 57 | `0x72a2c8` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72a2c8` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x72a2c8` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x72a2c8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x72a2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8), (const, 0xc3, 1)` | Store value to memory address |
| 62 | `0x72a2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 2)` | Store value to memory address |
| 63 | `0x72a2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 64 | `0x72a2c8` | **CAST** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 65 | `0x72a2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x72a2cc` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x72a2cc` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x72a2cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000103, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x72a2cc` | **CAST** | `(unique, 0x10000414, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 70 | `0x72a2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x72a2d0` | **PTRADD** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x72a2d0` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72a2d0` | **PTRADD** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x72a2d0` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100003a3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72a2d0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x72a2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x72a2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8), (const, 0x0, 2)` | Store value to memory address |
| 78 | `0x72a2d4` | **PTRADD** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x72a2d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000123, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72a2d4` | **CAST** | `(unique, 0x1000041c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 81 | `0x72a2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x72a2d8` | **PTRADD** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x72a2d8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x72a2d8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72a2d8` | **CAST** | `(unique, 0x10000424, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 86 | `0x72a2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8), (unique, 0x1000042c, 8)` | Store value to memory address |
| 87 | `0x72a2dc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0x93b5f8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72a2dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x72a2dc` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72a2dc` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x72a2dc` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x72a2dc` | **CAST** | `(unique, 0x1000042c, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 93 | `0x72a2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x400000000000000...` | Store value to memory address |
| 94 | `0x72a2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0x40a000003f00000...` | Store value to memory address |
| 95 | `0x72a2e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x72a2e0` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x72a2e0` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x72a2e0` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72a2e0` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x72a2e0` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x72a2e0` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x72a2e0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x100002db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x72a2e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 104 | `0x72a2e4` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x72a2e4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72a2e4` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x72a2e4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100002eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x72a2e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x72a2e8` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x72a2e8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x72a2e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x72a2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x72a2f0` | **PTRADD** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x72a2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x72a2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 116 | `0x72a2f4` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x72a2f4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x72a2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72a2f8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 120 | `0x72a2fc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 121 | `0x72a300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 122 | `0x72a300` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x72a300` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x72a300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x72a304` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x72a304` | **CBRANCH** | `` | `(ram, 0x72a314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x72a30c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000434, 8), (unique, 0x1000043c, 8)` | Direct function call |
| 128 | `0x72a30c` | **CAST** | `(unique, 0x10000434, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 129 | `0x72a30c` | **CAST** | `(unique, 0x1000043c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 130 | `0x72a310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x72a310` | **PTRADD** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x72a310` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x72a310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x72a314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x72a314` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x72a314` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x72a314` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x72a314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x72a318` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000444, 8)` | Load value from memory address |
| 140 | `0x72a318` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x72a318` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x72a318` | **CAST** | `(unique, 0x10000444, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 143 | `0x72a31c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(register, 0x4040, 1), (const, 0x8, 1)` | Bitwise OR |
| 144 | `0x72a324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044c, 4)` | Store value to memory address |
| 145 | `0x72a324` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x72a324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x72a324` | **CAST** | `(unique, 0x1000044c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 148 | `0x72a328` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4050, 8)` | Store value to memory address |
| 149 | `0x72a32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 150 | `0x72a32c` | **PTRADD** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x72a32c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x72a32c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x72a330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 154 | `0x72a330` | **PTRADD** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x72a330` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x72a330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000273, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x72a334` | **BRANCH** | `` | `(ram, 0x72a390, 1)` | Unconditional jump to target address |
| 158 | `0x72a338` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x72a338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x72a33c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8)` | Load value from memory address |
| 161 | `0x72a33c` | **CAST** | `(unique, 0x100003c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 162 | `0x72a344` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffeffffffffffff, 8)` | Bitwise AND |
| 163 | `0x72a348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8), (register, 0x4050, 8)` | Store value to memory address |
| 164 | `0x72a348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8), (register, 0x4040, 8)` | Store value to memory address |
| 165 | `0x72a348` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x72a348` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x72a348` | **CAST** | `(unique, 0x100003cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 168 | `0x72a348` | **CAST** | `(unique, 0x100003d3, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 169 | `0x72a354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 170 | `0x72a36c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const,...` | Direct function call |
| 171 | `0x72a370` | **BRANCH** | `` | `(ram, 0x72a390, 1)` | Unconditional jump to target address |
| 172 | `0x72a378` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 173 | `0x72a37c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x72a37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x72a38c` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 176 | `0x72a390` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 177 | `0x72a390` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x72a390` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 179 | `0x72a390` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 180 | `0x72a390` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 181 | `0x72a3a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000450, 8)` | Return from current function |
| 182 | `0x72a3a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 183 | `0x72a3a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003db, 8)` | Return from current function |
| 184 | `0x72a3a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003e3, 8)` | Return from current function |
| 185 | `0x72a3a0` | **CAST** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 186 | `0x72a3a0` | **CAST** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 187 | `0x72a3a0` | **CAST** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar5 | (register, 0x40b0, 8) | ? | — | 204 | 900 | 696 |
| this | (register, 0x4000, 8) | ? | — | 809 | 861 | 52 |
| this_00 | (register, 0x4000, 8) | ? | — | 67 | 804 | 737 |
| this_01 | (register, 0x4000, 8) | ? | — | 139 | 922 | 783 |
| this_01 | (register, 0x4000, 8) | ? | — | 253 | 636 | 383 |
| this_01 | (register, 0x4098, 8) | ? | — | 81 | 636 | 555 |
| this_02 | (register, 0x4000, 8) | ? | — | 272 | 801 | 529 |
| ppAddress | (register, 0x4008, 8) | ? | — | 878 | 932 | 54 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 206 | 699 | 493 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 229 | 705 | 476 |
| bVar1 | (unique, 0x59b00, 1) | ? | — | 222 | 705 | 483 |
| bVar1 | (register, 0x4040, 1) | ? | — | 705 | 707 | 2 |
| uVar2 | (register, 0x4040, 8) | ? | — | 289 | 291 | 2 |
| uVar3 | (register, 0x4050, 8) | ? | — | 37 | 612 | 575 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 235 | 244 | 9 |
| pPed | (register, 0x4008, 8) | ? | — | 808 | 876 | 68 |
| this_03 | (register, 0x40a8, 8) | ? | — | 141 | 931 | 790 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4098, 8) | 0x72a390 | COPY@0x72a390 |
| bVar1 | (register, 0x4040, 1) | 0x72a314 | INT_OR@0x72a31c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 76

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72a1e8 | — |
| block_1 | BlockNode | B1 | 0x72a338 | — |
| block_2 | BlockNode | B2 | 0x72a210 | — |
| block_3 | BlockNode | B3 | 0x72a214 | — |
| block_4 | BlockNode | B4 | 0x72a21c | — |
| block_5 | BlockNode | B5 | 0x72a374 | — |
| block_6 | BlockNode | B6 | 0x72a228 | — |
| block_7 | BlockNode | B7 | 0x72a230 | — |
| block_8 | BlockNode | B8 | 0x72a258 | — |
| block_9 | BlockNode | B9 | 0x72a260 | — |
| block_10 | BlockNode | B10 | 0x72a350 | — |
| block_11 | BlockNode | B11 | 0x72a27c | — |
| block_12 | BlockNode | B12 | 0x72a308 | — |
| block_13 | BlockNode | B13 | 0x72a314 | — |
| block_14 | BlockNode | B14 | 0x72a390 | — |
| stmt_0 | StmtNode | assignment | 0x72a200 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | load | 0x72a204 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72a204 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x72a208 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100003bb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72a208 | 4 |
| expr_9 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72a20c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x72a20c | 6 |
| expr_13 | ExprNode | None (ram, 0x72a338, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x72a210 | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x72a210 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72a210 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x72a210 | 10 |
| expr_21 | ExprNode | None (ram, 0x72a258, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x72a210 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x72a214 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72a214 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72a218 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x72a218 | 15 |
| expr_31 | ExprNode | None (ram, 0x72a228, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x72a21c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72a21c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72a220 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x72a224 | 19 |
| expr_39 | ExprNode | None (ram, 0x72a374, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x72a228 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72a228 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72a22c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x72a22c | 23 |
| expr_47 | ExprNode | None (ram, 0x72a258, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x72a234 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_50 | StmtNode | load | 0x72a238 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72a238 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_54 | StmtNode | call | 0x72a250 | 27 |
| expr_55 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_56 | StmtNode | load | 0x72a258 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72a258 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72a25c | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006e, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x72a25c | 31 |
| expr_63 | ExprNode | None (ram, 0x72a350, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x72a25c | 32 |
| expr_65 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x100003eb, 1), (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x72a25c | 33 |
| expr_67 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x1000006d, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x72a25c | 34 |
| expr_69 | ExprNode | (unique, 0x100003eb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | load | 0x72a264 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72a264 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_74 | StmtNode | load | 0x72a26c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72a26c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72a278 | 39 |
| expr_79 | ExprNode | (unique, 0x2800, 1) (const, 0x1e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x72a278 | 40 |
| expr_81 | ExprNode | None (ram, 0x72a350, 1), (unique, 0x2800, 1) | — | — |
| stmt_82 | StmtNode | call | 0x72a280 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_84 | StmtNode | load | 0x72a284 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72a284 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | call | 0x72a28c | 44 |
| expr_89 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100003ec, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72a28c | 45 |
| expr_91 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x72a2b8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ab, 8), (unique, 0x100003fc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72a2b8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0x931950, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72a2b8 | 48 |
| expr_97 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72a2b8 | 49 |
| expr_99 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72a2b8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100003f4, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x72a2b8 | 51 |
| expr_103 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x10000073, 8) | — | — |
| stmt_104 | StmtNode | store | 0x72a2c4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000404, 8), (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72a2c4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72a2c4 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72a2c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000404, 8) (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | store | 0x72a2c8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x50, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x72a2c8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72a2c8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72a2c8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72a2c8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_122 | StmtNode | store | 0x72a2c8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037b, 8), (const, 0xc3, 1) | — | — |
| stmt_124 | StmtNode | store | 0x72a2c8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | store | 0x72a2c8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x3e8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x72a2c8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x10000383, 8) | — | — |
| stmt_130 | StmtNode | store | 0x72a2cc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x72a2cc | 66 |
| expr_133 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72a2cc | 67 |
| expr_135 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x14, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72a2cc | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000103, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72a2cc | 69 |
| expr_139 | ExprNode | (unique, 0x10000414, 8) (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | store | 0x72a2d0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x72a2d0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72a2d0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72a2d0 | 73 |
| expr_147 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72a2d0 | 74 |
| expr_149 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100003a3, 8), (const, 0x14, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72a2d0 | 75 |
| expr_151 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x72a2d0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | store | 0x72a2d4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041c, 8), (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x72a2d4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72a2d4 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000123, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72a2d4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000041c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | store | 0x72a2d8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72a2d8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x72a2d8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x14, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72a2d8 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72a2d8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000424, 8) (unique, 0xcb00, 8) | — | — |
| stmt_172 | StmtNode | store | 0x72a2dc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034b, 8), (unique, 0x1000042c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72a2dc | 87 |
| expr_175 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0x93b5f8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72a2dc | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72a2dc | 89 |
| expr_179 | ExprNode | (unique, 0x10000153, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72a2dc | 90 |
| expr_181 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72a2dc | 91 |
| expr_183 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72a2dc | 92 |
| expr_185 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_186 | StmtNode | store | 0x72a2e0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_188 | StmtNode | store | 0x72a2e0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0x40a000003f000000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72a2e0 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72a2e0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000016b, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72a2e0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x72a2e0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72a2e0 | 99 |
| expr_199 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72a2e0 | 100 |
| expr_201 | ExprNode | (unique, 0x100002db, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72a2e0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000353, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72a2e0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000059, 8) (unique, 0x100002db, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | store | 0x72a2e4 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x72a2e4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72a2e4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72a2e4 | 106 |
| expr_213 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72a2e4 | 107 |
| expr_215 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002eb, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x72a2e8 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x72a2e8 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72a2e8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x14, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x72a2e8 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ab, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x72a2f0 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x72a2f0 | 113 |
| expr_227 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x72a2f0 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | store | 0x72a2f4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x72a2f4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x72a2f4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x14, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72a2f4 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x72a2f8 | 119 |
| expr_239 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x72a2fc | 120 |
| expr_241 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_242 | StmtNode | store | 0x72a300 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x72a300 | 122 |
| expr_245 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72a300 | 123 |
| expr_247 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x14, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x72a300 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f3, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x72a304 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x72a304 | 126 |
| expr_253 | ExprNode | None (ram, 0x72a314, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | call | 0x72a30c | 127 |
| expr_255 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000434, 8), (unique, 0x1000043c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72a30c | 128 |
| expr_257 | ExprNode | (unique, 0x10000434, 8) (register, 0x40a8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72a30c | 129 |
| expr_259 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | load | 0x72a310 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72a310 | 131 |
| expr_263 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x72a310 | 132 |
| expr_265 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x14, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x72a310 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | load | 0x72a314 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x72a314 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x72a314 | 136 |
| expr_273 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72a314 | 137 |
| expr_275 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x72a314 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031b, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | load | 0x72a318 | 139 |
| expr_279 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000444, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x72a318 | 140 |
| expr_281 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72a318 | 141 |
| expr_283 | ExprNode | (unique, 0x10000233, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x72a318 | 142 |
| expr_285 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000233, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x72a31c | 143 |
| expr_287 | ExprNode | (unique, 0x59b00, 1) (register, 0x4040, 1), (const, 0x8, 1) | — | — |
| stmt_288 | StmtNode | store | 0x72a324 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x72a324 | 145 |
| expr_291 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x72a324 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023b, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x72a324 | 147 |
| expr_295 | ExprNode | (unique, 0x1000044c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_296 | StmtNode | store | 0x72a328 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4050, 8) | — | — |
| stmt_298 | StmtNode | store | 0x72a32c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x72a32c | 150 |
| expr_301 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x72a32c | 151 |
| expr_303 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x14, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x72a32c | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025b, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | store | 0x72a330 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x72a330 | 154 |
| expr_309 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x72a330 | 155 |
| expr_311 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x14, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x72a330 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000273, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x72a334 | 157 |
| expr_315 | ExprNode | None (ram, 0x72a390, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x72a338 | 158 |
| expr_317 | ExprNode | (unique, 0x10000283, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x72a338 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000283, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | load | 0x72a33c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003c3, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x72a33c | 161 |
| expr_323 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x72a344 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffeffffffffffff, 8) | — | — |
| stmt_326 | StmtNode | store | 0x72a348 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cb, 8), (register, 0x4050, 8) | — | — |
| stmt_328 | StmtNode | store | 0x72a348 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d3, 8), (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x72a348 | 165 |
| expr_331 | ExprNode | (unique, 0x10000293, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x72a348 | 166 |
| expr_333 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x72a348 | 167 |
| expr_335 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x72a348 | 168 |
| expr_337 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x74100, 8) | — | — |
| stmt_338 | StmtNode | call | 0x72a354 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_340 | StmtNode | call | 0x72a36c | 170 |
| expr_341 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x... | — | — |
| stmt_342 | StmtNode | branch | 0x72a370 | 171 |
| expr_343 | ExprNode | None (ram, 0x72a390, 1) | — | — |
| stmt_344 | StmtNode | call | 0x72a378 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_346 | StmtNode | load | 0x72a37c | 173 |
| expr_347 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x72a37c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_350 | StmtNode | call | 0x72a38c | 175 |
| expr_351 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_352 | StmtNode | assignment | 0x72a390 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x72a390 | 177 |
| expr_355 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x72a390 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x72a390 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x72a390 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | return | 0x72a3a0 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (unique, 0x10000450, 8) | — | — |
| stmt_364 | StmtNode | return | 0x72a3a0 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | return | 0x72a3a0 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8), (unique, 0x100003db, 8) | — | — |
| stmt_368 | StmtNode | return | 0x72a3a0 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (unique, 0x100003e3, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x72a3a0 | 185 |
| expr_371 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x72a3a0 | 186 |
| expr_373 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x72a3a0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000450, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72a200 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x72a204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x72a204 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x72a208 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 4 | 0x72a208 | (unique, 0x100003bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003bb, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x72a20c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72a20c | if ((unique, 0x31600, 1)) goto (ram, 0x72a338, 1) |  | (ram, 0x72a338, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x72a210 | (unique, 0x30900, 4) = int_right((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 8 | 0x72a210 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x72a210 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x72a210 | if ((unique, 0x30c00, 1)) goto (ram, 0x72a258, 1) |  | (ram, 0x72a258, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x72a210 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 12 | 0x72a214 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x72a214 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 14 | 0x72a218 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72a218 | if ((unique, 0x31600, 1)) goto (ram, 0x72a228, 1) |  | (ram, 0x72a228, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x72a21c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x72a21c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 18 | 0x72a220 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x72a224 | if ((register, 0x108, 1)) goto (ram, 0x72a374, 1) |  | (ram, 0x72a374, 1), (register, 0x108, 1) | inferred |
| 20 | 0x72a228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x72a228 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 22 | 0x72a22c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x72a22c | if ((unique, 0x31600, 1)) goto (ram, 0x72a258, 1) |  | (ram, 0x72a258, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x72a234 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 25 | 0x72a238 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x72a238 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 27 | 0x72a250 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 28 | 0x72a258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x72a258 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 30 | 0x72a25c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006e, 1), (const, 0x0, 1) | inferred |
| 31 | 0x72a25c | if ((unique, 0x30c00, 1)) goto (ram, 0x72a350, 1) |  | (ram, 0x72a350, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x72a25c | (unique, 0x1000006d, 1) = int_right((unique, 0x100003eb, 1), (const, 0x2, 4)) | (unique, 0x1000006d, 1) | (unique, 0x100003eb, 1), (const, 0x2, 4) | inferred |
| 33 | 0x72a25c | (unique, 0x1000006e, 1) = int_and((unique, 0x1000006d, 1), (const, 0x1, 1)) | (unique, 0x1000006e, 1) | (unique, 0x1000006d, 1), (const, 0x1, 1) | inferred |
| 34 | 0x72a25c | (unique, 0x100003eb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003eb, 1) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x72a264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x72a264 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 37 | 0x72a26c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x72a26c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 39 | 0x72a278 | (unique, 0x2800, 1) = int_sless((const, 0x1e, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (const, 0x1e, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x72a278 | if ((unique, 0x2800, 1)) goto (ram, 0x72a350, 1) |  | (ram, 0x72a350, 1), (unique, 0x2800, 1) | inferred |
| 41 | 0x72a280 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 42 | 0x72a284 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x72a284 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x72a28c | (ram, 0x329ba0, 8)((unique, 0x100003ec, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100003ec, 8) | inferred |
| 45 | 0x72a28c | (unique, 0x100003ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x72a2b8 | *((unique, 0x100002ab, 8)) = (unique, 0x100003fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ab, 8), (unique, 0x100003fc, 8) | exact |
| 47 | 0x72a2b8 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0x931950, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0x931950, 8) | inferred |
| 48 | 0x72a2b8 | (unique, 0x100003f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x72a2b8 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 50 | 0x72a2b8 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 4)) | (unique, 0x100000d3, 8) | (unique, 0x100003f4, 8), (const, 0x0, 4) | inferred |
| 51 | 0x72a2b8 | (unique, 0x100003fc, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100003fc, 8) | (unique, 0x10000073, 8) | inferred |
| 52 | 0x72a2c4 | *((unique, 0x10000404, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000404, 8), (register, 0x40a8, 8) | exact |
| 53 | 0x72a2c4 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 54 | 0x72a2c4 | (register, 0x4008, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 55 | 0x72a2c4 | (unique, 0x10000404, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000404, 8) | (register, 0x4008, 8) | inferred |
| 56 | 0x72a2c8 | *((unique, 0x10000373, 8)) = (const, 0x50, 1) |  | (const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x50, 1) | exact |
| 57 | 0x72a2c8 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x72a2c8 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 59 | 0x72a2c8 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 60 | 0x72a2c8 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 61 | 0x72a2c8 | *((unique, 0x1000037b, 8)) = (const, 0xc3, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037b, 8), (const, 0xc3, 1) | exact |
| 62 | 0x72a2c8 | *((unique, 0x1000040c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 2) | exact |
| 63 | 0x72a2c8 | *((unique, 0x1000038b, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x3e8, 4) | exact |
| 64 | 0x72a2c8 | (unique, 0x1000040c, 8) = cast((unique, 0x10000383, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000383, 8) | inferred |
| 65 | 0x72a2cc | *((unique, 0x10000414, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x0, 2) | exact |
| 66 | 0x72a2cc | (unique, 0x100000fb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 67 | 0x72a2cc | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x14, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x14, 8) | inferred |
| 68 | 0x72a2cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000103, 8), (const, 0x4, 8) | inferred |
| 69 | 0x72a2cc | (unique, 0x10000414, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000414, 8) | (unique, 0xbe00, 8) | inferred |
| 70 | 0x72a2d0 | *((unique, 0x1000039b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x0, 4) | exact |
| 71 | 0x72a2d0 | (unique, 0x10000393, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 72 | 0x72a2d0 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x10, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x10, 8) | inferred |
| 73 | 0x72a2d0 | (unique, 0x100003a3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 74 | 0x72a2d0 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x14, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100003a3, 8), (const, 0x14, 8) | inferred |
| 75 | 0x72a2d0 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 76 | 0x72a2d0 | *((unique, 0x100003b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4) | exact |
| 77 | 0x72a2d4 | *((unique, 0x1000041c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000041c, 8), (const, 0x0, 2) | exact |
| 78 | 0x72a2d4 | (unique, 0x10000123, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 79 | 0x72a2d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000123, 8), (const, 0x24, 8) | inferred |
| 80 | 0x72a2d4 | (unique, 0x1000041c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000041c, 8) | (unique, 0xbe00, 8) | inferred |
| 81 | 0x72a2d8 | *((unique, 0x10000424, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 8) | exact |
| 82 | 0x72a2d8 | (unique, 0x10000133, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 83 | 0x72a2d8 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x14, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x14, 8) | inferred |
| 84 | 0x72a2d8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 85 | 0x72a2d8 | (unique, 0x10000424, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000424, 8) | (unique, 0xcb00, 8) | inferred |
| 86 | 0x72a2dc | *((unique, 0x1000034b, 8)) = (unique, 0x1000042c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034b, 8), (unique, 0x1000042c, 8) | exact |
| 87 | 0x72a2dc | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5f8, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0x93b5f8, 8) | inferred |
| 88 | 0x72a2dc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 89 | 0x72a2dc | (unique, 0x10000153, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 90 | 0x72a2dc | (unique, 0x100002cb, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 91 | 0x72a2dc | (unique, 0x1000034b, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 92 | 0x72a2dc | (unique, 0x1000042c, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x1000042c, 8) | (unique, 0x1000007b, 8) | inferred |
| 93 | 0x72a2e0 | *((unique, 0x10000059, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x4000000000000... | exact |
| 94 | 0x72a2e0 | *((unique, 0x10000353, 8)) = (const, 0x40a000003f000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0x40a000003f000... | exact |
| 95 | 0x72a2e0 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 96 | 0x72a2e0 | (unique, 0x1000016b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 97 | 0x72a2e0 | (unique, 0x10000173, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 98 | 0x72a2e0 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 99 | 0x72a2e0 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 100 | 0x72a2e0 | (unique, 0x100002db, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 101 | 0x72a2e0 | (unique, 0x10000353, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 102 | 0x72a2e0 | (unique, 0x10000059, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x8, 8)) | (unique, 0x10000059, 8) | (unique, 0x100002db, 8), (const, 0x8, 8) | inferred |
| 103 | 0x72a2e4 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 104 | 0x72a2e4 | (unique, 0x1000018b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 105 | 0x72a2e4 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 106 | 0x72a2e4 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 107 | 0x72a2e4 | (register, 0x40b0, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x100002eb, 8), (const, 0x8, 8) | inferred |
| 108 | 0x72a2e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x72a2e8 | (unique, 0x100001a3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 110 | 0x72a2e8 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x14, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x14, 8) | inferred |
| 111 | 0x72a2e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ab, 8), (const, 0x8, 8) | inferred |
| 112 | 0x72a2f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 113 | 0x72a2f0 | (unique, 0x100001bb, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 114 | 0x72a2f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x10, 8) | inferred |
| 115 | 0x72a2f4 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 116 | 0x72a2f4 | (unique, 0x100001d3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 117 | 0x72a2f4 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x14, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x14, 8) | inferred |
| 118 | 0x72a2f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x4, 8) | inferred |
| 119 | 0x72a2f8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 120 | 0x72a2fc | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 121 | 0x72a300 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 122 | 0x72a300 | (unique, 0x100001eb, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 123 | 0x72a300 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x14, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x14, 8) | inferred |
| 124 | 0x72a300 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f3, 8), (const, 0x8, 8) | inferred |
| 125 | 0x72a304 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 126 | 0x72a304 | if ((unique, 0x31600, 1)) goto (ram, 0x72a314, 1) |  | (ram, 0x72a314, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x72a30c | (ram, 0x325aa0, 8)((unique, 0x10000434, 8), (unique, 0x1000043c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000434, 8), (unique, 0x1000043c, 8) | inferred |
| 128 | 0x72a30c | (unique, 0x10000434, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000434, 8) | (register, 0x40a8, 8) | inferred |
| 129 | 0x72a30c | (unique, 0x1000043c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000043c, 8) | (register, 0x4008, 8) | inferred |
| 130 | 0x72a310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x72a310 | (unique, 0x10000203, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 132 | 0x72a310 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x14, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x14, 8) | inferred |
| 133 | 0x72a310 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 134 | 0x72a314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x72a314 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 136 | 0x72a314 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 137 | 0x72a314 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 138 | 0x72a314 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031b, 8), (const, 0x8, 8) | inferred |
| 139 | 0x72a318 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000444, 8) | exact |
| 140 | 0x72a318 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 141 | 0x72a318 | (unique, 0x10000233, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 142 | 0x72a318 | (unique, 0x10000444, 8) = cast((unique, 0x10000233, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000233, 8) | inferred |
| 143 | 0x72a31c | (unique, 0x59b00, 1) = int_or((register, 0x4040, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (register, 0x4040, 1), (const, 0x8, 1) | inferred |
| 144 | 0x72a324 | *((unique, 0xc000, 8)) = (unique, 0x1000044c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044c, 4) | exact |
| 145 | 0x72a324 | (unique, 0x1000023b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 146 | 0x72a324 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023b, 8), (const, 0x10, 8) | inferred |
| 147 | 0x72a324 | (unique, 0x1000044c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000044c, 4) | (unique, 0x48f00, 4) | inferred |
| 148 | 0x72a328 | *((register, 0x40b0, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4050, 8) | exact |
| 149 | 0x72a32c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 150 | 0x72a32c | (unique, 0x10000253, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 151 | 0x72a32c | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x14, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x14, 8) | inferred |
| 152 | 0x72a32c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025b, 8), (const, 0x8, 8) | inferred |
| 153 | 0x72a330 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 154 | 0x72a330 | (unique, 0x1000026b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 155 | 0x72a330 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x14, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x14, 8) | inferred |
| 156 | 0x72a330 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000273, 8), (const, 0x4, 8) | inferred |
| 157 | 0x72a334 | branch((ram, 0x72a390, 1)) |  | (ram, 0x72a390, 1) | inferred |
| 158 | 0x72a338 | (unique, 0x10000283, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000283, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 159 | 0x72a338 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000283, 8), (const, 0x8, 8) | inferred |
| 160 | 0x72a33c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003c3, 8) | exact |
| 161 | 0x72a33c | (unique, 0x100003c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c3, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x72a344 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffeffffffffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffeffffffffffff, 8) | inferred |
| 163 | 0x72a348 | *((unique, 0x100003cb, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100003cb, 8), (register, 0x4050, 8) | exact |
| 164 | 0x72a348 | *((unique, 0x100003d3, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d3, 8), (register, 0x4040, 8) | exact |
| 165 | 0x72a348 | (unique, 0x10000293, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000293, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 166 | 0x72a348 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 167 | 0x72a348 | (unique, 0x100003cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003cb, 8) | (unique, 0x23700, 8) | inferred |
| 168 | 0x72a348 | (unique, 0x100003d3, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100003d3, 8) | (unique, 0x74100, 8) | inferred |
| 169 | 0x72a354 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 170 | 0x72a36c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (cons... | inferred |
| 171 | 0x72a370 | branch((ram, 0x72a390, 1)) |  | (ram, 0x72a390, 1) | inferred |
| 172 | 0x72a378 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 173 | 0x72a37c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x72a37c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 175 | 0x72a38c | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 176 | 0x72a390 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 177 | 0x72a390 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x72a390 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 179 | 0x72a390 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 180 | 0x72a390 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x72a3a0 | return (unique, 0x10000450, 8) |  | (const, 0x0, 8), (unique, 0x10000450, 8) | inferred |
| 182 | 0x72a3a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x72a3a0 | return (unique, 0x100003db, 8) |  | (const, 0x0, 8), (unique, 0x100003db, 8) | inferred |
| 184 | 0x72a3a0 | return (unique, 0x100003e3, 8) |  | (const, 0x0, 8), (unique, 0x100003e3, 8) | inferred |
| 185 | 0x72a3a0 | (unique, 0x100003db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x72a3a0 | (unique, 0x100003e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e3, 8) | (register, 0x4000, 8) | inferred |
| 187 | 0x72a3a0 | (unique, 0x10000450, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x72a1e8\n0x72a20c"]
    BB1["Block 1\n0x72a338\n0x72a3a0"]
    BB2["Block 2\n0x72a210\n0x72a210"]
    BB3["Block 3\n0x72a214\n0x72a218"]
    BB4["Block 4\n0x72a21c\n0x72a224"]
    BB5["Block 5\n0x72a374\n0x72a3a0"]
    BB6["Block 6\n0x72a228\n0x72a22c"]
    BB7["Block 7\n0x72a230\n0x72a3a0"]
    BB8["Block 8\n0x72a258\n0x72a25c"]
    BB9["Block 9\n0x72a260\n0x72a278"]
    BB10["Block 10\n0x72a350\n0x72a370"]
    BB11["Block 11\n0x72a27c\n0x72a304"]
    BB12["Block 12\n0x72a308\n0x72a310"]
    BB13["Block 13\n0x72a314\n0x72a334"]
    BB14["Block 14\n0x72a390\n0x72a3a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a1e8 | 0x72a20c | 0 | 2 |
| 1 | 0x72a338 | 0x72a3a0 | 1 | 0 |
| 2 | 0x72a210 | 0x72a210 | 1 | 2 |
| 3 | 0x72a214 | 0x72a218 | 1 | 2 |
| 4 | 0x72a21c | 0x72a224 | 1 | 2 |
| 5 | 0x72a374 | 0x72a3a0 | 1 | 0 |
| 6 | 0x72a228 | 0x72a22c | 2 | 2 |
| 7 | 0x72a230 | 0x72a3a0 | 1 | 0 |
| 8 | 0x72a258 | 0x72a25c | 2 | 2 |
| 9 | 0x72a260 | 0x72a278 | 1 | 2 |
| 10 | 0x72a350 | 0x72a370 | 2 | 1 |
| 11 | 0x72a27c | 0x72a304 | 1 | 2 |
| 12 | 0x72a308 | 0x72a310 | 1 | 1 |
| 13 | 0x72a314 | 0x72a334 | 2 | 1 |
| 14 | 0x72a390 | 0x72a3a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x72a1e8\n0x72a20f"]
    BB1["Block 1\n0x72a210\n0x72a213"]
    BB2["Block 2\n0x72a214\n0x72a21b"]
    BB3["Block 3\n0x72a21c\n0x72a227"]
    BB4["Block 4\n0x72a228\n0x72a22f"]
    BB5["Block 5\n0x72a230\n0x72a257"]
    BB6["Block 6\n0x72a258\n0x72a25f"]
    BB7["Block 7\n0x72a260\n0x72a27b"]
    BB8["Block 8\n0x72a27c\n0x72a307"]
    BB9["Block 9\n0x72a308\n0x72a313"]
    BB10["Block 10\n0x72a314\n0x72a337"]
    BB11["Block 11\n0x72a338\n0x72a34f"]
    BB12["Block 12\n0x72a350\n0x72a373"]
    BB13["Block 13\n0x72a374\n0x72a38f"]
    BB14["Block 14\n0x72a390\n0x72a3a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72a1e8 | 0x72a20f | 10 |
| 1 | 0x72a210 | 0x72a213 | 1 |
| 2 | 0x72a214 | 0x72a21b | 2 |
| 3 | 0x72a21c | 0x72a227 | 3 |
| 4 | 0x72a228 | 0x72a22f | 2 |
| 5 | 0x72a230 | 0x72a257 | 10 |
| 6 | 0x72a258 | 0x72a25f | 2 |
| 7 | 0x72a260 | 0x72a27b | 7 |
| 8 | 0x72a27c | 0x72a307 | 35 |
| 9 | 0x72a308 | 0x72a313 | 3 |
| 10 | 0x72a314 | 0x72a337 | 9 |
| 11 | 0x72a338 | 0x72a34f | 6 |
| 12 | 0x72a350 | 0x72a373 | 9 |
| 13 | 0x72a374 | 0x72a38f | 7 |
| 14 | 0x72a390 | 0x72a3a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangFollower * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002ab, 8) |
| global_write | addr: (unique, 0x10000404, 8) |
| global_write | addr: (unique, 0x10000373, 8) |
| global_write | addr: (unique, 0x1000037b, 8) |
| global_write | addr: (unique, 0x1000040c, 8) |
| global_write | addr: (unique, 0x1000038b, 8) |
| global_write | addr: (unique, 0x10000414, 8) |
| global_write | addr: (unique, 0x1000039b, 8) |
| global_write | addr: (unique, 0x100003b3, 8) |
| global_write | addr: (unique, 0x1000041c, 8) |
| global_write | addr: (unique, 0x10000424, 8) |
| global_write | addr: (unique, 0x1000034b, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x10000353, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003cb, 8) |
| global_write | addr: (unique, 0x100003d3, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateFirstSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateFirstSubTask -->|"call"| CTaskSimpleCarDrive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x72a234` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x72a250` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x72a280` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72a28c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72a30c` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x72a354` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x72a36c` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x72a378` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x72a38c` | No | Yes | CTaskSimpleCarDrive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8823a0` | — | — | INDIRECTION | No | Yes |
| `0x8f8b18` | — | — | DATA | No | Yes |
| `0x938858` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGangFollower::CreateFirstSubTask | CTaskComplexGangFollower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
