# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68f194` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 171 |
| **Body Range** | `0x68f194` .. `0x68f43f` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:742
DWARF DIE: d113aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68f194
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
 * Signature: CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: ComputeEntitySeekPos @ 0x324550 | CEntitySeekPosCalculatorXYOffset
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexFollowNodeRoute @ 0x320910 | CTaskComplexFollowNodeRoute
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:742
   DWARF DIE: d113aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> *this,int iSubTaskType,
          CPed *pPed)

{
  int iVar1;
  CTaskComplexTurnToFaceEntityOrCoord *this_00;
  CTaskSimpleStandStill *this_01;
  CTaskSimpleCarDrive *this_02;
  CVector local_40;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_02 = (CTaskSimpleCarDrive *)0x0;
  if (iSubTaskType < 0x2cf) {
    if (iSubTaskType < 0xf4) {
      if (iSubTaskType == 0xcb) {
        this_02 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill
                  ((CTaskSimpleStandStill *)this_02,2000,false,false,8.0);
      }
      else if (iSubTaskType == 0xdb) {
        this_02 = CTask::operator_new(0x28);
        CTaskSimpleTired::CTaskSimpleTired((CTaskSimpleTired *)this_02,1000);
      }
    }
    else if (iSubTaskType == 0xf4) {
      this_02 = CTask::operator_new(0x70);
      CTaskComplexSequence::CTaskComplexSequence((CTaskComplexSequence *)this_02);
      if (((byte)this->field_0x6c >> 1 & 1) != 0) {
        this_00 = CTask::operator_new(0x38);
        CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
                  (this_00,this->m_pEntity,0.5,0.2);
        CTaskComplexSequence::AddTask((CTaskComplexSequence *)this_02,(CTask *)this_00);
      }
      this_01 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,100,false,false,8.0);
      CTaskComplexSequence::AddTask((CTaskComplexSequence *)this_02,(CTask *)this_01);
    }
    else if (iSubTaskType == 0x2c0) {
      this_02 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar
                ((CTaskComplexLeaveCar *)this_02,pPed->m_pMyVehicle,0,0,true,false);
    }
  }
  else if (iSubTaskType < 0x38a) {
    if (iSubTaskType == 0x2cf) {
      this_02 = CTask::operator_new(0x88);
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime) */
      CTaskSimpleCarDrive::CTaskSimpleCarDrive
                (this_02,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_02[1].super_CTaskSimple.super_CTask.m_pParent = 0;
      *(undefined4 *)&this_02->field_0x74 = 2000;
      (this_02->super_CTaskSimple).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
      this_02[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
    }
    else if (iSubTaskType == 0x387) {
      this_02 = CTask::operator_new(0x38);
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> *
                       this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
      iVar1 = this->m_iMoveState;
      CEntitySeekPosCalculatorXYOffset::ComputeEntitySeekPos
                (&this->m_entitySeekPosCalculator,pPed,this->m_pEntity,&local_40);
      CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                ((CTaskComplexGoToPointAndStandStill *)this_02,iVar1,&local_40,this->m_fTargetRadius
                 ,this->m_fSlowDownDistance,false,false);
                    /* Begin: inline void SetTrackingEntity(CTaskComplexGoToPointAndStandStill *
                       this, bool b) */
      (this_02->m_passengerTimer).m_bIsActive =
           (this_02->m_passengerTimer).m_bIsActive & 0xf7 | this->field_0x6c & 8;
    }
  }
  else if (iSubTaskType == 0x38a) {
    this_02 = CTask::operator_new(0x78);
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> *
                       this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
    iVar1 = this->m_iMoveState;
    CEntitySeekPosCalculatorXYOffset::ComputeEntitySeekPos
              (&this->m_entitySeekPosCalculator,pPed,this->m_pEntity,&local_40);
    CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
              ((CTaskComplexFollowNodeRoute *)this_02,iVar1,&local_40,this->m_fTargetRadius,
               this->m_fSlowDownDistance,this->m_fFollowNodeThresholdHeightChange,false,-1,true);
  }
  else if (iSubTaskType == 0x398) {
    this_02 = CTask::operator_new(0x38);
    CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
              ((CTaskComplexTurnToFaceEntityOrCoord *)this_02,this->m_pEntity,0.5,0.2);
  }
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68f194` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68f194` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68f194` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68f194` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x68f1b4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x68f1b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 6 | `0x68f1b8` | **CBRANCH** | `` | `(ram, 0x68f1ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 7 | `0x68f1c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Signed integer less-than (<) |
| 8 | `0x68f1c0` | **CBRANCH** | `` | `(ram, 0x68f274, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x68f1c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 10 | `0x68f1c8` | **CBRANCH** | `` | `(ram, 0x68f2ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x68f1cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xdb, 4)` | Integer equality comparison (==) |
| 12 | `0x68f1d0` | **CBRANCH** | `` | `(ram, 0x68f428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x68f1d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 14 | `0x68f1e4` | **CALL** | `` | `(ram, 0x325010, 8), (unique, 0x100002cc, 8), (const, 0x3e8, 4)` | Direct function call |
| 15 | `0x68f1e4` | **CAST** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x68f1e8` | **BRANCH** | `` | `(ram, 0x68f428, 1)` | Unconditional jump to target address |
| 17 | `0x68f1f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x38a, 4)` | Signed integer less-than (<) |
| 18 | `0x68f1f0` | **CBRANCH** | `` | `(ram, 0x68f2ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x68f1f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 20 | `0x68f1f8` | **CBRANCH** | `` | `(ram, 0x68f310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x68f1fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 22 | `0x68f200` | **CBRANCH** | `` | `(ram, 0x68f428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x68f208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 24 | `0x68f20c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x68f20c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x68f210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x68f210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x68f218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x68f224` | **CALL** | `` | `(ram, 0x324550, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (reg...` | Direct function call |
| 30 | `0x68f240` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 31 | `0x68f240` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x68f240` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x68f240` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x68f250` | **CALL** | `` | `(ram, 0x319aa0, 8), (unique, 0x1000028b, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 35 | `0x68f250` | **CAST** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x68f254` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x68f254` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x68f258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x68f258` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x68f258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x68f260` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 42 | `0x68f264` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 43 | `0x68f268` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 44 | `0x68f26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 45 | `0x68f26c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x68f26c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x68f270` | **BRANCH** | `` | `(ram, 0x68f428, 1)` | Unconditional jump to target address |
| 48 | `0x68f274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 49 | `0x68f278` | **CBRANCH** | `` | `(ram, 0x68f350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x68f27c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 51 | `0x68f280` | **CBRANCH** | `` | `(ram, 0x68f428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x68f288` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 53 | `0x68f28c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x68f28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x68f2a4` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x100002bc, 8), (register, 0x4008, 8), (...` | Direct function call |
| 56 | `0x68f2a4` | **CAST** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x68f2a8` | **BRANCH** | `` | `(ram, 0x68f428, 1)` | Unconditional jump to target address |
| 58 | `0x68f2ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 59 | `0x68f2b0` | **CBRANCH** | `` | `(ram, 0x68f3d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x68f2b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| 61 | `0x68f2b8` | **CBRANCH** | `` | `(ram, 0x68f428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x68f2c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 63 | `0x68f2cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x68f2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x68f2e4` | **CALL** | `` | `(ram, 0x32c940, 8), (unique, 0x1000026b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 66 | `0x68f2e4` | **CAST** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x68f2e8` | **BRANCH** | `` | `(ram, 0x68f428, 1)` | Unconditional jump to target address |
| 68 | `0x68f2f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 69 | `0x68f308` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x100002c4, 8), (const, 0x7d0, 4), (cons...` | Direct function call |
| 70 | `0x68f308` | **CAST** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x68f30c` | **BRANCH** | `` | `(ram, 0x68f428, 1)` | Unconditional jump to target address |
| 72 | `0x68f314` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 73 | `0x68f318` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x68f318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x68f328` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 76 | `0x68f338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 2)` | Store value to memory address |
| 77 | `0x68f338` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x68f338` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x68f338` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x68f338` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x68f338` | **CAST** | `(unique, 0x10000273, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 82 | `0x68f33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 83 | `0x68f33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x68f33c` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x68f344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x10000283, 8)` | Store value to memory address |
| 86 | `0x68f344` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x68f344` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x68f344` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x68f344` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x68f344` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 91 | `0x68f348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x68f348` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x68f348` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x68f348` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x68f348` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x68f34c` | **BRANCH** | `` | `(ram, 0x68f428, 1)` | Unconditional jump to target address |
| 97 | `0x68f354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 98 | `0x68f35c` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x10000293, 8)` | Direct function call |
| 99 | `0x68f35c` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x68f360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x68f360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x68f364` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x68f364` | **CBRANCH** | `` | `(ram, 0x68f3a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x68f364` | **INT_RIGHT** | `(unique, 0x1000010c, 1)` | `(unique, 0x1000029b, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x68f364` | **INT_AND** | `(unique, 0x1000010d, 1)` | `(unique, 0x1000010c, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x68f364` | **CAST** | `(unique, 0x1000029b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 107 | `0x68f36c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 108 | `0x68f378` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x68f378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x68f390` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 111 | `0x68f39c` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8)` | Direct function call |
| 112 | `0x68f39c` | **CAST** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x68f39c` | **CAST** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x68f3a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 115 | `0x68f3bc` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const, ...` | Direct function call |
| 116 | `0x68f3c8` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x100002ac, 8), (unique, 0x100002b4, 8)` | Direct function call |
| 117 | `0x68f3c8` | **CAST** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 118 | `0x68f3c8` | **CAST** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x68f3cc` | **BRANCH** | `` | `(ram, 0x68f428, 1)` | Unconditional jump to target address |
| 120 | `0x68f3d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 121 | `0x68f3d8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x68f3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x68f3dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x68f3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x68f3e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x68f3f0` | **CALL** | `` | `(ram, 0x324550, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (reg...` | Direct function call |
| 127 | `0x68f40c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 128 | `0x68f40c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 129 | `0x68f40c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x68f40c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x68f410` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x68f410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x68f424` | **CALL** | `` | `(ram, 0x320910, 8), (unique, 0x10000263, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 134 | `0x68f424` | **CAST** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x68f428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 136 | `0x68f428` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x68f43c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002d4, 8)` | Return from current function |
| 138 | `0x68f43c` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_02 | (register, 0x4000, 8) | ? | — | 82 | 1827 | 1745 |
| this_02 | (register, 0x4000, 8) | ? | — | 118 | 1826 | 1708 |
| this_02 | (register, 0x4000, 8) | ? | — | 158 | 1825 | 1667 |
| this_02 | (register, 0x4000, 8) | ? | — | 176 | 1823 | 1647 |
| this_02 | (register, 0x4000, 8) | ? | — | 282 | 1818 | 1536 |
| this_02 | (register, 0x4000, 8) | ? | — | 349 | 1794 | 1445 |
| this_02 | (register, 0x4000, 8) | ? | — | 408 | 1814 | 1406 |
| this_02 | (register, 0x4000, 8) | ? | — | 437 | 1813 | 1376 |
| this_02 | (register, 0x4098, 8) | ? | — | 88 | 1107 | 1019 |
| this_02 | (register, 0x4098, 8) | ? | — | 38 | 1107 | 1069 |
| this_01 | (register, 0x4000, 8) | ? | — | 222 | 1824 | 1602 |
| pPed | (register, 0x4010, 8) | ? | — | 299 | 1788 | 1489 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 41 | 397 | 356 |
| this | (register, 0x4000, 8) | ? | — | 1776 | 1803 | 27 |
| this_00 | (register, 0x4000, 8) | ? | — | 192 | 1822 | 1630 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 441 | 490 | 49 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 286 | 329 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x4098, 8) | 0x68f428 | COPY@0x68f428 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 79

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68f194 | — |
| block_1 | BlockNode | B1 | 0x68f1ec | — |
| block_2 | BlockNode | B2 | 0x68f2ac | — |
| block_3 | BlockNode | B3 | 0x68f3d0 | — |
| block_4 | BlockNode | B4 | 0x68f2b4 | — |
| block_5 | BlockNode | B5 | 0x68f2bc | — |
| block_6 | BlockNode | B6 | 0x68f1f4 | — |
| block_7 | BlockNode | B7 | 0x68f310 | — |
| block_8 | BlockNode | B8 | 0x68f1fc | — |
| block_9 | BlockNode | B9 | 0x68f204 | — |
| block_10 | BlockNode | B10 | 0x68f1bc | — |
| block_11 | BlockNode | B11 | 0x68f274 | — |
| block_12 | BlockNode | B12 | 0x68f350 | — |
| block_13 | BlockNode | B13 | 0x68f368 | — |
| block_14 | BlockNode | B14 | 0x68f3a0 | — |
| block_15 | BlockNode | B15 | 0x68f27c | — |
| block_16 | BlockNode | B16 | 0x68f284 | — |
| block_17 | BlockNode | B17 | 0x68f1c4 | — |
| block_18 | BlockNode | B18 | 0x68f2ec | — |
| block_19 | BlockNode | B19 | 0x68f1cc | — |
| block_20 | BlockNode | B20 | 0x68f1d4 | — |
| block_21 | BlockNode | B21 | 0x68f428 | — |
| stmt_0 | StmtNode | assignment | 0x68f194 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68f194 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68f194 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68f194 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x68f1b4 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68f1b8 | 5 |
| expr_11 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x68f1b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x68f1ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x68f1c0 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x68f1c0 | 8 |
| expr_17 | ExprNode | None (ram, 0x68f274, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x68f1c4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x68f1c8 | 10 |
| expr_21 | ExprNode | None (ram, 0x68f2ec, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x68f1cc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xdb, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x68f1d0 | 12 |
| expr_25 | ExprNode | None (ram, 0x68f428, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x68f1d8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | call | 0x68f1e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x325010, 8), (unique, 0x100002cc, 8), (const, 0x3e8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68f1e4 | 15 |
| expr_31 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x68f1e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x68f428, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x68f1f0 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x38a, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x68f1f0 | 18 |
| expr_37 | ExprNode | None (ram, 0x68f2ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x68f1f4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x68f1f8 | 20 |
| expr_41 | ExprNode | None (ram, 0x68f310, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x68f1fc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x68f200 | 22 |
| expr_45 | ExprNode | None (ram, 0x68f428, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x68f208 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | load | 0x68f20c | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x68f20c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x68f210 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x68f210 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x68f218 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_58 | StmtNode | call | 0x68f224 | 29 |
| expr_59 | ExprNode | None (ram, 0x324550, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (regist... | — | — |
| stmt_60 | StmtNode | load | 0x68f240 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x68f240 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x68f240 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x68f240 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | call | 0x68f250 | 34 |
| expr_69 | ExprNode | None (ram, 0x319aa0, 8), (unique, 0x1000028b, 8), (unique, 0x48f00, 4), (regi... | — | — |
| stmt_70 | StmtNode | assignment | 0x68f250 | 35 |
| expr_71 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x68f254 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x68f254 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_76 | StmtNode | load | 0x68f258 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x68f258 | 39 |
| expr_79 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x68f258 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x68f260 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x68f264 | 42 |
| expr_85 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x68f268 | 43 |
| expr_87 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24900, 1), (unique, 0x24300, 1) | — | — |
| stmt_88 | StmtNode | store | 0x68f26c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x68f26c | 45 |
| expr_91 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x68f26c | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x68f270 | 47 |
| expr_95 | ExprNode | None (ram, 0x68f428, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x68f274 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x68f278 | 49 |
| expr_99 | ExprNode | None (ram, 0x68f350, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x68f27c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x68f280 | 51 |
| expr_103 | ExprNode | None (ram, 0x68f428, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | call | 0x68f288 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_106 | StmtNode | load | 0x68f28c | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x68f28c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_110 | StmtNode | call | 0x68f2a4 | 55 |
| expr_111 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x100002bc, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_112 | StmtNode | assignment | 0x68f2a4 | 56 |
| expr_113 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x68f2a8 | 57 |
| expr_115 | ExprNode | None (ram, 0x68f428, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x68f2ac | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38a, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x68f2b0 | 59 |
| expr_119 | ExprNode | None (ram, 0x68f3d0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x68f2b4 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x398, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x68f2b8 | 61 |
| expr_123 | ExprNode | None (ram, 0x68f428, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x68f2c0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | load | 0x68f2cc | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x68f2cc | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | call | 0x68f2e4 | 65 |
| expr_131 | ExprNode | None (ram, 0x32c940, 8), (unique, 0x1000026b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_132 | StmtNode | assignment | 0x68f2e4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x68f2e8 | 67 |
| expr_135 | ExprNode | None (ram, 0x68f428, 1) | — | — |
| stmt_136 | StmtNode | call | 0x68f2f0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | call | 0x68f308 | 69 |
| expr_139 | ExprNode | None (ram, 0x322130, 8), (unique, 0x100002c4, 8), (const, 0x7d0, 4), (const, ... | — | — |
| stmt_140 | StmtNode | assignment | 0x68f308 | 70 |
| expr_141 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x68f30c | 71 |
| expr_143 | ExprNode | None (ram, 0x68f428, 1) | — | — |
| stmt_144 | StmtNode | call | 0x68f314 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_146 | StmtNode | load | 0x68f318 | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x68f318 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_150 | StmtNode | call | 0x68f328 | 75 |
| expr_151 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_152 | StmtNode | store | 0x68f338 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x68f338 | 77 |
| expr_155 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x68f338 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x68f338 | 79 |
| expr_159 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x68f338 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022b, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x68f338 | 81 |
| expr_163 | ExprNode | (unique, 0x10000273, 8) (unique, 0xbe00, 8) | — | — |
| stmt_164 | StmtNode | store | 0x68f33c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x7d0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x68f33c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x68f33c | 84 |
| expr_169 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | store | 0x68f344 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x10000283, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x68f344 | 86 |
| expr_173 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x68f344 | 87 |
| expr_175 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x68f344 | 88 |
| expr_177 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x68f344 | 89 |
| expr_179 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x68f344 | 90 |
| expr_181 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000113, 8) | — | — |
| stmt_182 | StmtNode | store | 0x68f348 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x68f348 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x68f348 | 93 |
| expr_187 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x68f348 | 94 |
| expr_189 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x68f348 | 95 |
| expr_191 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x68f34c | 96 |
| expr_193 | ExprNode | None (ram, 0x68f428, 1) | — | — |
| stmt_194 | StmtNode | call | 0x68f354 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_196 | StmtNode | call | 0x68f35c | 98 |
| expr_197 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x10000293, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x68f35c | 99 |
| expr_199 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | load | 0x68f360 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x68f360 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x68f364 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010d, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x68f364 | 103 |
| expr_207 | ExprNode | None (ram, 0x68f3a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x68f364 | 104 |
| expr_209 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x1000029b, 1), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x68f364 | 105 |
| expr_211 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x1000010c, 1), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x68f364 | 106 |
| expr_213 | ExprNode | (unique, 0x1000029b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | call | 0x68f36c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_216 | StmtNode | load | 0x68f378 | 108 |
| expr_217 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x68f378 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | call | 0x68f390 | 110 |
| expr_221 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_222 | StmtNode | call | 0x68f39c | 111 |
| expr_223 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x68f39c | 112 |
| expr_225 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x68f39c | 113 |
| expr_227 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | call | 0x68f3a4 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | call | 0x68f3bc | 115 |
| expr_231 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const, 0x0... | — | — |
| stmt_232 | StmtNode | call | 0x68f3c8 | 116 |
| expr_233 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x68f3c8 | 117 |
| expr_235 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x68f3c8 | 118 |
| expr_237 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x68f3cc | 119 |
| expr_239 | ExprNode | None (ram, 0x68f428, 1) | — | — |
| stmt_240 | StmtNode | call | 0x68f3d4 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_242 | StmtNode | load | 0x68f3d8 | 121 |
| expr_243 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x68f3d8 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | load | 0x68f3dc | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x68f3dc | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x68f3e4 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_252 | StmtNode | call | 0x68f3f0 | 126 |
| expr_253 | ExprNode | None (ram, 0x324550, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (regist... | — | — |
| stmt_254 | StmtNode | load | 0x68f40c | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_256 | StmtNode | load | 0x68f40c | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x68f40c | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x68f40c | 130 |
| expr_261 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_262 | StmtNode | load | 0x68f410 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x68f410 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_266 | StmtNode | call | 0x68f424 | 133 |
| expr_267 | ExprNode | None (ram, 0x320910, 8), (unique, 0x10000263, 8), (unique, 0x48f00, 4), (regi... | — | — |
| stmt_268 | StmtNode | assignment | 0x68f424 | 134 |
| expr_269 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x68f428 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x68f428 | 136 |
| expr_273 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_274 | StmtNode | return | 0x68f43c | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x68f43c | 138 |
| expr_277 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68f194 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x68f194 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x68f194 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x68f194 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x68f1b4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x68f1b8 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x2cf, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 6 | 0x68f1b8 | if ((unique, 0x2800, 1)) goto (ram, 0x68f1ec, 1) |  | (ram, 0x68f1ec, 1), (unique, 0x2800, 1) | inferred |
| 7 | 0x68f1c0 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0xf4, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 8 | 0x68f1c0 | if ((unique, 0x2800, 1)) goto (ram, 0x68f274, 1) |  | (ram, 0x68f274, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x68f1c4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 10 | 0x68f1c8 | if ((register, 0x108, 1)) goto (ram, 0x68f2ec, 1) |  | (ram, 0x68f2ec, 1), (register, 0x108, 1) | inferred |
| 11 | 0x68f1cc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xdb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xdb, 4) | inferred |
| 12 | 0x68f1d0 | if ((register, 0x108, 1)) goto (ram, 0x68f428, 1) |  | (ram, 0x68f428, 1), (register, 0x108, 1) | inferred |
| 13 | 0x68f1d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 14 | 0x68f1e4 | (ram, 0x325010, 8)((unique, 0x100002cc, 8), (const, 0x3e8, 4)) |  | (ram, 0x325010, 8), (unique, 0x100002cc, 8), (const, 0x3e8, 4) | inferred |
| 15 | 0x68f1e4 | (unique, 0x100002cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x68f1e8 | branch((ram, 0x68f428, 1)) |  | (ram, 0x68f428, 1) | inferred |
| 17 | 0x68f1f0 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x38a, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x38a, 4) | inferred |
| 18 | 0x68f1f0 | if ((unique, 0x2800, 1)) goto (ram, 0x68f2ac, 1) |  | (ram, 0x68f2ac, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x68f1f4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 20 | 0x68f1f8 | if ((register, 0x108, 1)) goto (ram, 0x68f310, 1) |  | (ram, 0x68f310, 1), (register, 0x108, 1) | inferred |
| 21 | 0x68f1fc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 22 | 0x68f200 | if ((register, 0x108, 1)) goto (ram, 0x68f428, 1) |  | (ram, 0x68f428, 1), (register, 0x108, 1) | inferred |
| 23 | 0x68f208 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 24 | 0x68f20c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x68f20c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x68f210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x68f210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 28 | 0x68f218 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 29 | 0x68f224 | (ram, 0x324550, 8)((unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x8, 8)) |  | (ram, 0x324550, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r... | inferred |
| 30 | 0x68f240 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 31 | 0x68f240 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x68f240 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x68f240 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x68f250 | (ram, 0x319aa0, 8)((unique, 0x1000028b, 8), (unique, 0x48f00, 4), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (unique, 0x1000028b, 8), (unique, 0x48f00, 4), ... | inferred |
| 35 | 0x68f250 | (unique, 0x1000028b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x68f254 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x68f254 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 38 | 0x68f258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x68f258 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x68f258 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 41 | 0x68f260 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 42 | 0x68f264 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 43 | 0x68f268 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (unique, 0x24300, 1) | inferred |
| 44 | 0x68f26c | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 45 | 0x68f26c | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 46 | 0x68f26c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 47 | 0x68f270 | branch((ram, 0x68f428, 1)) |  | (ram, 0x68f428, 1) | inferred |
| 48 | 0x68f274 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 49 | 0x68f278 | if ((register, 0x108, 1)) goto (ram, 0x68f350, 1) |  | (ram, 0x68f350, 1), (register, 0x108, 1) | inferred |
| 50 | 0x68f27c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 51 | 0x68f280 | if ((register, 0x108, 1)) goto (ram, 0x68f428, 1) |  | (ram, 0x68f428, 1), (register, 0x108, 1) | inferred |
| 52 | 0x68f288 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 53 | 0x68f28c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x68f28c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 55 | 0x68f2a4 | (ram, 0x32f480, 8)((unique, 0x100002bc, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x100002bc, 8), (register, 0x4008, 8),... | inferred |
| 56 | 0x68f2a4 | (unique, 0x100002bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x68f2a8 | branch((ram, 0x68f428, 1)) |  | (ram, 0x68f428, 1) | inferred |
| 58 | 0x68f2ac | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38a, 4) | inferred |
| 59 | 0x68f2b0 | if ((register, 0x108, 1)) goto (ram, 0x68f3d0, 1) |  | (ram, 0x68f3d0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x68f2b4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x398, 4) | inferred |
| 61 | 0x68f2b8 | if ((register, 0x108, 1)) goto (ram, 0x68f428, 1) |  | (ram, 0x68f428, 1), (register, 0x108, 1) | inferred |
| 62 | 0x68f2c0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 63 | 0x68f2cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x68f2cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x68f2e4 | (ram, 0x32c940, 8)((unique, 0x1000026b, 8), (register, 0x4008, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (unique, 0x1000026b, 8), (register, 0x4008, 8),... | inferred |
| 66 | 0x68f2e4 | (unique, 0x1000026b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x68f2e8 | branch((ram, 0x68f428, 1)) |  | (ram, 0x68f428, 1) | inferred |
| 68 | 0x68f2f0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 69 | 0x68f308 | (ram, 0x322130, 8)((unique, 0x100002c4, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x100002c4, 8), (const, 0x7d0, 4), (co... | inferred |
| 70 | 0x68f308 | (unique, 0x100002c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x68f30c | branch((ram, 0x68f428, 1)) |  | (ram, 0x68f428, 1) | inferred |
| 72 | 0x68f314 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 73 | 0x68f318 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x68f318 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 75 | 0x68f328 | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 76 | 0x68f338 | *((unique, 0x10000273, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 2) | exact |
| 77 | 0x68f338 | (unique, 0x100001a3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 78 | 0x68f338 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 79 | 0x68f338 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 80 | 0x68f338 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022b, 8), (const, 0x8, 8) | inferred |
| 81 | 0x68f338 | (unique, 0x10000273, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000273, 8) | (unique, 0xbe00, 8) | inferred |
| 82 | 0x68f33c | *((unique, 0x1000027b, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x7d0, 4) | exact |
| 83 | 0x68f33c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 84 | 0x68f33c | (unique, 0x1000027b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000027b, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x68f344 | *((unique, 0x10000253, 8)) = (unique, 0x10000283, 8) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x10000283, 8) | exact |
| 86 | 0x68f344 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 87 | 0x68f344 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x68f344 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 89 | 0x68f344 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 90 | 0x68f344 | (unique, 0x10000283, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000113, 8) | inferred |
| 91 | 0x68f348 | *((unique, 0x1000025b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 8) | exact |
| 92 | 0x68f348 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 93 | 0x68f348 | (unique, 0x100001d3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 94 | 0x68f348 | (unique, 0x10000243, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 95 | 0x68f348 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 96 | 0x68f34c | branch((ram, 0x68f428, 1)) |  | (ram, 0x68f428, 1) | inferred |
| 97 | 0x68f354 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 98 | 0x68f35c | (ram, 0x32ed90, 8)((unique, 0x10000293, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x10000293, 8) | inferred |
| 99 | 0x68f35c | (unique, 0x10000293, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x68f360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x68f360 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 102 | 0x68f364 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000010d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010d, 1), (const, 0x0, 1) | inferred |
| 103 | 0x68f364 | if ((unique, 0x30c00, 1)) goto (ram, 0x68f3a0, 1) |  | (ram, 0x68f3a0, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x68f364 | (unique, 0x1000010c, 1) = int_right((unique, 0x1000029b, 1), (const, 0x1, 4)) | (unique, 0x1000010c, 1) | (unique, 0x1000029b, 1), (const, 0x1, 4) | inferred |
| 105 | 0x68f364 | (unique, 0x1000010d, 1) = int_and((unique, 0x1000010c, 1), (const, 0x1, 1)) | (unique, 0x1000010d, 1) | (unique, 0x1000010c, 1), (const, 0x1, 1) | inferred |
| 106 | 0x68f364 | (unique, 0x1000029b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000029b, 1) | (unique, 0x4a100, 1) | inferred |
| 107 | 0x68f36c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 108 | 0x68f378 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x68f378 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 110 | 0x68f390 | (ram, 0x32c940, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 111 | 0x68f39c | (ram, 0x319f60, 8)((unique, 0x1000029c, 8), (unique, 0x100002a4, 8)) |  | (ram, 0x319f60, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | inferred |
| 112 | 0x68f39c | (unique, 0x1000029c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x68f39c | (unique, 0x100002a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x68f3a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 115 | 0x68f3bc | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x64, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const... | inferred |
| 116 | 0x68f3c8 | (ram, 0x319f60, 8)((unique, 0x100002ac, 8), (unique, 0x100002b4, 8)) |  | (ram, 0x319f60, 8), (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | inferred |
| 117 | 0x68f3c8 | (unique, 0x100002ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8) | inferred |
| 118 | 0x68f3c8 | (unique, 0x100002b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x68f3cc | branch((ram, 0x68f428, 1)) |  | (ram, 0x68f428, 1) | inferred |
| 120 | 0x68f3d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 121 | 0x68f3d8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x68f3d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 123 | 0x68f3dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x68f3dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 125 | 0x68f3e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 126 | 0x68f3f0 | (ram, 0x324550, 8)((unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x8, 8)) |  | (ram, 0x324550, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r... | inferred |
| 127 | 0x68f40c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 128 | 0x68f40c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 129 | 0x68f40c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 130 | 0x68f40c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 131 | 0x68f410 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x68f410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 133 | 0x68f424 | (ram, 0x320910, 8)((unique, 0x10000263, 8), (unique, 0x48f00, 4), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 1), (const, 0xffffffff, 4), (const, 0x1, 1)) |  | (ram, 0x320910, 8), (unique, 0x10000263, 8), (unique, 0x48f00, 4), ... | inferred |
| 134 | 0x68f424 | (unique, 0x10000263, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x68f428 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 136 | 0x68f428 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 137 | 0x68f43c | return (unique, 0x100002d4, 8) |  | (const, 0x0, 8), (unique, 0x100002d4, 8) | inferred |
| 138 | 0x68f43c | (unique, 0x100002d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x68f194\n0x68f1b8"]
    BB1["Block 1\n0x68f1ec\n0x68f1f0"]
    BB2["Block 2\n0x68f2ac\n0x68f2b0"]
    BB3["Block 3\n0x68f3d0\n0x68f424"]
    BB4["Block 4\n0x68f2b4\n0x68f2b8"]
    BB5["Block 5\n0x68f2bc\n0x68f2e8"]
    BB6["Block 6\n0x68f1f4\n0x68f1f8"]
    BB7["Block 7\n0x68f310\n0x68f34c"]
    BB8["Block 8\n0x68f1fc\n0x68f200"]
    BB9["Block 9\n0x68f204\n0x68f270"]
    BB10["Block 10\n0x68f1bc\n0x68f1c0"]
    BB11["Block 11\n0x68f274\n0x68f278"]
    BB12["Block 12\n0x68f350\n0x68f364"]
    BB13["Block 13\n0x68f368\n0x68f39c"]
    BB14["Block 14\n0x68f3a0\n0x68f3cc"]
    BB15["Block 15\n0x68f27c\n0x68f280"]
    BB16["Block 16\n0x68f284\n0x68f2a8"]
    BB17["Block 17\n0x68f1c4\n0x68f1c8"]
    BB18["Block 18\n0x68f2ec\n0x68f30c"]
    BB19["Block 19\n0x68f1cc\n0x68f1d0"]
    BB20["Block 20\n0x68f1d4\n0x68f1e8"]
    BB21["Block 21\n0x68f428\n0x68f43c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB21
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB21
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB21
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB21
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68f194 | 0x68f1b8 | 0 | 2 |
| 1 | 0x68f1ec | 0x68f1f0 | 1 | 2 |
| 2 | 0x68f2ac | 0x68f2b0 | 1 | 2 |
| 3 | 0x68f3d0 | 0x68f424 | 1 | 1 |
| 4 | 0x68f2b4 | 0x68f2b8 | 1 | 2 |
| 5 | 0x68f2bc | 0x68f2e8 | 1 | 1 |
| 6 | 0x68f1f4 | 0x68f1f8 | 1 | 2 |
| 7 | 0x68f310 | 0x68f34c | 1 | 1 |
| 8 | 0x68f1fc | 0x68f200 | 1 | 2 |
| 9 | 0x68f204 | 0x68f270 | 1 | 1 |
| 10 | 0x68f1bc | 0x68f1c0 | 1 | 2 |
| 11 | 0x68f274 | 0x68f278 | 1 | 2 |
| 12 | 0x68f350 | 0x68f364 | 1 | 2 |
| 13 | 0x68f368 | 0x68f39c | 1 | 1 |
| 14 | 0x68f3a0 | 0x68f3cc | 2 | 1 |
| 15 | 0x68f27c | 0x68f280 | 1 | 2 |
| 16 | 0x68f284 | 0x68f2a8 | 1 | 1 |
| 17 | 0x68f1c4 | 0x68f1c8 | 1 | 2 |
| 18 | 0x68f2ec | 0x68f30c | 1 | 1 |
| 19 | 0x68f1cc | 0x68f1d0 | 1 | 2 |
| 20 | 0x68f1d4 | 0x68f1e8 | 1 | 1 |
| 21 | 0x68f428 | 0x68f43c | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x68f194\n0x68f1bb"]
    BB1["Block 1\n0x68f1bc\n0x68f1c3"]
    BB2["Block 2\n0x68f1c4\n0x68f1cb"]
    BB3["Block 3\n0x68f1cc\n0x68f1d3"]
    BB4["Block 4\n0x68f1d4\n0x68f1eb"]
    BB5["Block 5\n0x68f1ec\n0x68f1f3"]
    BB6["Block 6\n0x68f1f4\n0x68f1fb"]
    BB7["Block 7\n0x68f1fc\n0x68f203"]
    BB8["Block 8\n0x68f204\n0x68f273"]
    BB9["Block 9\n0x68f274\n0x68f27b"]
    BB10["Block 10\n0x68f27c\n0x68f283"]
    BB11["Block 11\n0x68f284\n0x68f2ab"]
    BB12["Block 12\n0x68f2ac\n0x68f2b3"]
    BB13["Block 13\n0x68f2b4\n0x68f2bb"]
    BB14["Block 14\n0x68f2bc\n0x68f2eb"]
    BB15["Block 15\n0x68f2ec\n0x68f30f"]
    BB16["Block 16\n0x68f310\n0x68f34f"]
    BB17["Block 17\n0x68f350\n0x68f367"]
    BB18["Block 18\n0x68f368\n0x68f39f"]
    BB19["Block 19\n0x68f3a0\n0x68f3cf"]
    BB20["Block 20\n0x68f3d0\n0x68f427"]
    BB21["Block 21\n0x68f428\n0x68f43f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB21
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB21
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68f194 | 0x68f1bb | 10 |
| 1 | 0x68f1bc | 0x68f1c3 | 2 |
| 2 | 0x68f1c4 | 0x68f1cb | 2 |
| 3 | 0x68f1cc | 0x68f1d3 | 2 |
| 4 | 0x68f1d4 | 0x68f1eb | 6 |
| 5 | 0x68f1ec | 0x68f1f3 | 2 |
| 6 | 0x68f1f4 | 0x68f1fb | 2 |
| 7 | 0x68f1fc | 0x68f203 | 2 |
| 8 | 0x68f204 | 0x68f273 | 28 |
| 9 | 0x68f274 | 0x68f27b | 2 |
| 10 | 0x68f27c | 0x68f283 | 2 |
| 11 | 0x68f284 | 0x68f2ab | 10 |
| 12 | 0x68f2ac | 0x68f2b3 | 2 |
| 13 | 0x68f2b4 | 0x68f2bb | 2 |
| 14 | 0x68f2bc | 0x68f2eb | 12 |
| 15 | 0x68f2ec | 0x68f30f | 9 |
| 16 | 0x68f310 | 0x68f34f | 16 |
| 17 | 0x68f350 | 0x68f367 | 6 |
| 18 | 0x68f368 | 0x68f39f | 14 |
| 19 | 0x68f3a0 | 0x68f3cf | 12 |
| 20 | 0x68f3d0 | 0x68f427 | 22 |
| 21 | 0x68f428 | 0x68f43f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 10 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325010, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324550, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d090, 8) |
| global_write | addr: (unique, 0x10000273, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0x1000025b, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324550, 8) |
| call_arg | callee: (ram, 0x320910, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002d4 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleTired_callee["CTaskSimpleTired"]
    CreateSubTask -->|"call"| CTaskSimpleTired_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    ComputeEntitySeekPos_callee["ComputeEntitySeekPos"]
    CreateSubTask -->|"call"| ComputeEntitySeekPos_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateSubTask -->|"call"| CTaskSimpleCarDrive_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CreateSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    ComputeEntitySeekPos_callee["ComputeEntitySeekPos"]
    CreateSubTask -->|"call"| ComputeEntitySeekPos_callee
    CTaskComplexFollowNodeRoute_callee["CTaskComplexFollowNodeRoute"]
    CreateSubTask -->|"call"| CTaskComplexFollowNodeRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x32ba10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x68f1d8` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x68f1e4` | No | Yes | CTaskSimpleTired |
| `operator_new` | `CTask` | `0x32c460` | `0x68f208` | No | Yes | operator_new |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorXYOffset` | `0x324550` | `0x68f224` | No | Yes | ComputeEntitySeekPos |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x68f250` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x68f288` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x68f2a4` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x68f2c0` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x68f2e4` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `operator_new` | `CTask` | `0x32c460` | `0x68f2f0` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x68f308` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x68f314` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x68f328` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x68f354` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x68f35c` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x68f36c` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x68f390` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x68f39c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x68f3a4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x68f3bc` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x68f3c8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x68f3d4` | No | Yes | operator_new |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorXYOffset` | `0x324550` | `0x68f3f0` | No | Yes | ComputeEntitySeekPos |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x68f424` | No | Yes | CTaskComplexFollowNodeRoute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946db8` | — | — | DATA | No | Yes |
| `0x32ba1c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | COMPUTED_CALL | Yes | Yes |
| `0x87c860` | — | — | INDIRECTION | No | Yes |
| `0x8e15c8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

