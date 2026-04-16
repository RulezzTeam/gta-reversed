# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x690448` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 171 |
| **Body Range** | `0x690448` .. `0x6906f3` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:742
DWARF DIE: d12502
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x690448
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * Signature: CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: ComputeEntitySeekPos @ 0x326a40 | CEntitySeekPosCalculatorEntitySurface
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
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:742
   DWARF DIE: d12502
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> *this,int iSubTaskType,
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
      if (((byte)this->field_0x5c >> 1 & 1) != 0) {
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
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
                       * this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
      iVar1 = this->m_iMoveState;
      CEntitySeekPosCalculatorEntitySurface::ComputeEntitySeekPos
                (&this->m_entitySeekPosCalculator,pPed,this->m_pEntity,&local_40);
      CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                ((CTaskComplexGoToPointAndStandStill *)this_02,iVar1,&local_40,this->m_fTargetRadius
                 ,this->m_fSlowDownDistance,false,false);
                    /* Begin: inline void SetTrackingEntity(CTaskComplexGoToPointAndStandStill *
                       this, bool b) */
      (this_02->m_passengerTimer).m_bIsActive =
           (this_02->m_passengerTimer).m_bIsActive & 0xf7 | this->field_0x5c & 8;
    }
  }
  else if (iSubTaskType == 0x38a) {
    this_02 = CTask::operator_new(0x78);
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
                       * this, CPed * pPed)
                       Unresolved local var: CVector vSeekPos@[???] */
    iVar1 = this->m_iMoveState;
    CEntitySeekPosCalculatorEntitySurface::ComputeEntitySeekPos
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
| 0 | `0x690448` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x690448` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x690448` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x690448` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x690468` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x69046c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 6 | `0x69046c` | **CBRANCH** | `` | `(ram, 0x6904a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 7 | `0x690474` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Signed integer less-than (<) |
| 8 | `0x690474` | **CBRANCH** | `` | `(ram, 0x690528, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x690478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 10 | `0x69047c` | **CBRANCH** | `` | `(ram, 0x6905a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x690480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xdb, 4)` | Integer equality comparison (==) |
| 12 | `0x690484` | **CBRANCH** | `` | `(ram, 0x6906dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x69048c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 14 | `0x690498` | **CALL** | `` | `(ram, 0x325010, 8), (unique, 0x100002cc, 8), (const, 0x3e8, 4)` | Direct function call |
| 15 | `0x690498` | **CAST** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x69049c` | **BRANCH** | `` | `(ram, 0x6906dc, 1)` | Unconditional jump to target address |
| 17 | `0x6904a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x38a, 4)` | Signed integer less-than (<) |
| 18 | `0x6904a4` | **CBRANCH** | `` | `(ram, 0x690560, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6904a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 20 | `0x6904ac` | **CBRANCH** | `` | `(ram, 0x6905c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6904b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 22 | `0x6904b4` | **CBRANCH** | `` | `(ram, 0x6906dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6904bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 24 | `0x6904c0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6904c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6904c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x6904c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6904cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6904d8` | **CALL** | `` | `(ram, 0x326a40, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (reg...` | Direct function call |
| 30 | `0x6904f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 31 | `0x6904f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x6904f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6904f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x690504` | **CALL** | `` | `(ram, 0x319aa0, 8), (unique, 0x1000028b, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 35 | `0x690504` | **CAST** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x690508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x690508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69050c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x69050c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x69050c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x690514` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 42 | `0x690518` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 43 | `0x69051c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 44 | `0x690520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 45 | `0x690520` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x690520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x690524` | **BRANCH** | `` | `(ram, 0x6906dc, 1)` | Unconditional jump to target address |
| 48 | `0x690528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 49 | `0x69052c` | **CBRANCH** | `` | `(ram, 0x690604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x690530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 51 | `0x690534` | **CBRANCH** | `` | `(ram, 0x6906dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x69053c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 53 | `0x690540` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x690540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x690558` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x100002bc, 8), (register, 0x4008, 8), (...` | Direct function call |
| 56 | `0x690558` | **CAST** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x69055c` | **BRANCH** | `` | `(ram, 0x6906dc, 1)` | Unconditional jump to target address |
| 58 | `0x690560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 59 | `0x690564` | **CBRANCH** | `` | `(ram, 0x690684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x690568` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| 61 | `0x69056c` | **CBRANCH** | `` | `(ram, 0x6906dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x690574` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 63 | `0x690580` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x690580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x690598` | **CALL** | `` | `(ram, 0x32c940, 8), (unique, 0x1000026b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 66 | `0x690598` | **CAST** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x69059c` | **BRANCH** | `` | `(ram, 0x6906dc, 1)` | Unconditional jump to target address |
| 68 | `0x6905a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 69 | `0x6905bc` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x100002c4, 8), (const, 0x7d0, 4), (cons...` | Direct function call |
| 70 | `0x6905bc` | **CAST** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x6905c0` | **BRANCH** | `` | `(ram, 0x6906dc, 1)` | Unconditional jump to target address |
| 72 | `0x6905c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 73 | `0x6905cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6905cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6905dc` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 76 | `0x6905ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 2)` | Store value to memory address |
| 77 | `0x6905ec` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6905ec` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6905ec` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6905ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6905ec` | **CAST** | `(unique, 0x10000273, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 82 | `0x6905f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 83 | `0x6905f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6905f0` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x6905f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x10000283, 8)` | Store value to memory address |
| 86 | `0x6905f8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6905f8` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6905f8` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6905f8` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6905f8` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 91 | `0x6905fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x6905fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6905fc` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6905fc` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6905fc` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x690600` | **BRANCH** | `` | `(ram, 0x6906dc, 1)` | Unconditional jump to target address |
| 97 | `0x690608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 98 | `0x690610` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x10000293, 8)` | Direct function call |
| 99 | `0x690610` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x690614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x690614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x690618` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x690618` | **CBRANCH** | `` | `(ram, 0x690654, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x690618` | **INT_RIGHT** | `(unique, 0x1000010c, 1)` | `(unique, 0x1000029b, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x690618` | **INT_AND** | `(unique, 0x1000010d, 1)` | `(unique, 0x1000010c, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x690618` | **CAST** | `(unique, 0x1000029b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 107 | `0x690620` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 108 | `0x69062c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x69062c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x690644` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 111 | `0x690650` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8)` | Direct function call |
| 112 | `0x690650` | **CAST** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x690650` | **CAST** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x690658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 115 | `0x690670` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const, ...` | Direct function call |
| 116 | `0x69067c` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x100002ac, 8), (unique, 0x100002b4, 8)` | Direct function call |
| 117 | `0x69067c` | **CAST** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 118 | `0x69067c` | **CAST** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x690680` | **BRANCH** | `` | `(ram, 0x6906dc, 1)` | Unconditional jump to target address |
| 120 | `0x690688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 121 | `0x69068c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x69068c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x690690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x690690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x690698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6906a4` | **CALL** | `` | `(ram, 0x326a40, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (reg...` | Direct function call |
| 127 | `0x6906c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 128 | `0x6906c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 129 | `0x6906c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6906c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6906c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x6906c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6906d8` | **CALL** | `` | `(ram, 0x320910, 8), (unique, 0x10000263, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 134 | `0x6906d8` | **CAST** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x6906dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 136 | `0x6906dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6906f0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002d4, 8)` | Return from current function |
| 138 | `0x6906f0` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 1776 | 1803 | 27 |
| this_00 | (register, 0x4000, 8) | ? | — | 192 | 1822 | 1630 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 441 | 490 | 49 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 286 | 329 | 43 |
| pPed | (register, 0x4010, 8) | ? | — | 299 | 1788 | 1489 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 41 | 397 | 356 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * | 1 |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x4098, 8) | 0x6906dc | COPY@0x6906dc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 79

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x690448 | — |
| block_1 | BlockNode | B1 | 0x6904a0 | — |
| block_2 | BlockNode | B2 | 0x690560 | — |
| block_3 | BlockNode | B3 | 0x690684 | — |
| block_4 | BlockNode | B4 | 0x690568 | — |
| block_5 | BlockNode | B5 | 0x690570 | — |
| block_6 | BlockNode | B6 | 0x6904a8 | — |
| block_7 | BlockNode | B7 | 0x6905c4 | — |
| block_8 | BlockNode | B8 | 0x6904b0 | — |
| block_9 | BlockNode | B9 | 0x6904b8 | — |
| block_10 | BlockNode | B10 | 0x690470 | — |
| block_11 | BlockNode | B11 | 0x690528 | — |
| block_12 | BlockNode | B12 | 0x690604 | — |
| block_13 | BlockNode | B13 | 0x69061c | — |
| block_14 | BlockNode | B14 | 0x690654 | — |
| block_15 | BlockNode | B15 | 0x690530 | — |
| block_16 | BlockNode | B16 | 0x690538 | — |
| block_17 | BlockNode | B17 | 0x690478 | — |
| block_18 | BlockNode | B18 | 0x6905a0 | — |
| block_19 | BlockNode | B19 | 0x690480 | — |
| block_20 | BlockNode | B20 | 0x690488 | — |
| block_21 | BlockNode | B21 | 0x6906dc | — |
| stmt_0 | StmtNode | assignment | 0x690448 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x690448 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x690448 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x690448 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x690468 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69046c | 5 |
| expr_11 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x69046c | 6 |
| expr_13 | ExprNode | None (ram, 0x6904a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x690474 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x690474 | 8 |
| expr_17 | ExprNode | None (ram, 0x690528, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x690478 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x69047c | 10 |
| expr_21 | ExprNode | None (ram, 0x6905a0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x690480 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xdb, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x690484 | 12 |
| expr_25 | ExprNode | None (ram, 0x6906dc, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x69048c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | call | 0x690498 | 14 |
| expr_29 | ExprNode | None (ram, 0x325010, 8), (unique, 0x100002cc, 8), (const, 0x3e8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x690498 | 15 |
| expr_31 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x69049c | 16 |
| expr_33 | ExprNode | None (ram, 0x6906dc, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6904a4 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x38a, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6904a4 | 18 |
| expr_37 | ExprNode | None (ram, 0x690560, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6904a8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6904ac | 20 |
| expr_41 | ExprNode | None (ram, 0x6905c4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6904b0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6904b4 | 22 |
| expr_45 | ExprNode | None (ram, 0x6906dc, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6904bc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6904c0 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6904c0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6904c4 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6904c4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6904cc | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6904d8 | 29 |
| expr_59 | ExprNode | None (ram, 0x326a40, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (regist... | — | — |
| stmt_60 | StmtNode | load | 0x6904f4 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6904f4 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6904f4 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6904f4 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | call | 0x690504 | 34 |
| expr_69 | ExprNode | None (ram, 0x319aa0, 8), (unique, 0x1000028b, 8), (unique, 0x48f00, 4), (regi... | — | — |
| stmt_70 | StmtNode | assignment | 0x690504 | 35 |
| expr_71 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x690508 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x690508 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_76 | StmtNode | load | 0x69050c | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69050c | 39 |
| expr_79 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69050c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x690514 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x690518 | 42 |
| expr_85 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x69051c | 43 |
| expr_87 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24900, 1), (unique, 0x24300, 1) | — | — |
| stmt_88 | StmtNode | store | 0x690520 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x690520 | 45 |
| expr_91 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x690520 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x690524 | 47 |
| expr_95 | ExprNode | None (ram, 0x6906dc, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x690528 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x69052c | 49 |
| expr_99 | ExprNode | None (ram, 0x690604, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x690530 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x690534 | 51 |
| expr_103 | ExprNode | None (ram, 0x6906dc, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | call | 0x69053c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_106 | StmtNode | load | 0x690540 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x690540 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_110 | StmtNode | call | 0x690558 | 55 |
| expr_111 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x100002bc, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_112 | StmtNode | assignment | 0x690558 | 56 |
| expr_113 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x69055c | 57 |
| expr_115 | ExprNode | None (ram, 0x6906dc, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x690560 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38a, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x690564 | 59 |
| expr_119 | ExprNode | None (ram, 0x690684, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x690568 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x398, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x69056c | 61 |
| expr_123 | ExprNode | None (ram, 0x6906dc, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x690574 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | load | 0x690580 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x690580 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | call | 0x690598 | 65 |
| expr_131 | ExprNode | None (ram, 0x32c940, 8), (unique, 0x1000026b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_132 | StmtNode | assignment | 0x690598 | 66 |
| expr_133 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x69059c | 67 |
| expr_135 | ExprNode | None (ram, 0x6906dc, 1) | — | — |
| stmt_136 | StmtNode | call | 0x6905a4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6905bc | 69 |
| expr_139 | ExprNode | None (ram, 0x322130, 8), (unique, 0x100002c4, 8), (const, 0x7d0, 4), (const, ... | — | — |
| stmt_140 | StmtNode | assignment | 0x6905bc | 70 |
| expr_141 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6905c0 | 71 |
| expr_143 | ExprNode | None (ram, 0x6906dc, 1) | — | — |
| stmt_144 | StmtNode | call | 0x6905c8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6905cc | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6905cc | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6905dc | 75 |
| expr_151 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_152 | StmtNode | store | 0x6905ec | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x6905ec | 77 |
| expr_155 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6905ec | 78 |
| expr_157 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6905ec | 79 |
| expr_159 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6905ec | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022b, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6905ec | 81 |
| expr_163 | ExprNode | (unique, 0x10000273, 8) (unique, 0xbe00, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6905f0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x7d0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6905f0 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6905f0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6905f8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x10000283, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6905f8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6905f8 | 87 |
| expr_175 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6905f8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6905f8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6905f8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000113, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6905fc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6905fc | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6905fc | 93 |
| expr_187 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6905fc | 94 |
| expr_189 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6905fc | 95 |
| expr_191 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x690600 | 96 |
| expr_193 | ExprNode | None (ram, 0x6906dc, 1) | — | — |
| stmt_194 | StmtNode | call | 0x690608 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_196 | StmtNode | call | 0x690610 | 98 |
| expr_197 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x10000293, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x690610 | 99 |
| expr_199 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | load | 0x690614 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x690614 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x690618 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010d, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x690618 | 103 |
| expr_207 | ExprNode | None (ram, 0x690654, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x690618 | 104 |
| expr_209 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x1000029b, 1), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x690618 | 105 |
| expr_211 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x1000010c, 1), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x690618 | 106 |
| expr_213 | ExprNode | (unique, 0x1000029b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | call | 0x690620 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_216 | StmtNode | load | 0x69062c | 108 |
| expr_217 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x69062c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | call | 0x690644 | 110 |
| expr_221 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_222 | StmtNode | call | 0x690650 | 111 |
| expr_223 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x690650 | 112 |
| expr_225 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x690650 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | call | 0x690658 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | call | 0x690670 | 115 |
| expr_231 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const, 0x0... | — | — |
| stmt_232 | StmtNode | call | 0x69067c | 116 |
| expr_233 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x69067c | 117 |
| expr_235 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x69067c | 118 |
| expr_237 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x690680 | 119 |
| expr_239 | ExprNode | None (ram, 0x6906dc, 1) | — | — |
| stmt_240 | StmtNode | call | 0x690688 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_242 | StmtNode | load | 0x69068c | 121 |
| expr_243 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x69068c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | load | 0x690690 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x690690 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x690698 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_252 | StmtNode | call | 0x6906a4 | 126 |
| expr_253 | ExprNode | None (ram, 0x326a40, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (regist... | — | — |
| stmt_254 | StmtNode | load | 0x6906c0 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6906c0 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6906c0 | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6906c0 | 130 |
| expr_261 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6906c4 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6906c4 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_266 | StmtNode | call | 0x6906d8 | 133 |
| expr_267 | ExprNode | None (ram, 0x320910, 8), (unique, 0x10000263, 8), (unique, 0x48f00, 4), (regi... | — | — |
| stmt_268 | StmtNode | assignment | 0x6906d8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6906dc | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6906dc | 136 |
| expr_273 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_274 | StmtNode | return | 0x6906f0 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6906f0 | 138 |
| expr_277 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x690448 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x690448 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x690448 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x690448 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x690468 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x69046c | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x2cf, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 6 | 0x69046c | if ((unique, 0x2800, 1)) goto (ram, 0x6904a0, 1) |  | (ram, 0x6904a0, 1), (unique, 0x2800, 1) | inferred |
| 7 | 0x690474 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0xf4, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 8 | 0x690474 | if ((unique, 0x2800, 1)) goto (ram, 0x690528, 1) |  | (ram, 0x690528, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x690478 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 10 | 0x69047c | if ((register, 0x108, 1)) goto (ram, 0x6905a0, 1) |  | (ram, 0x6905a0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x690480 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xdb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xdb, 4) | inferred |
| 12 | 0x690484 | if ((register, 0x108, 1)) goto (ram, 0x6906dc, 1) |  | (ram, 0x6906dc, 1), (register, 0x108, 1) | inferred |
| 13 | 0x69048c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 14 | 0x690498 | (ram, 0x325010, 8)((unique, 0x100002cc, 8), (const, 0x3e8, 4)) |  | (ram, 0x325010, 8), (unique, 0x100002cc, 8), (const, 0x3e8, 4) | inferred |
| 15 | 0x690498 | (unique, 0x100002cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x69049c | branch((ram, 0x6906dc, 1)) |  | (ram, 0x6906dc, 1) | inferred |
| 17 | 0x6904a4 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x38a, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x38a, 4) | inferred |
| 18 | 0x6904a4 | if ((unique, 0x2800, 1)) goto (ram, 0x690560, 1) |  | (ram, 0x690560, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x6904a8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 20 | 0x6904ac | if ((register, 0x108, 1)) goto (ram, 0x6905c4, 1) |  | (ram, 0x6905c4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6904b0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 22 | 0x6904b4 | if ((register, 0x108, 1)) goto (ram, 0x6906dc, 1) |  | (ram, 0x6906dc, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6904bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 24 | 0x6904c0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6904c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6904c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x6904c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 28 | 0x6904cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 29 | 0x6904d8 | (ram, 0x326a40, 8)((unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x8, 8)) |  | (ram, 0x326a40, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r... | inferred |
| 30 | 0x6904f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 31 | 0x6904f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x6904f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x6904f4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x690504 | (ram, 0x319aa0, 8)((unique, 0x1000028b, 8), (unique, 0x48f00, 4), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (unique, 0x1000028b, 8), (unique, 0x48f00, 4), ... | inferred |
| 35 | 0x690504 | (unique, 0x1000028b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x690508 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x690508 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 38 | 0x69050c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x69050c | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x69050c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 41 | 0x690514 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 42 | 0x690518 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 43 | 0x69051c | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (unique, 0x24300, 1) | inferred |
| 44 | 0x690520 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 45 | 0x690520 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 46 | 0x690520 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 47 | 0x690524 | branch((ram, 0x6906dc, 1)) |  | (ram, 0x6906dc, 1) | inferred |
| 48 | 0x690528 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 49 | 0x69052c | if ((register, 0x108, 1)) goto (ram, 0x690604, 1) |  | (ram, 0x690604, 1), (register, 0x108, 1) | inferred |
| 50 | 0x690530 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 51 | 0x690534 | if ((register, 0x108, 1)) goto (ram, 0x6906dc, 1) |  | (ram, 0x6906dc, 1), (register, 0x108, 1) | inferred |
| 52 | 0x69053c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 53 | 0x690540 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x690540 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 55 | 0x690558 | (ram, 0x32f480, 8)((unique, 0x100002bc, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x100002bc, 8), (register, 0x4008, 8),... | inferred |
| 56 | 0x690558 | (unique, 0x100002bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x69055c | branch((ram, 0x6906dc, 1)) |  | (ram, 0x6906dc, 1) | inferred |
| 58 | 0x690560 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38a, 4) | inferred |
| 59 | 0x690564 | if ((register, 0x108, 1)) goto (ram, 0x690684, 1) |  | (ram, 0x690684, 1), (register, 0x108, 1) | inferred |
| 60 | 0x690568 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x398, 4) | inferred |
| 61 | 0x69056c | if ((register, 0x108, 1)) goto (ram, 0x6906dc, 1) |  | (ram, 0x6906dc, 1), (register, 0x108, 1) | inferred |
| 62 | 0x690574 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 63 | 0x690580 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x690580 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x690598 | (ram, 0x32c940, 8)((unique, 0x1000026b, 8), (register, 0x4008, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (unique, 0x1000026b, 8), (register, 0x4008, 8),... | inferred |
| 66 | 0x690598 | (unique, 0x1000026b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x69059c | branch((ram, 0x6906dc, 1)) |  | (ram, 0x6906dc, 1) | inferred |
| 68 | 0x6905a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 69 | 0x6905bc | (ram, 0x322130, 8)((unique, 0x100002c4, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x100002c4, 8), (const, 0x7d0, 4), (co... | inferred |
| 70 | 0x6905bc | (unique, 0x100002c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x6905c0 | branch((ram, 0x6906dc, 1)) |  | (ram, 0x6906dc, 1) | inferred |
| 72 | 0x6905c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 73 | 0x6905cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6905cc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 75 | 0x6905dc | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 76 | 0x6905ec | *((unique, 0x10000273, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 2) | exact |
| 77 | 0x6905ec | (unique, 0x100001a3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 78 | 0x6905ec | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6905ec | (unique, 0x1000022b, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6905ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022b, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6905ec | (unique, 0x10000273, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000273, 8) | (unique, 0xbe00, 8) | inferred |
| 82 | 0x6905f0 | *((unique, 0x1000027b, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x7d0, 4) | exact |
| 83 | 0x6905f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 84 | 0x6905f0 | (unique, 0x1000027b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000027b, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x6905f8 | *((unique, 0x10000253, 8)) = (unique, 0x10000283, 8) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x10000283, 8) | exact |
| 86 | 0x6905f8 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 87 | 0x6905f8 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6905f8 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6905f8 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6905f8 | (unique, 0x10000283, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000113, 8) | inferred |
| 91 | 0x6905fc | *((unique, 0x1000025b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 8) | exact |
| 92 | 0x6905fc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 93 | 0x6905fc | (unique, 0x100001d3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6905fc | (unique, 0x10000243, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6905fc | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 96 | 0x690600 | branch((ram, 0x6906dc, 1)) |  | (ram, 0x6906dc, 1) | inferred |
| 97 | 0x690608 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 98 | 0x690610 | (ram, 0x32ed90, 8)((unique, 0x10000293, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x10000293, 8) | inferred |
| 99 | 0x690610 | (unique, 0x10000293, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x690614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x690614 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 102 | 0x690618 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000010d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010d, 1), (const, 0x0, 1) | inferred |
| 103 | 0x690618 | if ((unique, 0x30c00, 1)) goto (ram, 0x690654, 1) |  | (ram, 0x690654, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x690618 | (unique, 0x1000010c, 1) = int_right((unique, 0x1000029b, 1), (const, 0x1, 4)) | (unique, 0x1000010c, 1) | (unique, 0x1000029b, 1), (const, 0x1, 4) | inferred |
| 105 | 0x690618 | (unique, 0x1000010d, 1) = int_and((unique, 0x1000010c, 1), (const, 0x1, 1)) | (unique, 0x1000010d, 1) | (unique, 0x1000010c, 1), (const, 0x1, 1) | inferred |
| 106 | 0x690618 | (unique, 0x1000029b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000029b, 1) | (unique, 0x4a100, 1) | inferred |
| 107 | 0x690620 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 108 | 0x69062c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x69062c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 110 | 0x690644 | (ram, 0x32c940, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 111 | 0x690650 | (ram, 0x319f60, 8)((unique, 0x1000029c, 8), (unique, 0x100002a4, 8)) |  | (ram, 0x319f60, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | inferred |
| 112 | 0x690650 | (unique, 0x1000029c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x690650 | (unique, 0x100002a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x690658 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 115 | 0x690670 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x64, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const... | inferred |
| 116 | 0x69067c | (ram, 0x319f60, 8)((unique, 0x100002ac, 8), (unique, 0x100002b4, 8)) |  | (ram, 0x319f60, 8), (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | inferred |
| 117 | 0x69067c | (unique, 0x100002ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8) | inferred |
| 118 | 0x69067c | (unique, 0x100002b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x690680 | branch((ram, 0x6906dc, 1)) |  | (ram, 0x6906dc, 1) | inferred |
| 120 | 0x690688 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 121 | 0x69068c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x69068c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 123 | 0x690690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x690690 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 125 | 0x690698 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 126 | 0x6906a4 | (ram, 0x326a40, 8)((unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x8, 8)) |  | (ram, 0x326a40, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (r... | inferred |
| 127 | 0x6906c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 128 | 0x6906c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 129 | 0x6906c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 130 | 0x6906c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 131 | 0x6906c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x6906c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 133 | 0x6906d8 | (ram, 0x320910, 8)((unique, 0x10000263, 8), (unique, 0x48f00, 4), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 1), (const, 0xffffffff, 4), (const, 0x1, 1)) |  | (ram, 0x320910, 8), (unique, 0x10000263, 8), (unique, 0x48f00, 4), ... | inferred |
| 134 | 0x6906d8 | (unique, 0x10000263, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x6906dc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 136 | 0x6906dc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 137 | 0x6906f0 | return (unique, 0x100002d4, 8) |  | (const, 0x0, 8), (unique, 0x100002d4, 8) | inferred |
| 138 | 0x6906f0 | (unique, 0x100002d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x690448\n0x69046c"]
    BB1["Block 1\n0x6904a0\n0x6904a4"]
    BB2["Block 2\n0x690560\n0x690564"]
    BB3["Block 3\n0x690684\n0x6906d8"]
    BB4["Block 4\n0x690568\n0x69056c"]
    BB5["Block 5\n0x690570\n0x69059c"]
    BB6["Block 6\n0x6904a8\n0x6904ac"]
    BB7["Block 7\n0x6905c4\n0x690600"]
    BB8["Block 8\n0x6904b0\n0x6904b4"]
    BB9["Block 9\n0x6904b8\n0x690524"]
    BB10["Block 10\n0x690470\n0x690474"]
    BB11["Block 11\n0x690528\n0x69052c"]
    BB12["Block 12\n0x690604\n0x690618"]
    BB13["Block 13\n0x69061c\n0x690650"]
    BB14["Block 14\n0x690654\n0x690680"]
    BB15["Block 15\n0x690530\n0x690534"]
    BB16["Block 16\n0x690538\n0x69055c"]
    BB17["Block 17\n0x690478\n0x69047c"]
    BB18["Block 18\n0x6905a0\n0x6905c0"]
    BB19["Block 19\n0x690480\n0x690484"]
    BB20["Block 20\n0x690488\n0x69049c"]
    BB21["Block 21\n0x6906dc\n0x6906f0"]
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
| 0 | 0x690448 | 0x69046c | 0 | 2 |
| 1 | 0x6904a0 | 0x6904a4 | 1 | 2 |
| 2 | 0x690560 | 0x690564 | 1 | 2 |
| 3 | 0x690684 | 0x6906d8 | 1 | 1 |
| 4 | 0x690568 | 0x69056c | 1 | 2 |
| 5 | 0x690570 | 0x69059c | 1 | 1 |
| 6 | 0x6904a8 | 0x6904ac | 1 | 2 |
| 7 | 0x6905c4 | 0x690600 | 1 | 1 |
| 8 | 0x6904b0 | 0x6904b4 | 1 | 2 |
| 9 | 0x6904b8 | 0x690524 | 1 | 1 |
| 10 | 0x690470 | 0x690474 | 1 | 2 |
| 11 | 0x690528 | 0x69052c | 1 | 2 |
| 12 | 0x690604 | 0x690618 | 1 | 2 |
| 13 | 0x69061c | 0x690650 | 1 | 1 |
| 14 | 0x690654 | 0x690680 | 2 | 1 |
| 15 | 0x690530 | 0x690534 | 1 | 2 |
| 16 | 0x690538 | 0x69055c | 1 | 1 |
| 17 | 0x690478 | 0x69047c | 1 | 2 |
| 18 | 0x6905a0 | 0x6905c0 | 1 | 1 |
| 19 | 0x690480 | 0x690484 | 1 | 2 |
| 20 | 0x690488 | 0x69049c | 1 | 1 |
| 21 | 0x6906dc | 0x6906f0 | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x690448\n0x69046f"]
    BB1["Block 1\n0x690470\n0x690477"]
    BB2["Block 2\n0x690478\n0x69047f"]
    BB3["Block 3\n0x690480\n0x690487"]
    BB4["Block 4\n0x690488\n0x69049f"]
    BB5["Block 5\n0x6904a0\n0x6904a7"]
    BB6["Block 6\n0x6904a8\n0x6904af"]
    BB7["Block 7\n0x6904b0\n0x6904b7"]
    BB8["Block 8\n0x6904b8\n0x690527"]
    BB9["Block 9\n0x690528\n0x69052f"]
    BB10["Block 10\n0x690530\n0x690537"]
    BB11["Block 11\n0x690538\n0x69055f"]
    BB12["Block 12\n0x690560\n0x690567"]
    BB13["Block 13\n0x690568\n0x69056f"]
    BB14["Block 14\n0x690570\n0x69059f"]
    BB15["Block 15\n0x6905a0\n0x6905c3"]
    BB16["Block 16\n0x6905c4\n0x690603"]
    BB17["Block 17\n0x690604\n0x69061b"]
    BB18["Block 18\n0x69061c\n0x690653"]
    BB19["Block 19\n0x690654\n0x690683"]
    BB20["Block 20\n0x690684\n0x6906db"]
    BB21["Block 21\n0x6906dc\n0x6906f3"]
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
| 0 | 0x690448 | 0x69046f | 10 |
| 1 | 0x690470 | 0x690477 | 2 |
| 2 | 0x690478 | 0x69047f | 2 |
| 3 | 0x690480 | 0x690487 | 2 |
| 4 | 0x690488 | 0x69049f | 6 |
| 5 | 0x6904a0 | 0x6904a7 | 2 |
| 6 | 0x6904a8 | 0x6904af | 2 |
| 7 | 0x6904b0 | 0x6904b7 | 2 |
| 8 | 0x6904b8 | 0x690527 | 28 |
| 9 | 0x690528 | 0x69052f | 2 |
| 10 | 0x690530 | 0x690537 | 2 |
| 11 | 0x690538 | 0x69055f | 10 |
| 12 | 0x690560 | 0x690567 | 2 |
| 13 | 0x690568 | 0x69056f | 2 |
| 14 | 0x690570 | 0x69059f | 12 |
| 15 | 0x6905a0 | 0x6905c3 | 9 |
| 16 | 0x6905c4 | 0x690603 | 16 |
| 17 | 0x690604 | 0x69061b | 6 |
| 18 | 0x69061c | 0x690653 | 14 |
| 19 | 0x690654 | 0x690683 | 12 |
| 20 | 0x690684 | 0x6906db | 22 |
| 21 | 0x6906dc | 0x6906f3 | 6 |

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
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325010, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x326a40, 8) |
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
| call_arg | callee: (ram, 0x326a40, 8) |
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
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x323e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x69048c` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x690498` | No | Yes | CTaskSimpleTired |
| `operator_new` | `CTask` | `0x32c460` | `0x6904bc` | No | Yes | operator_new |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorEntitySurface` | `0x326a40` | `0x6904d8` | No | Yes | ComputeEntitySeekPos |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x690504` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x69053c` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x690558` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x690574` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x690598` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `operator_new` | `CTask` | `0x32c460` | `0x6905a4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6905bc` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6905c8` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x6905dc` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x690608` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x690610` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x690620` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x690644` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x690650` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x690658` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x690670` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x69067c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x690688` | No | Yes | operator_new |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorEntitySurface` | `0x326a40` | `0x6906a4` | No | Yes | ComputeEntitySeekPos |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x6906d8` | No | Yes | CTaskComplexFollowNodeRoute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942fb8` | — | — | DATA | No | Yes |
| `0x323e1c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | COMPUTED_CALL | Yes | Yes |
| `0x87c8b0` | — | — | INDIRECTION | No | Yes |
| `0x8e1728` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateTask()
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

