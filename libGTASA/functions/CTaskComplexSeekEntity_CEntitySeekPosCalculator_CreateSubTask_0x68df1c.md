# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68df1c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x68df1c` .. `0x68e16f` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:742
DWARF DIE: d0dbb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68df1c
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * Signature: CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexFollowNodeRoute @ 0x320910 | CTaskComplexFollowNodeRoute
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | CTaskComplexSeekEntity<CEntitySeekPosCalculator>
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:742
   DWARF DIE: d0dbb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculator>
   * this, int iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculator> *this,int iSubTaskType,CPed *pPed)

{
  CTaskComplexTurnToFaceEntityOrCoord *this_00;
  CTaskSimpleStandStill *this_01;
  CTaskSimpleCarDrive *this_02;
  CVector CStack_40;
  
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
      CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                ((CTaskComplexGoToPointAndStandStill *)this_02,this->m_iMoveState,&CStack_40,
                 this->m_fTargetRadius,this->m_fSlowDownDistance,false,false);
                    /* Begin: inline void SetTrackingEntity(CTaskComplexGoToPointAndStandStill *
                       this, bool b) */
      (this_02->m_passengerTimer).m_bIsActive =
           (this_02->m_passengerTimer).m_bIsActive & 0xf7 | this->field_0x5c & 8;
    }
  }
  else if (iSubTaskType == 0x38a) {
    this_02 = CTask::operator_new(0x78);
    CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
              ((CTaskComplexFollowNodeRoute *)this_02,this->m_iMoveState,&CStack_40,
               this->m_fTargetRadius,this->m_fSlowDownDistance,
               this->m_fFollowNodeThresholdHeightChange,false,-1,true);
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
| 0 | `0x68df1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x68df1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x68df3c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x68df40` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 4 | `0x68df40` | **CBRANCH** | `` | `(ram, 0x68df74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x68df48` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Signed integer less-than (<) |
| 6 | `0x68df48` | **CBRANCH** | `` | `(ram, 0x68dfd0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 7 | `0x68df4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 8 | `0x68df50` | **CBRANCH** | `` | `(ram, 0x68e048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x68df54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xdb, 4)` | Integer equality comparison (==) |
| 10 | `0x68df58` | **CBRANCH** | `` | `(ram, 0x68e158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x68df60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 12 | `0x68df6c` | **CALL** | `` | `(ram, 0x325010, 8), (unique, 0x1000028a, 8), (const, 0x3e8, 4)` | Direct function call |
| 13 | `0x68df6c` | **CAST** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x68df70` | **BRANCH** | `` | `(ram, 0x68e158, 1)` | Unconditional jump to target address |
| 15 | `0x68df78` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x38a, 4)` | Signed integer less-than (<) |
| 16 | `0x68df78` | **CBRANCH** | `` | `(ram, 0x68e008, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x68df7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 18 | `0x68df80` | **CBRANCH** | `` | `(ram, 0x68e06c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x68df84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 20 | `0x68df88` | **CBRANCH** | `` | `(ram, 0x68e158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x68df90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 22 | `0x68df94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x68df94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x68df98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x68df98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x68df98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x68df98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x68dfac` | **CALL** | `` | `(ram, 0x319aa0, 8), (unique, 0x10000249, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 29 | `0x68dfac` | **CAST** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x68dfb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x68dfb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x68dfb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x68dfb4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x68dfb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x68dfbc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 36 | `0x68dfc0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 37 | `0x68dfc4` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 38 | `0x68dfc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 39 | `0x68dfc8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x68dfc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x68dfcc` | **BRANCH** | `` | `(ram, 0x68e158, 1)` | Unconditional jump to target address |
| 42 | `0x68dfd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 43 | `0x68dfd4` | **CBRANCH** | `` | `(ram, 0x68e0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x68dfd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 45 | `0x68dfdc` | **CBRANCH** | `` | `(ram, 0x68e158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x68dfe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 47 | `0x68dfe8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x68dfe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x68e000` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x1000027a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 50 | `0x68e000` | **CAST** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x68e004` | **BRANCH** | `` | `(ram, 0x68e158, 1)` | Unconditional jump to target address |
| 52 | `0x68e008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 53 | `0x68e00c` | **CBRANCH** | `` | `(ram, 0x68e12c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x68e010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| 55 | `0x68e014` | **CBRANCH** | `` | `(ram, 0x68e158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x68e01c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 57 | `0x68e028` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x68e028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x68e040` | **CALL** | `` | `(ram, 0x32c940, 8), (unique, 0x10000229, 8), (register, 0x4008, 8), (...` | Direct function call |
| 60 | `0x68e040` | **CAST** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x68e044` | **BRANCH** | `` | `(ram, 0x68e158, 1)` | Unconditional jump to target address |
| 62 | `0x68e04c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 63 | `0x68e064` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000282, 8), (const, 0x7d0, 4), (cons...` | Direct function call |
| 64 | `0x68e064` | **CAST** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x68e068` | **BRANCH** | `` | `(ram, 0x68e158, 1)` | Unconditional jump to target address |
| 66 | `0x68e070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 67 | `0x68e074` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x68e074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x68e084` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 70 | `0x68e094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x0, 2)` | Store value to memory address |
| 71 | `0x68e094` | **PTRADD** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x68e094` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x68e094` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x68e094` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x68e094` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 76 | `0x68e098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 77 | `0x68e098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x68e098` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 79 | `0x68e0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x10000241, 8)` | Store value to memory address |
| 80 | `0x68e0a0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x68e0a0` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x68e0a0` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x68e0a0` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x68e0a0` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 85 | `0x68e0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x68e0a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x68e0a4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x68e0a4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x68e0a4` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x68e0a8` | **BRANCH** | `` | `(ram, 0x68e158, 1)` | Unconditional jump to target address |
| 91 | `0x68e0b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 92 | `0x68e0b8` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x10000251, 8)` | Direct function call |
| 93 | `0x68e0b8` | **CAST** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x68e0bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x68e0bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x68e0c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x68e0c0` | **CBRANCH** | `` | `(ram, 0x68e0fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x68e0c0` | **INT_RIGHT** | `(unique, 0x100000fa, 1)` | `(unique, 0x10000259, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x68e0c0` | **INT_AND** | `(unique, 0x100000fb, 1)` | `(unique, 0x100000fa, 1), (const, 0x1, 1)` | Bitwise AND |
| 100 | `0x68e0c0` | **CAST** | `(unique, 0x10000259, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 101 | `0x68e0c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 102 | `0x68e0d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x68e0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x68e0ec` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 105 | `0x68e0f8` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x1000025a, 8), (unique, 0x10000262, 8)` | Direct function call |
| 106 | `0x68e0f8` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 107 | `0x68e0f8` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 108 | `0x68e100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 109 | `0x68e118` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const, ...` | Direct function call |
| 110 | `0x68e124` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x1000026a, 8), (unique, 0x10000272, 8)` | Direct function call |
| 111 | `0x68e124` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x68e124` | **CAST** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x68e128` | **BRANCH** | `` | `(ram, 0x68e158, 1)` | Unconditional jump to target address |
| 114 | `0x68e130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 115 | `0x68e134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x68e134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x68e138` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 118 | `0x68e138` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 119 | `0x68e138` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x68e138` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x68e13c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x68e13c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x68e154` | **CALL** | `` | `(ram, 0x320910, 8), (unique, 0x10000221, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 124 | `0x68e154` | **CAST** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 125 | `0x68e158` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 126 | `0x68e158` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x68e16c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000292, 8)` | Return from current function |
| 128 | `0x68e16c` | **CAST** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this_00 | (register, 0x4000, 8) | ? | — | 184 | 1593 | 1409 |
| pPed | (register, 0x4010, 8) | ? | — | 1559 | 1561 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 37 | 365 | 328 |
| this_02 | (register, 0x4000, 8) | ? | — | 78 | 1598 | 1520 |
| this_02 | (register, 0x4000, 8) | ? | — | 110 | 1597 | 1487 |
| this_02 | (register, 0x4000, 8) | ? | — | 150 | 1596 | 1446 |
| this_02 | (register, 0x4000, 8) | ? | — | 168 | 1594 | 1426 |
| this_02 | (register, 0x4000, 8) | ? | — | 274 | 1589 | 1315 |
| this_02 | (register, 0x4000, 8) | ? | — | 317 | 1567 | 1250 |
| this_02 | (register, 0x4000, 8) | ? | — | 376 | 1585 | 1209 |
| this_02 | (register, 0x4000, 8) | ? | — | 405 | 1584 | 1179 |
| this_02 | (register, 0x4098, 8) | ? | — | 84 | 1009 | 925 |
| this_02 | (register, 0x4098, 8) | ? | — | 34 | 1009 | 975 |
| this | (register, 0x4000, 8) | ? | — | 1551 | 1574 | 23 |
| this_01 | (register, 0x4000, 8) | ? | — | 214 | 1595 | 1381 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculator> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x4098, 8) | 0x68e158 | COPY@0x68e158 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 69

## Decompiler AST

Nodes: 281 | Edges: 280

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68df1c | — |
| block_1 | BlockNode | B1 | 0x68df74 | — |
| block_2 | BlockNode | B2 | 0x68e008 | — |
| block_3 | BlockNode | B3 | 0x68e12c | — |
| block_4 | BlockNode | B4 | 0x68e010 | — |
| block_5 | BlockNode | B5 | 0x68e018 | — |
| block_6 | BlockNode | B6 | 0x68df7c | — |
| block_7 | BlockNode | B7 | 0x68e06c | — |
| block_8 | BlockNode | B8 | 0x68df84 | — |
| block_9 | BlockNode | B9 | 0x68df8c | — |
| block_10 | BlockNode | B10 | 0x68df44 | — |
| block_11 | BlockNode | B11 | 0x68dfd0 | — |
| block_12 | BlockNode | B12 | 0x68e0ac | — |
| block_13 | BlockNode | B13 | 0x68e0c4 | — |
| block_14 | BlockNode | B14 | 0x68e0fc | — |
| block_15 | BlockNode | B15 | 0x68dfd8 | — |
| block_16 | BlockNode | B16 | 0x68dfe0 | — |
| block_17 | BlockNode | B17 | 0x68df4c | — |
| block_18 | BlockNode | B18 | 0x68e048 | — |
| block_19 | BlockNode | B19 | 0x68df54 | — |
| block_20 | BlockNode | B20 | 0x68df5c | — |
| block_21 | BlockNode | B21 | 0x68e158 | — |
| stmt_0 | StmtNode | assignment | 0x68df1c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68df1c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x68df3c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68df40 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x68df40 | 4 |
| expr_9 | ExprNode | None (ram, 0x68df74, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x68df48 | 5 |
| expr_11 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x68df48 | 6 |
| expr_13 | ExprNode | None (ram, 0x68dfd0, 1), (unique, 0x2800, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x68df4c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x68df50 | 8 |
| expr_17 | ExprNode | None (ram, 0x68e048, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x68df54 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xdb, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x68df58 | 10 |
| expr_21 | ExprNode | None (ram, 0x68e158, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x68df60 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | call | 0x68df6c | 12 |
| expr_25 | ExprNode | None (ram, 0x325010, 8), (unique, 0x1000028a, 8), (const, 0x3e8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x68df6c | 13 |
| expr_27 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x68df70 | 14 |
| expr_29 | ExprNode | None (ram, 0x68e158, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x68df78 | 15 |
| expr_31 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x38a, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x68df78 | 16 |
| expr_33 | ExprNode | None (ram, 0x68e008, 1), (unique, 0x2800, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x68df7c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x68df80 | 18 |
| expr_37 | ExprNode | None (ram, 0x68e06c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x68df84 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x68df88 | 20 |
| expr_41 | ExprNode | None (ram, 0x68e158, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x68df90 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | load | 0x68df94 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x68df94 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_48 | StmtNode | load | 0x68df98 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x68df98 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x68df98 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x68df98 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | call | 0x68dfac | 28 |
| expr_57 | ExprNode | None (ram, 0x319aa0, 8), (unique, 0x10000249, 8), (unique, 0x48f00, 4), (regi... | — | — |
| stmt_58 | StmtNode | assignment | 0x68dfac | 29 |
| expr_59 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x68dfb0 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x68dfb0 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_64 | StmtNode | load | 0x68dfb4 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x68dfb4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x68dfb4 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x68dfbc | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x68dfc0 | 36 |
| expr_73 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x68dfc4 | 37 |
| expr_75 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24900, 1), (unique, 0x24300, 1) | — | — |
| stmt_76 | StmtNode | store | 0x68dfc8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x68dfc8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x68dfc8 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x68dfcc | 41 |
| expr_83 | ExprNode | None (ram, 0x68e158, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x68dfd0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x68dfd4 | 43 |
| expr_87 | ExprNode | None (ram, 0x68e0ac, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x68dfd8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x68dfdc | 45 |
| expr_91 | ExprNode | None (ram, 0x68e158, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x68dfe4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_94 | StmtNode | load | 0x68dfe8 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x68dfe8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_98 | StmtNode | call | 0x68e000 | 49 |
| expr_99 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x1000027a, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_100 | StmtNode | assignment | 0x68e000 | 50 |
| expr_101 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x68e004 | 51 |
| expr_103 | ExprNode | None (ram, 0x68e158, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x68e008 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38a, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x68e00c | 53 |
| expr_107 | ExprNode | None (ram, 0x68e12c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x68e010 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x398, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x68e014 | 55 |
| expr_111 | ExprNode | None (ram, 0x68e158, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x68e01c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | load | 0x68e028 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x68e028 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | call | 0x68e040 | 59 |
| expr_119 | ExprNode | None (ram, 0x32c940, 8), (unique, 0x10000229, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_120 | StmtNode | assignment | 0x68e040 | 60 |
| expr_121 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x68e044 | 61 |
| expr_123 | ExprNode | None (ram, 0x68e158, 1) | — | — |
| stmt_124 | StmtNode | call | 0x68e04c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | call | 0x68e064 | 63 |
| expr_127 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000282, 8), (const, 0x7d0, 4), (const, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x68e064 | 64 |
| expr_129 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x68e068 | 65 |
| expr_131 | ExprNode | None (ram, 0x68e158, 1) | — | — |
| stmt_132 | StmtNode | call | 0x68e070 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_134 | StmtNode | load | 0x68e074 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x68e074 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_138 | StmtNode | call | 0x68e084 | 69 |
| expr_139 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_140 | StmtNode | store | 0x68e094 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x68e094 | 71 |
| expr_143 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x68e094 | 72 |
| expr_145 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x68e094 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x68e094 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e9, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x68e094 | 75 |
| expr_151 | ExprNode | (unique, 0x10000231, 8) (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | store | 0x68e098 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x7d0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x68e098 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x68e098 | 78 |
| expr_157 | ExprNode | (unique, 0x10000239, 8) (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | store | 0x68e0a0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x10000241, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x68e0a0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x68e0a0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x68e0a0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x68e0a0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x68e0a0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000101, 8) | — | — |
| stmt_170 | StmtNode | store | 0x68e0a4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x68e0a4 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x68e0a4 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x68e0a4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x68e0a4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x68e0a8 | 90 |
| expr_181 | ExprNode | None (ram, 0x68e158, 1) | — | — |
| stmt_182 | StmtNode | call | 0x68e0b0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_184 | StmtNode | call | 0x68e0b8 | 92 |
| expr_185 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x10000251, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x68e0b8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | load | 0x68e0bc | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x68e0bc | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x68e0c0 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fb, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x68e0c0 | 97 |
| expr_195 | ExprNode | None (ram, 0x68e0fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x68e0c0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x10000259, 1), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x68e0c0 | 99 |
| expr_199 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x100000fa, 1), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x68e0c0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000259, 1) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | call | 0x68e0c8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_204 | StmtNode | load | 0x68e0d4 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x68e0d4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | call | 0x68e0ec | 104 |
| expr_209 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_210 | StmtNode | call | 0x68e0f8 | 105 |
| expr_211 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x68e0f8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x68e0f8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | call | 0x68e100 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | call | 0x68e118 | 109 |
| expr_219 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const, 0x0... | — | — |
| stmt_220 | StmtNode | call | 0x68e124 | 110 |
| expr_221 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x68e124 | 111 |
| expr_223 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x68e124 | 112 |
| expr_225 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x68e128 | 113 |
| expr_227 | ExprNode | None (ram, 0x68e158, 1) | — | — |
| stmt_228 | StmtNode | call | 0x68e130 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_230 | StmtNode | load | 0x68e134 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x68e134 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_234 | StmtNode | load | 0x68e138 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_236 | StmtNode | load | 0x68e138 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x68e138 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x68e138 | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_242 | StmtNode | load | 0x68e13c | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x68e13c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_246 | StmtNode | call | 0x68e154 | 123 |
| expr_247 | ExprNode | None (ram, 0x320910, 8), (unique, 0x10000221, 8), (unique, 0x48f00, 4), (regi... | — | — |
| stmt_248 | StmtNode | assignment | 0x68e154 | 124 |
| expr_249 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x68e158 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x68e158 | 126 |
| expr_253 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_254 | StmtNode | return | 0x68e16c | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (unique, 0x10000292, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x68e16c | 128 |
| expr_257 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68df1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x68df1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x68df3c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x68df40 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x2cf, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 4 | 0x68df40 | if ((unique, 0x2800, 1)) goto (ram, 0x68df74, 1) |  | (ram, 0x68df74, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x68df48 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0xf4, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 6 | 0x68df48 | if ((unique, 0x2800, 1)) goto (ram, 0x68dfd0, 1) |  | (ram, 0x68dfd0, 1), (unique, 0x2800, 1) | inferred |
| 7 | 0x68df4c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 8 | 0x68df50 | if ((register, 0x108, 1)) goto (ram, 0x68e048, 1) |  | (ram, 0x68e048, 1), (register, 0x108, 1) | inferred |
| 9 | 0x68df54 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xdb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xdb, 4) | inferred |
| 10 | 0x68df58 | if ((register, 0x108, 1)) goto (ram, 0x68e158, 1) |  | (ram, 0x68e158, 1), (register, 0x108, 1) | inferred |
| 11 | 0x68df60 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 12 | 0x68df6c | (ram, 0x325010, 8)((unique, 0x1000028a, 8), (const, 0x3e8, 4)) |  | (ram, 0x325010, 8), (unique, 0x1000028a, 8), (const, 0x3e8, 4) | inferred |
| 13 | 0x68df6c | (unique, 0x1000028a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x68df70 | branch((ram, 0x68e158, 1)) |  | (ram, 0x68e158, 1) | inferred |
| 15 | 0x68df78 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x38a, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x38a, 4) | inferred |
| 16 | 0x68df78 | if ((unique, 0x2800, 1)) goto (ram, 0x68e008, 1) |  | (ram, 0x68e008, 1), (unique, 0x2800, 1) | inferred |
| 17 | 0x68df7c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 18 | 0x68df80 | if ((register, 0x108, 1)) goto (ram, 0x68e06c, 1) |  | (ram, 0x68e06c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x68df84 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 20 | 0x68df88 | if ((register, 0x108, 1)) goto (ram, 0x68e158, 1) |  | (ram, 0x68e158, 1), (register, 0x108, 1) | inferred |
| 21 | 0x68df90 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 22 | 0x68df94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x68df94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 24 | 0x68df98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x68df98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x68df98 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x68df98 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x68dfac | (ram, 0x319aa0, 8)((unique, 0x10000249, 8), (unique, 0x48f00, 4), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (unique, 0x10000249, 8), (unique, 0x48f00, 4), ... | inferred |
| 29 | 0x68dfac | (unique, 0x10000249, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x68dfb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x68dfb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 32 | 0x68dfb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x68dfb4 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x68dfb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 35 | 0x68dfbc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 36 | 0x68dfc0 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 37 | 0x68dfc4 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (unique, 0x24300, 1) | inferred |
| 38 | 0x68dfc8 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 39 | 0x68dfc8 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x68dfc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 41 | 0x68dfcc | branch((ram, 0x68e158, 1)) |  | (ram, 0x68e158, 1) | inferred |
| 42 | 0x68dfd0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 43 | 0x68dfd4 | if ((register, 0x108, 1)) goto (ram, 0x68e0ac, 1) |  | (ram, 0x68e0ac, 1), (register, 0x108, 1) | inferred |
| 44 | 0x68dfd8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 45 | 0x68dfdc | if ((register, 0x108, 1)) goto (ram, 0x68e158, 1) |  | (ram, 0x68e158, 1), (register, 0x108, 1) | inferred |
| 46 | 0x68dfe4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 47 | 0x68dfe8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x68dfe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 49 | 0x68e000 | (ram, 0x32f480, 8)((unique, 0x1000027a, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x1000027a, 8), (register, 0x4008, 8),... | inferred |
| 50 | 0x68e000 | (unique, 0x1000027a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x68e004 | branch((ram, 0x68e158, 1)) |  | (ram, 0x68e158, 1) | inferred |
| 52 | 0x68e008 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38a, 4) | inferred |
| 53 | 0x68e00c | if ((register, 0x108, 1)) goto (ram, 0x68e12c, 1) |  | (ram, 0x68e12c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x68e010 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x398, 4) | inferred |
| 55 | 0x68e014 | if ((register, 0x108, 1)) goto (ram, 0x68e158, 1) |  | (ram, 0x68e158, 1), (register, 0x108, 1) | inferred |
| 56 | 0x68e01c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 57 | 0x68e028 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x68e028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x68e040 | (ram, 0x32c940, 8)((unique, 0x10000229, 8), (register, 0x4008, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (unique, 0x10000229, 8), (register, 0x4008, 8),... | inferred |
| 60 | 0x68e040 | (unique, 0x10000229, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x68e044 | branch((ram, 0x68e158, 1)) |  | (ram, 0x68e158, 1) | inferred |
| 62 | 0x68e04c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 63 | 0x68e064 | (ram, 0x322130, 8)((unique, 0x10000282, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000282, 8), (const, 0x7d0, 4), (co... | inferred |
| 64 | 0x68e064 | (unique, 0x10000282, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x68e068 | branch((ram, 0x68e158, 1)) |  | (ram, 0x68e158, 1) | inferred |
| 66 | 0x68e070 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 67 | 0x68e074 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x68e074 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 69 | 0x68e084 | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 70 | 0x68e094 | *((unique, 0x10000231, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x0, 2) | exact |
| 71 | 0x68e094 | (unique, 0x10000171, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 72 | 0x68e094 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 73 | 0x68e094 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 74 | 0x68e094 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e9, 8), (const, 0x8, 8) | inferred |
| 75 | 0x68e094 | (unique, 0x10000231, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000231, 8) | (unique, 0xbe00, 8) | inferred |
| 76 | 0x68e098 | *((unique, 0x10000239, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x7d0, 4) | exact |
| 77 | 0x68e098 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 78 | 0x68e098 | (unique, 0x10000239, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000239, 8) | (unique, 0xc000, 8) | inferred |
| 79 | 0x68e0a0 | *((unique, 0x10000211, 8)) = (unique, 0x10000241, 8) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x10000241, 8) | exact |
| 80 | 0x68e0a0 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 81 | 0x68e0a0 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x68e0a0 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 83 | 0x68e0a0 | (unique, 0x10000211, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 84 | 0x68e0a0 | (unique, 0x10000241, 8) = cast((unique, 0x10000101, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000101, 8) | inferred |
| 85 | 0x68e0a4 | *((unique, 0x10000219, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 8) | exact |
| 86 | 0x68e0a4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 87 | 0x68e0a4 | (unique, 0x100001a1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 88 | 0x68e0a4 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 89 | 0x68e0a4 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 90 | 0x68e0a8 | branch((ram, 0x68e158, 1)) |  | (ram, 0x68e158, 1) | inferred |
| 91 | 0x68e0b0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 92 | 0x68e0b8 | (ram, 0x32ed90, 8)((unique, 0x10000251, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x10000251, 8) | inferred |
| 93 | 0x68e0b8 | (unique, 0x10000251, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x68e0bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x68e0bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 96 | 0x68e0c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000fb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fb, 1), (const, 0x0, 1) | inferred |
| 97 | 0x68e0c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x68e0fc, 1) |  | (ram, 0x68e0fc, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x68e0c0 | (unique, 0x100000fa, 1) = int_right((unique, 0x10000259, 1), (const, 0x1, 4)) | (unique, 0x100000fa, 1) | (unique, 0x10000259, 1), (const, 0x1, 4) | inferred |
| 99 | 0x68e0c0 | (unique, 0x100000fb, 1) = int_and((unique, 0x100000fa, 1), (const, 0x1, 1)) | (unique, 0x100000fb, 1) | (unique, 0x100000fa, 1), (const, 0x1, 1) | inferred |
| 100 | 0x68e0c0 | (unique, 0x10000259, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000259, 1) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x68e0c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 102 | 0x68e0d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x68e0d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 104 | 0x68e0ec | (ram, 0x32c940, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 105 | 0x68e0f8 | (ram, 0x319f60, 8)((unique, 0x1000025a, 8), (unique, 0x10000262, 8)) |  | (ram, 0x319f60, 8), (unique, 0x1000025a, 8), (unique, 0x10000262, 8) | inferred |
| 106 | 0x68e0f8 | (unique, 0x1000025a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x68e0f8 | (unique, 0x10000262, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x68e100 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 109 | 0x68e118 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x64, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const... | inferred |
| 110 | 0x68e124 | (ram, 0x319f60, 8)((unique, 0x1000026a, 8), (unique, 0x10000272, 8)) |  | (ram, 0x319f60, 8), (unique, 0x1000026a, 8), (unique, 0x10000272, 8) | inferred |
| 111 | 0x68e124 | (unique, 0x1000026a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x68e124 | (unique, 0x10000272, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x68e128 | branch((ram, 0x68e158, 1)) |  | (ram, 0x68e158, 1) | inferred |
| 114 | 0x68e130 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 115 | 0x68e134 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x68e134 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 117 | 0x68e138 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 118 | 0x68e138 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 119 | 0x68e138 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 120 | 0x68e138 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 121 | 0x68e13c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x68e13c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 123 | 0x68e154 | (ram, 0x320910, 8)((unique, 0x10000221, 8), (unique, 0x48f00, 4), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 1), (const, 0xffffffff, 4), (const, 0x1, 1)) |  | (ram, 0x320910, 8), (unique, 0x10000221, 8), (unique, 0x48f00, 4), ... | inferred |
| 124 | 0x68e154 | (unique, 0x10000221, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x68e158 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 126 | 0x68e158 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 127 | 0x68e16c | return (unique, 0x10000292, 8) |  | (const, 0x0, 8), (unique, 0x10000292, 8) | inferred |
| 128 | 0x68e16c | (unique, 0x10000292, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x68df1c\n0x68df40"]
    BB1["Block 1\n0x68df74\n0x68df78"]
    BB2["Block 2\n0x68e008\n0x68e00c"]
    BB3["Block 3\n0x68e12c\n0x68e154"]
    BB4["Block 4\n0x68e010\n0x68e014"]
    BB5["Block 5\n0x68e018\n0x68e044"]
    BB6["Block 6\n0x68df7c\n0x68df80"]
    BB7["Block 7\n0x68e06c\n0x68e0a8"]
    BB8["Block 8\n0x68df84\n0x68df88"]
    BB9["Block 9\n0x68df8c\n0x68dfcc"]
    BB10["Block 10\n0x68df44\n0x68df48"]
    BB11["Block 11\n0x68dfd0\n0x68dfd4"]
    BB12["Block 12\n0x68e0ac\n0x68e0c0"]
    BB13["Block 13\n0x68e0c4\n0x68e0f8"]
    BB14["Block 14\n0x68e0fc\n0x68e128"]
    BB15["Block 15\n0x68dfd8\n0x68dfdc"]
    BB16["Block 16\n0x68dfe0\n0x68e004"]
    BB17["Block 17\n0x68df4c\n0x68df50"]
    BB18["Block 18\n0x68e048\n0x68e068"]
    BB19["Block 19\n0x68df54\n0x68df58"]
    BB20["Block 20\n0x68df5c\n0x68df70"]
    BB21["Block 21\n0x68e158\n0x68e16c"]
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
| 0 | 0x68df1c | 0x68df40 | 0 | 2 |
| 1 | 0x68df74 | 0x68df78 | 1 | 2 |
| 2 | 0x68e008 | 0x68e00c | 1 | 2 |
| 3 | 0x68e12c | 0x68e154 | 1 | 1 |
| 4 | 0x68e010 | 0x68e014 | 1 | 2 |
| 5 | 0x68e018 | 0x68e044 | 1 | 1 |
| 6 | 0x68df7c | 0x68df80 | 1 | 2 |
| 7 | 0x68e06c | 0x68e0a8 | 1 | 1 |
| 8 | 0x68df84 | 0x68df88 | 1 | 2 |
| 9 | 0x68df8c | 0x68dfcc | 1 | 1 |
| 10 | 0x68df44 | 0x68df48 | 1 | 2 |
| 11 | 0x68dfd0 | 0x68dfd4 | 1 | 2 |
| 12 | 0x68e0ac | 0x68e0c0 | 1 | 2 |
| 13 | 0x68e0c4 | 0x68e0f8 | 1 | 1 |
| 14 | 0x68e0fc | 0x68e128 | 2 | 1 |
| 15 | 0x68dfd8 | 0x68dfdc | 1 | 2 |
| 16 | 0x68dfe0 | 0x68e004 | 1 | 1 |
| 17 | 0x68df4c | 0x68df50 | 1 | 2 |
| 18 | 0x68e048 | 0x68e068 | 1 | 1 |
| 19 | 0x68df54 | 0x68df58 | 1 | 2 |
| 20 | 0x68df5c | 0x68df70 | 1 | 1 |
| 21 | 0x68e158 | 0x68e16c | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x68df1c\n0x68df43"]
    BB1["Block 1\n0x68df44\n0x68df4b"]
    BB2["Block 2\n0x68df4c\n0x68df53"]
    BB3["Block 3\n0x68df54\n0x68df5b"]
    BB4["Block 4\n0x68df5c\n0x68df73"]
    BB5["Block 5\n0x68df74\n0x68df7b"]
    BB6["Block 6\n0x68df7c\n0x68df83"]
    BB7["Block 7\n0x68df84\n0x68df8b"]
    BB8["Block 8\n0x68df8c\n0x68dfcf"]
    BB9["Block 9\n0x68dfd0\n0x68dfd7"]
    BB10["Block 10\n0x68dfd8\n0x68dfdf"]
    BB11["Block 11\n0x68dfe0\n0x68e007"]
    BB12["Block 12\n0x68e008\n0x68e00f"]
    BB13["Block 13\n0x68e010\n0x68e017"]
    BB14["Block 14\n0x68e018\n0x68e047"]
    BB15["Block 15\n0x68e048\n0x68e06b"]
    BB16["Block 16\n0x68e06c\n0x68e0ab"]
    BB17["Block 17\n0x68e0ac\n0x68e0c3"]
    BB18["Block 18\n0x68e0c4\n0x68e0fb"]
    BB19["Block 19\n0x68e0fc\n0x68e12b"]
    BB20["Block 20\n0x68e12c\n0x68e157"]
    BB21["Block 21\n0x68e158\n0x68e16f"]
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
| 0 | 0x68df1c | 0x68df43 | 10 |
| 1 | 0x68df44 | 0x68df4b | 2 |
| 2 | 0x68df4c | 0x68df53 | 2 |
| 3 | 0x68df54 | 0x68df5b | 2 |
| 4 | 0x68df5c | 0x68df73 | 6 |
| 5 | 0x68df74 | 0x68df7b | 2 |
| 6 | 0x68df7c | 0x68df83 | 2 |
| 7 | 0x68df84 | 0x68df8b | 2 |
| 8 | 0x68df8c | 0x68dfcf | 17 |
| 9 | 0x68dfd0 | 0x68dfd7 | 2 |
| 10 | 0x68dfd8 | 0x68dfdf | 2 |
| 11 | 0x68dfe0 | 0x68e007 | 10 |
| 12 | 0x68e008 | 0x68e00f | 2 |
| 13 | 0x68e010 | 0x68e017 | 2 |
| 14 | 0x68e018 | 0x68e047 | 12 |
| 15 | 0x68e048 | 0x68e06b | 9 |
| 16 | 0x68e06c | 0x68e0ab | 16 |
| 17 | 0x68e0ac | 0x68e0c3 | 6 |
| 18 | 0x68e0c4 | 0x68e0fb | 14 |
| 19 | 0x68e0fc | 0x68e12b | 12 |
| 20 | 0x68e12c | 0x68e157 | 11 |
| 21 | 0x68e158 | 0x68e16f | 6 |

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
| global_write | addr: (unique, 0x10000231, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x320910, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000292 |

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
    CTaskComplexFollowNodeRoute_callee["CTaskComplexFollowNodeRoute"]
    CreateSubTask -->|"call"| CTaskComplexFollowNodeRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x32d280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x68df60` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x68df6c` | No | Yes | CTaskSimpleTired |
| `operator_new` | `CTask` | `0x32c460` | `0x68df90` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x68dfac` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x68dfe4` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x68e000` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x68e01c` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x68e040` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `operator_new` | `CTask` | `0x32c460` | `0x68e04c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x68e064` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x68e070` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x68e084` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x68e0b0` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x68e0b8` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x68e0c8` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x68e0ec` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x68e0f8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x68e100` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x68e118` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x68e124` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x68e130` | No | Yes | operator_new |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x68e154` | No | Yes | CTaskComplexFollowNodeRoute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9479f0` | — | — | DATA | No | Yes |
| `0x32d28c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | COMPUTED_CALL | Yes | Yes |
| `0x87c810` | — | — | INDIRECTION | No | Yes |
| `0x8e1470` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculator>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculator_ {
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

