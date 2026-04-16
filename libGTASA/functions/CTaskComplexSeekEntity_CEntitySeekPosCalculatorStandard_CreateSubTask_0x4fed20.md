# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fed20` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x4fed20` .. `0x4fefc3` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:742
DWARF DIE: 6299e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fed20
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Signature: CTask * CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, int iSubTaskType, CPed * pPed)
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
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:742
   DWARF DIE: 6299e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *this,int iSubTaskType,
          CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CTaskComplexTurnToFaceEntityOrCoord *this_00;
  CTaskSimpleStandStill *this_01;
  CMatrix *pCVar2;
  CTaskSimpleCarDrive *this_02;
  RwV3d local_40;
  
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
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, CPed * pPed) */
                    /* Begin: inline void ComputeEntitySeekPos(CEntitySeekPosCalculatorStandard *
                       this, CPed * ped, CEntity * entity, CVector * vSeekPos)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = (this->m_pEntity->super_CPlaceable).m_pMat;
      pCVar1 = &(this->m_pEntity->super_CPlaceable).m_transform;
      if (pCVar2 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar2->tx;
      }
      local_40.x = (pCVar1->m_translate).super_RwV3d.x;
      local_40.y = (pCVar1->m_translate).super_RwV3d.y;
      local_40.z = (pCVar1->m_translate).super_RwV3d.z;
      CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                ((CTaskComplexGoToPointAndStandStill *)this_02,this->m_iMoveState,
                 (CVector *)&local_40,this->m_fTargetRadius,this->m_fSlowDownDistance,false,false);
                    /* Begin: inline void SetTrackingEntity(CTaskComplexGoToPointAndStandStill *
                       this, bool b) */
      (this_02->m_passengerTimer).m_bIsActive =
           (this_02->m_passengerTimer).m_bIsActive & 0xf7 | this->field_0x5c & 8;
    }
  }
  else if (iSubTaskType == 0x38a) {
    this_02 = CTask::operator_new(0x78);
                    /* Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, CPed * pPed) */
                    /* Begin: inline void ComputeEntitySeekPos(CEntitySeekPosCalculatorStandard *
                       this, CPed * ped, CEntity * entity, CVector * vSeekPos)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (this->m_pEntity->super_CPlaceable).m_pMat;
    pCVar1 = &(this->m_pEntity->super_CPlaceable).m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar2->tx;
    }
    local_40.x = (pCVar1->m_translate).super_RwV3d.x;
    local_40.y = (pCVar1->m_translate).super_RwV3d.y;
    local_40.z = (pCVar1->m_translate).super_RwV3d.z;
    CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
              ((CTaskComplexFollowNodeRoute *)this_02,this->m_iMoveState,(CVector *)&local_40,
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
| 0 | `0x4fed20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4fed20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4fed40` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x4fed44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 4 | `0x4fed44` | **CBRANCH** | `` | `(ram, 0x4fed78, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4fed4c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Signed integer less-than (<) |
| 6 | `0x4fed4c` | **CBRANCH** | `` | `(ram, 0x4fedfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4fed50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 8 | `0x4fed54` | **CBRANCH** | `` | `(ram, 0x4fee74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4fed58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xdb, 4)` | Integer equality comparison (==) |
| 10 | `0x4fed5c` | **CBRANCH** | `` | `(ram, 0x4fefac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4fed64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 12 | `0x4fed70` | **CALL** | `` | `(ram, 0x325010, 8), (unique, 0x1000042c, 8), (const, 0x3e8, 4)` | Direct function call |
| 13 | `0x4fed70` | **CAST** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x4fed74` | **BRANCH** | `` | `(ram, 0x4fefac, 1)` | Unconditional jump to target address |
| 15 | `0x4fed7c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x38a, 4)` | Signed integer less-than (<) |
| 16 | `0x4fed7c` | **CBRANCH** | `` | `(ram, 0x4fee34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4fed80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 18 | `0x4fed84` | **CBRANCH** | `` | `(ram, 0x4fee98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4fed88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 20 | `0x4fed8c` | **CBRANCH** | `` | `(ram, 0x4fefac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4fed94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 22 | `0x4fed98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4fed98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4fed9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4fed9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4feda8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4feda8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4feda8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4fedac` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4fedac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4fedb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4fedbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x4fedc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4fedc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000383, 8), (unique, 0x1000038b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4fedc0` | **COPY** | `(unique, 0x10000383, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x4fedc0` | **COPY** | `(unique, 0x1000038b, 8)` | `(unique, 0x100003db, 8)` | Direct copy/assignment of a value |
| 37 | `0x4fedc0` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x4fedc4` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4fedc4` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4fedc4` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4fedc4` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4fedc4` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4fedc4` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4fedc4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 45 | `0x4fedc4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 46 | `0x4fedc4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8)` | Load value from memory address |
| 47 | `0x4fedc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x4fedc8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4fedc8` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4fedc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4fedd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 52 | `0x4fedd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x4fedd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4fedd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4fedd8` | **CALL** | `` | `(ram, 0x319aa0, 8), (unique, 0x100003e3, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 56 | `0x4fedd8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4048, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4fedd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4fedd8` | **CAST** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x4fedd8` | **CAST** | `(unique, 0x100003eb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 60 | `0x4feddc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x4feddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4fede0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x4fede0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4fede0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000193, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4fede8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 66 | `0x4fedec` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 67 | `0x4fedf0` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 68 | `0x4fedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 69 | `0x4fedf4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4fedf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4fedf8` | **BRANCH** | `` | `(ram, 0x4fefac, 1)` | Unconditional jump to target address |
| 72 | `0x4fedfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 73 | `0x4fee00` | **CBRANCH** | `` | `(ram, 0x4feed8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4fee04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 75 | `0x4fee08` | **CBRANCH** | `` | `(ram, 0x4fefac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4fee10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 77 | `0x4fee14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x4fee14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4fee2c` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x1000041c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 80 | `0x4fee2c` | **CAST** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x4fee30` | **BRANCH** | `` | `(ram, 0x4fefac, 1)` | Unconditional jump to target address |
| 82 | `0x4fee34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 83 | `0x4fee38` | **CBRANCH** | `` | `(ram, 0x4fef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4fee3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| 85 | `0x4fee40` | **CBRANCH** | `` | `(ram, 0x4fefac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4fee48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 87 | `0x4fee54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x4fee54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4fee6c` | **CALL** | `` | `(ram, 0x32c940, 8), (unique, 0x100003bb, 8), (register, 0x4008, 8), (...` | Direct function call |
| 90 | `0x4fee6c` | **CAST** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x4fee70` | **BRANCH** | `` | `(ram, 0x4fefac, 1)` | Unconditional jump to target address |
| 92 | `0x4fee78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 93 | `0x4fee90` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000424, 8), (const, 0x7d0, 4), (cons...` | Direct function call |
| 94 | `0x4fee90` | **CAST** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x4fee94` | **BRANCH** | `` | `(ram, 0x4fefac, 1)` | Unconditional jump to target address |
| 96 | `0x4fee9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 97 | `0x4feea0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x4feea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4feeb0` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 100 | `0x4feec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 2)` | Store value to memory address |
| 101 | `0x4feec0` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4feec0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4feec0` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4feec0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4feec0` | **CAST** | `(unique, 0x100003c3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 106 | `0x4feec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 107 | `0x4feec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4feec4` | **CAST** | `(unique, 0x100003cb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 109 | `0x4feecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x100003d3, 8)` | Store value to memory address |
| 110 | `0x4feecc` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4feecc` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4feecc` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4feecc` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4feecc` | **CAST** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 115 | `0x4feed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 8)` | Store value to memory address |
| 116 | `0x4feed0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4feed0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4feed0` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4feed0` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4feed4` | **BRANCH** | `` | `(ram, 0x4fefac, 1)` | Unconditional jump to target address |
| 121 | `0x4feedc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 122 | `0x4feee4` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x100003f3, 8)` | Direct function call |
| 123 | `0x4feee4` | **CAST** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x4feee8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x4feee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4feeec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x4feeec` | **CBRANCH** | `` | `(ram, 0x4fef28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4feeec` | **INT_RIGHT** | `(unique, 0x1000010a, 1)` | `(unique, 0x100003fb, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x4feeec` | **INT_AND** | `(unique, 0x1000010b, 1)` | `(unique, 0x1000010a, 1), (const, 0x1, 1)` | Bitwise AND |
| 130 | `0x4feeec` | **CAST** | `(unique, 0x100003fb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 131 | `0x4feef4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 132 | `0x4fef00` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x4fef00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4fef18` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 135 | `0x4fef24` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x100003fc, 8), (unique, 0x10000404, 8)` | Direct function call |
| 136 | `0x4fef24` | **CAST** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 137 | `0x4fef24` | **CAST** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x4fef2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 139 | `0x4fef44` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const, ...` | Direct function call |
| 140 | `0x4fef50` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x1000040c, 8), (unique, 0x10000414, 8)` | Direct function call |
| 141 | `0x4fef50` | **CAST** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x4fef50` | **CAST** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 143 | `0x4fef54` | **BRANCH** | `` | `(ram, 0x4fefac, 1)` | Unconditional jump to target address |
| 144 | `0x4fef5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 145 | `0x4fef60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x4fef60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4fef64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x4fef64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4fef70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x4fef70` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4fef70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4fef74` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4fef74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000233, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4fef80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4fef84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x4fef88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4fef88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000393, 8), (unique, 0x1000039b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4fef88` | **COPY** | `(unique, 0x10000393, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 159 | `0x4fef88` | **COPY** | `(unique, 0x1000039b, 8)` | `(unique, 0x100003a3, 8)` | Direct copy/assignment of a value |
| 160 | `0x4fef88` | **CAST** | `(unique, 0x100003a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x4fef8c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4fef8c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4fef8c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4fef8c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4fef8c` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4fef8c` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4fef8c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 168 | `0x4fef8c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 169 | `0x4fef8c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8)` | Load value from memory address |
| 170 | `0x4fef90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x4fef90` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4fef90` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4fef90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4fefa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 175 | `0x4fefa0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 176 | `0x4fefa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4fefa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4fefa4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x4fefa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4fefa8` | **CALL** | `` | `(ram, 0x320910, 8), (unique, 0x100003ab, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 181 | `0x4fefa8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4048, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4fefa8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4fefa8` | **CAST** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 184 | `0x4fefa8` | **CAST** | `(unique, 0x100003b3, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 185 | `0x4fefac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 186 | `0x4fefac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4fefc0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000434, 8)` | Return from current function |
| 188 | `0x4fefc0` | **CAST** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 214 | 1794 | 1580 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 455 | 1729 | 1274 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 284 | 1700 | 1416 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 37 | 406 | 369 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 595 | 1769 | 1174 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 593 | 1760 | 1167 |
| pCVar1 | (unique, 0x10000383, 8) | ? | — | 593 | 1775 | 1182 |
| pCVar1 | (unique, 0x1000038b, 8) | ? | — | 593 | 1776 | 1183 |
| pCVar1 | (unique, 0x10000393, 8) | ? | — | 595 | 1777 | 1182 |
| pCVar1 | (unique, 0x1000039b, 8) | ? | — | 595 | 1778 | 1183 |
| this_00 | (register, 0x4000, 8) | ? | — | 184 | 1792 | 1608 |
| pPed | (register, 0x4010, 8) | ? | — | 1711 | 1713 | 2 |
| this | (register, 0x4000, 8) | ? | — | 1694 | 1735 | 41 |
| this_02 | (register, 0x4000, 8) | ? | — | 78 | 1797 | 1719 |
| this_02 | (register, 0x4000, 8) | ? | — | 110 | 1796 | 1686 |
| this_02 | (register, 0x4000, 8) | ? | — | 150 | 1795 | 1645 |
| this_02 | (register, 0x4000, 8) | ? | — | 168 | 1793 | 1625 |
| this_02 | (register, 0x4000, 8) | ? | — | 274 | 1787 | 1513 |
| this_02 | (register, 0x4000, 8) | ? | — | 358 | 1719 | 1361 |
| this_02 | (register, 0x4000, 8) | ? | — | 417 | 1782 | 1365 |
| this_02 | (register, 0x4000, 8) | ? | — | 446 | 1780 | 1334 |
| this_02 | (register, 0x4098, 8) | ? | — | 84 | 1098 | 1014 |
| this_02 | (register, 0x4098, 8) | ? | — | 34 | 1098 | 1064 |
| local_40 | (register, 0x4048, 8) | ? | — | 1521 | 1763 | 242 |
| local_40 | (register, 0x4048, 8) | ? | — | 1515 | 1772 | 257 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1521 | 1521 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1515 | 1515 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4fef88 | PTRSUB@0x4fef8c, PTRSUB@0x4fef8c, PTRSUB@0x4fef90 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4fedc0 | PTRSUB@0x4fedc4, PTRSUB@0x4fedc4, PTRSUB@0x4fedc8 |
| this_02 | (register, 0x4098, 8) | 0x4fefac | COPY@0x4fefac |

### SSA Def-Use Graph

Nodes: 27 | Edges: 99

## Decompiler AST

Nodes: 405 | Edges: 404

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fed20 | — |
| block_1 | BlockNode | B1 | 0x4fed78 | — |
| block_2 | BlockNode | B2 | 0x4fee34 | — |
| block_3 | BlockNode | B3 | 0x4fef58 | — |
| block_4 | BlockNode | B4 | 0x4fef88 | — |
| block_5 | BlockNode | B5 | 0x4fef88 | — |
| block_6 | BlockNode | B6 | 0x4fee3c | — |
| block_7 | BlockNode | B7 | 0x4fee44 | — |
| block_8 | BlockNode | B8 | 0x4fed80 | — |
| block_9 | BlockNode | B9 | 0x4fee98 | — |
| block_10 | BlockNode | B10 | 0x4fed88 | — |
| block_11 | BlockNode | B11 | 0x4fed90 | — |
| block_12 | BlockNode | B12 | 0x4fedc0 | — |
| block_13 | BlockNode | B13 | 0x4fedc0 | — |
| block_14 | BlockNode | B14 | 0x4fed48 | — |
| block_15 | BlockNode | B15 | 0x4fedfc | — |
| block_16 | BlockNode | B16 | 0x4feed8 | — |
| block_17 | BlockNode | B17 | 0x4feef0 | — |
| block_18 | BlockNode | B18 | 0x4fef28 | — |
| block_19 | BlockNode | B19 | 0x4fee04 | — |
| block_20 | BlockNode | B20 | 0x4fee0c | — |
| block_21 | BlockNode | B21 | 0x4fed50 | — |
| block_22 | BlockNode | B22 | 0x4fee74 | — |
| block_23 | BlockNode | B23 | 0x4fed58 | — |
| block_24 | BlockNode | B24 | 0x4fed60 | — |
| block_25 | BlockNode | B25 | 0x4fefac | — |
| stmt_0 | StmtNode | assignment | 0x4fed20 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4fed20 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4fed40 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4fed44 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4fed44 | 4 |
| expr_9 | ExprNode | None (ram, 0x4fed78, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4fed4c | 5 |
| expr_11 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4fed4c | 6 |
| expr_13 | ExprNode | None (ram, 0x4fedfc, 1), (unique, 0x2800, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4fed50 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4fed54 | 8 |
| expr_17 | ExprNode | None (ram, 0x4fee74, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4fed58 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xdb, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4fed5c | 10 |
| expr_21 | ExprNode | None (ram, 0x4fefac, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4fed64 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4fed70 | 12 |
| expr_25 | ExprNode | None (ram, 0x325010, 8), (unique, 0x1000042c, 8), (const, 0x3e8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4fed70 | 13 |
| expr_27 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4fed74 | 14 |
| expr_29 | ExprNode | None (ram, 0x4fefac, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4fed7c | 15 |
| expr_31 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x38a, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4fed7c | 16 |
| expr_33 | ExprNode | None (ram, 0x4fee34, 1), (unique, 0x2800, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4fed80 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4fed84 | 18 |
| expr_37 | ExprNode | None (ram, 0x4fee98, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4fed88 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4fed8c | 20 |
| expr_41 | ExprNode | None (ram, 0x4fefac, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4fed94 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4fed98 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4fed98 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4fed9c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4fed9c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4feda8 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4feda8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4feda8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4fedac | 29 |
| expr_59 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4fedac | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4fedb8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4fedbc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4fedc0 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4fedc0 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000383, 8), (unique, 0x1000038b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4fedc0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000383, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4fedc0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100003db, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4fedc0 | 37 |
| expr_75 | ExprNode | (unique, 0x100003db, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4fedc4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000323, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4fedc4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4fedc4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4fedc4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4fedc4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4fedc4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4fedc4 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_90 | StmtNode | load | 0x4fedc4 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4fedc4 | 46 |
| expr_93 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000034b, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4fedc8 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4fedc8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4fedc8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4fedc8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4fedd4 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4fedd4 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4fedd4 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4fedd4 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_110 | StmtNode | call | 0x4fedd8 | 55 |
| expr_111 | ExprNode | None (ram, 0x319aa0, 8), (unique, 0x100003e3, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_112 | StmtNode | assignment | 0x4fedd8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4048, 8), (const, 0x152, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4fedd8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x152, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4fedd8 | 58 |
| expr_117 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4fedd8 | 59 |
| expr_119 | ExprNode | (unique, 0x100003eb, 8) (register, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4feddc | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4feddc | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4fede0 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4fede0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4fede0 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000193, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4fede8 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4fedec | 66 |
| expr_133 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4fedf0 | 67 |
| expr_135 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24900, 1), (unique, 0x24300, 1) | — | — |
| stmt_136 | StmtNode | store | 0x4fedf4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4fedf4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4fedf4 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x4fedf8 | 71 |
| expr_143 | ExprNode | None (ram, 0x4fefac, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4fedfc | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4fee00 | 73 |
| expr_147 | ExprNode | None (ram, 0x4feed8, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4fee04 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4fee08 | 75 |
| expr_151 | ExprNode | None (ram, 0x4fefac, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | call | 0x4fee10 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4fee14 | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4fee14 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_158 | StmtNode | call | 0x4fee2c | 79 |
| expr_159 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x1000041c, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_160 | StmtNode | assignment | 0x4fee2c | 80 |
| expr_161 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x4fee30 | 81 |
| expr_163 | ExprNode | None (ram, 0x4fefac, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4fee34 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38a, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4fee38 | 83 |
| expr_167 | ExprNode | None (ram, 0x4fef58, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4fee3c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x398, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x4fee40 | 85 |
| expr_171 | ExprNode | None (ram, 0x4fefac, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | call | 0x4fee48 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4fee54 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4fee54 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | call | 0x4fee6c | 89 |
| expr_179 | ExprNode | None (ram, 0x32c940, 8), (unique, 0x100003bb, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_180 | StmtNode | assignment | 0x4fee6c | 90 |
| expr_181 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x4fee70 | 91 |
| expr_183 | ExprNode | None (ram, 0x4fefac, 1) | — | — |
| stmt_184 | StmtNode | call | 0x4fee78 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | call | 0x4fee90 | 93 |
| expr_187 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000424, 8), (const, 0x7d0, 4), (const, ... | — | — |
| stmt_188 | StmtNode | assignment | 0x4fee90 | 94 |
| expr_189 | ExprNode | (unique, 0x10000424, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x4fee94 | 95 |
| expr_191 | ExprNode | None (ram, 0x4fefac, 1) | — | — |
| stmt_192 | StmtNode | call | 0x4fee9c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4feea0 | 97 |
| expr_195 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4feea0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_198 | StmtNode | call | 0x4feeb0 | 99 |
| expr_199 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_200 | StmtNode | store | 0x4feec0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x4feec0 | 101 |
| expr_203 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4feec0 | 102 |
| expr_205 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4feec0 | 103 |
| expr_207 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4feec0 | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b3, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4feec0 | 105 |
| expr_211 | ExprNode | (unique, 0x100003c3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | store | 0x4feec4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x7d0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4feec4 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4feec4 | 108 |
| expr_217 | ExprNode | (unique, 0x100003cb, 8) (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | store | 0x4feecc | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x100003d3, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4feecc | 110 |
| expr_221 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4feecc | 111 |
| expr_223 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4feecc | 112 |
| expr_225 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4feecc | 113 |
| expr_227 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4feecc | 114 |
| expr_229 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000113, 8) | — | — |
| stmt_230 | StmtNode | store | 0x4feed0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4feed0 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4feed0 | 117 |
| expr_235 | ExprNode | (unique, 0x100001fb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4feed0 | 118 |
| expr_237 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4feed0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x4feed4 | 120 |
| expr_241 | ExprNode | None (ram, 0x4fefac, 1) | — | — |
| stmt_242 | StmtNode | call | 0x4feedc | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_244 | StmtNode | call | 0x4feee4 | 122 |
| expr_245 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x100003f3, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4feee4 | 123 |
| expr_247 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | load | 0x4feee8 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4feee8 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4feeec | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010b, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x4feeec | 127 |
| expr_255 | ExprNode | None (ram, 0x4fef28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4feeec | 128 |
| expr_257 | ExprNode | (unique, 0x1000010a, 1) (unique, 0x100003fb, 1), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4feeec | 129 |
| expr_259 | ExprNode | (unique, 0x1000010b, 1) (unique, 0x1000010a, 1), (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4feeec | 130 |
| expr_261 | ExprNode | (unique, 0x100003fb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | call | 0x4feef4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_264 | StmtNode | load | 0x4fef00 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4fef00 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | call | 0x4fef18 | 134 |
| expr_269 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_270 | StmtNode | call | 0x4fef24 | 135 |
| expr_271 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x100003fc, 8), (unique, 0x10000404, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4fef24 | 136 |
| expr_273 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4fef24 | 137 |
| expr_275 | ExprNode | (unique, 0x10000404, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | call | 0x4fef2c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | call | 0x4fef44 | 139 |
| expr_279 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const, 0x0... | — | — |
| stmt_280 | StmtNode | call | 0x4fef50 | 140 |
| expr_281 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x1000040c, 8), (unique, 0x10000414, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4fef50 | 141 |
| expr_283 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4fef50 | 142 |
| expr_285 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x4fef54 | 143 |
| expr_287 | ExprNode | None (ram, 0x4fefac, 1) | — | — |
| stmt_288 | StmtNode | call | 0x4fef5c | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_290 | StmtNode | load | 0x4fef60 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4fef60 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4fef64 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4fef64 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4fef70 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4fef70 | 150 |
| expr_301 | ExprNode | (unique, 0x10000223, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4fef70 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4fef74 | 152 |
| expr_305 | ExprNode | (unique, 0x10000233, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4fef74 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000233, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4fef80 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4fef84 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x4fef88 | 156 |
| expr_313 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4fef88 | 157 |
| expr_315 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000393, 8), (unique, 0x1000039b, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4fef88 | 158 |
| expr_317 | ExprNode | (unique, 0x10000393, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4fef88 | 159 |
| expr_319 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4fef88 | 160 |
| expr_321 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4fef8c | 161 |
| expr_323 | ExprNode | (unique, 0x10000353, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4fef8c | 162 |
| expr_325 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4fef8c | 163 |
| expr_327 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4fef8c | 164 |
| expr_329 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4fef8c | 165 |
| expr_331 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4fef8c | 166 |
| expr_333 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4fef8c | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_336 | StmtNode | load | 0x4fef8c | 168 |
| expr_337 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_338 | StmtNode | load | 0x4fef8c | 169 |
| expr_339 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000037b, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4fef90 | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4fef90 | 171 |
| expr_343 | ExprNode | (unique, 0x10000253, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4fef90 | 172 |
| expr_345 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4fef90 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002eb, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4fefa0 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_350 | StmtNode | load | 0x4fefa0 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4fefa0 | 176 |
| expr_353 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4fefa0 | 177 |
| expr_355 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_356 | StmtNode | load | 0x4fefa4 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4fefa4 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_360 | StmtNode | call | 0x4fefa8 | 180 |
| expr_361 | ExprNode | None (ram, 0x320910, 8), (unique, 0x100003ab, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_362 | StmtNode | assignment | 0x4fefa8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4048, 8), (const, 0x204, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4fefa8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x204, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4fefa8 | 183 |
| expr_367 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4fefa8 | 184 |
| expr_369 | ExprNode | (unique, 0x100003b3, 8) (register, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4fefac | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4fefac | 186 |
| expr_373 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_374 | StmtNode | return | 0x4fefc0 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8), (unique, 0x10000434, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4fefc0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000434, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4fed20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x4fed20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x4fed40 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x4fed44 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x2cf, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 4 | 0x4fed44 | if ((unique, 0x2800, 1)) goto (ram, 0x4fed78, 1) |  | (ram, 0x4fed78, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x4fed4c | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0xf4, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 6 | 0x4fed4c | if ((unique, 0x2800, 1)) goto (ram, 0x4fedfc, 1) |  | (ram, 0x4fedfc, 1), (unique, 0x2800, 1) | inferred |
| 7 | 0x4fed50 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 8 | 0x4fed54 | if ((register, 0x108, 1)) goto (ram, 0x4fee74, 1) |  | (ram, 0x4fee74, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4fed58 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xdb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xdb, 4) | inferred |
| 10 | 0x4fed5c | if ((register, 0x108, 1)) goto (ram, 0x4fefac, 1) |  | (ram, 0x4fefac, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4fed64 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 12 | 0x4fed70 | (ram, 0x325010, 8)((unique, 0x1000042c, 8), (const, 0x3e8, 4)) |  | (ram, 0x325010, 8), (unique, 0x1000042c, 8), (const, 0x3e8, 4) | inferred |
| 13 | 0x4fed70 | (unique, 0x1000042c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x4fed74 | branch((ram, 0x4fefac, 1)) |  | (ram, 0x4fefac, 1) | inferred |
| 15 | 0x4fed7c | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x38a, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x38a, 4) | inferred |
| 16 | 0x4fed7c | if ((unique, 0x2800, 1)) goto (ram, 0x4fee34, 1) |  | (ram, 0x4fee34, 1), (unique, 0x2800, 1) | inferred |
| 17 | 0x4fed80 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 18 | 0x4fed84 | if ((register, 0x108, 1)) goto (ram, 0x4fee98, 1) |  | (ram, 0x4fee98, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4fed88 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 20 | 0x4fed8c | if ((register, 0x108, 1)) goto (ram, 0x4fefac, 1) |  | (ram, 0x4fefac, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4fed94 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 22 | 0x4fed98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4fed98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x4fed9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4fed9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 26 | 0x4feda8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4feda8 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4feda8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x18, 8) | inferred |
| 29 | 0x4fedac | (unique, 0x1000014b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4fedac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4fedb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 32 | 0x4fedbc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4fedc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4fedc0 | (unique, 0x3b500, 8) = phi((unique, 0x10000383, 8), (unique, 0x1000038b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000383, 8), (unique, 0x1000038b, 8) | inferred |
| 35 | 0x4fedc0 | (unique, 0x10000383, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000383, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x4fedc0 | (unique, 0x1000038b, 8) = copy((unique, 0x100003db, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100003db, 8) | inferred |
| 37 | 0x4fedc0 | (unique, 0x100003db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003db, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x4fedc4 | (unique, 0x10000323, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4fedc4 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4fedc4 | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4fedc4 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4fedc4 | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4fedc4 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x4, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4fedc4 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 45 | 0x4fedc4 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 46 | 0x4fedc4 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000034b, 8) | exact |
| 47 | 0x4fedc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x4fedc8 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4fedc8 | (unique, 0x10000293, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4fedc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 51 | 0x4fedd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 52 | 0x4fedd4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 53 | 0x4fedd4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 54 | 0x4fedd4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 55 | 0x4fedd8 | (ram, 0x319aa0, 8)((unique, 0x100003e3, 8), (unique, 0x48f00, 4), (unique, 0x100003eb, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (unique, 0x100003e3, 8), (unique, 0x48f00, 4), ... | inferred |
| 56 | 0x4fedd8 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4048, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4048, 8), (const, 0x152, 4) | inferred |
| 57 | 0x4fedd8 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x152, 4) | inferred |
| 58 | 0x4fedd8 | (unique, 0x100003e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e3, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x4fedd8 | (unique, 0x100003eb, 8) = cast((register, 0x8, 8)) | (unique, 0x100003eb, 8) | (register, 0x8, 8) | inferred |
| 60 | 0x4feddc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x4feddc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 62 | 0x4fede0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x4fede0 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x4fede0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000193, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4fede8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 66 | 0x4fedec | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 67 | 0x4fedf0 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (unique, 0x24300, 1) | inferred |
| 68 | 0x4fedf4 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 69 | 0x4fedf4 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 70 | 0x4fedf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 71 | 0x4fedf8 | branch((ram, 0x4fefac, 1)) |  | (ram, 0x4fefac, 1) | inferred |
| 72 | 0x4fedfc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 73 | 0x4fee00 | if ((register, 0x108, 1)) goto (ram, 0x4feed8, 1) |  | (ram, 0x4feed8, 1), (register, 0x108, 1) | inferred |
| 74 | 0x4fee04 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 75 | 0x4fee08 | if ((register, 0x108, 1)) goto (ram, 0x4fefac, 1) |  | (ram, 0x4fefac, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4fee10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 77 | 0x4fee14 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x4fee14 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 79 | 0x4fee2c | (ram, 0x32f480, 8)((unique, 0x1000041c, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x1000041c, 8), (register, 0x4008, 8),... | inferred |
| 80 | 0x4fee2c | (unique, 0x1000041c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x4fee30 | branch((ram, 0x4fefac, 1)) |  | (ram, 0x4fefac, 1) | inferred |
| 82 | 0x4fee34 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38a, 4) | inferred |
| 83 | 0x4fee38 | if ((register, 0x108, 1)) goto (ram, 0x4fef58, 1) |  | (ram, 0x4fef58, 1), (register, 0x108, 1) | inferred |
| 84 | 0x4fee3c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x398, 4) | inferred |
| 85 | 0x4fee40 | if ((register, 0x108, 1)) goto (ram, 0x4fefac, 1) |  | (ram, 0x4fefac, 1), (register, 0x108, 1) | inferred |
| 86 | 0x4fee48 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 87 | 0x4fee54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x4fee54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 89 | 0x4fee6c | (ram, 0x32c940, 8)((unique, 0x100003bb, 8), (register, 0x4008, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (unique, 0x100003bb, 8), (register, 0x4008, 8),... | inferred |
| 90 | 0x4fee6c | (unique, 0x100003bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x4fee70 | branch((ram, 0x4fefac, 1)) |  | (ram, 0x4fefac, 1) | inferred |
| 92 | 0x4fee78 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 93 | 0x4fee90 | (ram, 0x322130, 8)((unique, 0x10000424, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000424, 8), (const, 0x7d0, 4), (co... | inferred |
| 94 | 0x4fee90 | (unique, 0x10000424, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x4fee94 | branch((ram, 0x4fefac, 1)) |  | (ram, 0x4fefac, 1) | inferred |
| 96 | 0x4fee9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 97 | 0x4feea0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x4feea0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 99 | 0x4feeb0 | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 100 | 0x4feec0 | *((unique, 0x100003c3, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 2) | exact |
| 101 | 0x4feec0 | (unique, 0x100001cb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 102 | 0x4feec0 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4feec0 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4feec0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b3, 8), (const, 0x8, 8) | inferred |
| 105 | 0x4feec0 | (unique, 0x100003c3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003c3, 8) | (unique, 0xbe00, 8) | inferred |
| 106 | 0x4feec4 | *((unique, 0x100003cb, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x7d0, 4) | exact |
| 107 | 0x4feec4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 108 | 0x4feec4 | (unique, 0x100003cb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003cb, 8) | (unique, 0xc000, 8) | inferred |
| 109 | 0x4feecc | *((unique, 0x1000030b, 8)) = (unique, 0x100003d3, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x100003d3, 8) | exact |
| 110 | 0x4feecc | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 111 | 0x4feecc | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4feecc | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4feecc | (unique, 0x1000030b, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4feecc | (unique, 0x100003d3, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000113, 8) | inferred |
| 115 | 0x4feed0 | *((unique, 0x10000313, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 8) | exact |
| 116 | 0x4feed0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 117 | 0x4feed0 | (unique, 0x100001fb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4feed0 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4feed0 | (unique, 0x10000313, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4feed4 | branch((ram, 0x4fefac, 1)) |  | (ram, 0x4fefac, 1) | inferred |
| 121 | 0x4feedc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 122 | 0x4feee4 | (ram, 0x32ed90, 8)((unique, 0x100003f3, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x100003f3, 8) | inferred |
| 123 | 0x4feee4 | (unique, 0x100003f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x4feee8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x4feee8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 126 | 0x4feeec | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000010b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010b, 1), (const, 0x0, 1) | inferred |
| 127 | 0x4feeec | if ((unique, 0x30c00, 1)) goto (ram, 0x4fef28, 1) |  | (ram, 0x4fef28, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x4feeec | (unique, 0x1000010a, 1) = int_right((unique, 0x100003fb, 1), (const, 0x1, 4)) | (unique, 0x1000010a, 1) | (unique, 0x100003fb, 1), (const, 0x1, 4) | inferred |
| 129 | 0x4feeec | (unique, 0x1000010b, 1) = int_and((unique, 0x1000010a, 1), (const, 0x1, 1)) | (unique, 0x1000010b, 1) | (unique, 0x1000010a, 1), (const, 0x1, 1) | inferred |
| 130 | 0x4feeec | (unique, 0x100003fb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003fb, 1) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x4feef4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 132 | 0x4fef00 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x4fef00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 134 | 0x4fef18 | (ram, 0x32c940, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 135 | 0x4fef24 | (ram, 0x319f60, 8)((unique, 0x100003fc, 8), (unique, 0x10000404, 8)) |  | (ram, 0x319f60, 8), (unique, 0x100003fc, 8), (unique, 0x10000404, 8) | inferred |
| 136 | 0x4fef24 | (unique, 0x100003fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8) | inferred |
| 137 | 0x4fef24 | (unique, 0x10000404, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x4fef2c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 139 | 0x4fef44 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x64, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x64, 4), (const... | inferred |
| 140 | 0x4fef50 | (ram, 0x319f60, 8)((unique, 0x1000040c, 8), (unique, 0x10000414, 8)) |  | (ram, 0x319f60, 8), (unique, 0x1000040c, 8), (unique, 0x10000414, 8) | inferred |
| 141 | 0x4fef50 | (unique, 0x1000040c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x4fef50 | (unique, 0x10000414, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x4fef54 | branch((ram, 0x4fefac, 1)) |  | (ram, 0x4fefac, 1) | inferred |
| 144 | 0x4fef5c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 145 | 0x4fef60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x4fef60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 147 | 0x4fef64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x4fef64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 149 | 0x4fef70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x4fef70 | (unique, 0x10000223, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4fef70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x18, 8) | inferred |
| 152 | 0x4fef74 | (unique, 0x10000233, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4fef74 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000233, 8), (const, 0x8, 8) | inferred |
| 154 | 0x4fef80 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 155 | 0x4fef84 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4fef88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 157 | 0x4fef88 | (unique, 0x3b500, 8) = phi((unique, 0x10000393, 8), (unique, 0x1000039b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000393, 8), (unique, 0x1000039b, 8) | inferred |
| 158 | 0x4fef88 | (unique, 0x10000393, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000393, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x4fef88 | (unique, 0x1000039b, 8) = copy((unique, 0x100003a3, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100003a3, 8) | inferred |
| 160 | 0x4fef88 | (unique, 0x100003a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a3, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x4fef8c | (unique, 0x10000353, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4fef8c | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4fef8c | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4fef8c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4fef8c | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4fef8c | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x4, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x4, 8) | inferred |
| 167 | 0x4fef8c | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 168 | 0x4fef8c | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 169 | 0x4fef8c | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000037b, 8) | exact |
| 170 | 0x4fef90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x4fef90 | (unique, 0x10000253, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4fef90 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4fef90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002eb, 8), (const, 0x8, 8) | inferred |
| 174 | 0x4fefa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 175 | 0x4fefa0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 176 | 0x4fefa0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 177 | 0x4fefa0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 178 | 0x4fefa4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x4fefa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 180 | 0x4fefa8 | (ram, 0x320910, 8)((unique, 0x100003ab, 8), (unique, 0x48f00, 4), (unique, 0x100003b3, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 1), (const, 0xffffffff, 4), (const, 0x1, 1)) |  | (ram, 0x320910, 8), (unique, 0x100003ab, 8), (unique, 0x48f00, 4), ... | inferred |
| 181 | 0x4fefa8 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4048, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4048, 8), (const, 0x204, 4) | inferred |
| 182 | 0x4fefa8 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x204, 4) | inferred |
| 183 | 0x4fefa8 | (unique, 0x100003ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8) | inferred |
| 184 | 0x4fefa8 | (unique, 0x100003b3, 8) = cast((register, 0x8, 8)) | (unique, 0x100003b3, 8) | (register, 0x8, 8) | inferred |
| 185 | 0x4fefac | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 186 | 0x4fefac | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 187 | 0x4fefc0 | return (unique, 0x10000434, 8) |  | (const, 0x0, 8), (unique, 0x10000434, 8) | inferred |
| 188 | 0x4fefc0 | (unique, 0x10000434, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000434, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4fed20\n0x4fed44"]
    BB1["Block 1\n0x4fed78\n0x4fed7c"]
    BB2["Block 2\n0x4fee34\n0x4fee38"]
    BB3["Block 3\n0x4fef58\n0x4fef88"]
    BB4["Block 4\n0x4fef88\n0x4fef88"]
    BB5["Block 5\n0x4fef88\n0x4fefa8"]
    BB6["Block 6\n0x4fee3c\n0x4fee40"]
    BB7["Block 7\n0x4fee44\n0x4fee70"]
    BB8["Block 8\n0x4fed80\n0x4fed84"]
    BB9["Block 9\n0x4fee98\n0x4feed4"]
    BB10["Block 10\n0x4fed88\n0x4fed8c"]
    BB11["Block 11\n0x4fed90\n0x4fedc0"]
    BB12["Block 12\n0x4fedc0\n0x4fedc0"]
    BB13["Block 13\n0x4fedc0\n0x4fedf8"]
    BB14["Block 14\n0x4fed48\n0x4fed4c"]
    BB15["Block 15\n0x4fedfc\n0x4fee00"]
    BB16["Block 16\n0x4feed8\n0x4feeec"]
    BB17["Block 17\n0x4feef0\n0x4fef24"]
    BB18["Block 18\n0x4fef28\n0x4fef54"]
    BB19["Block 19\n0x4fee04\n0x4fee08"]
    BB20["Block 20\n0x4fee0c\n0x4fee30"]
    BB21["Block 21\n0x4fed50\n0x4fed54"]
    BB22["Block 22\n0x4fee74\n0x4fee94"]
    BB23["Block 23\n0x4fed58\n0x4fed5c"]
    BB24["Block 24\n0x4fed60\n0x4fed74"]
    BB25["Block 25\n0x4fefac\n0x4fefc0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB25
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB25
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB25
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fed20 | 0x4fed44 | 0 | 2 |
| 1 | 0x4fed78 | 0x4fed7c | 1 | 2 |
| 2 | 0x4fee34 | 0x4fee38 | 1 | 2 |
| 3 | 0x4fef58 | 0x4fef88 | 1 | 2 |
| 4 | 0x4fef88 | 0x4fef88 | 1 | 1 |
| 5 | 0x4fef88 | 0x4fefa8 | 2 | 1 |
| 6 | 0x4fee3c | 0x4fee40 | 1 | 2 |
| 7 | 0x4fee44 | 0x4fee70 | 1 | 1 |
| 8 | 0x4fed80 | 0x4fed84 | 1 | 2 |
| 9 | 0x4fee98 | 0x4feed4 | 1 | 1 |
| 10 | 0x4fed88 | 0x4fed8c | 1 | 2 |
| 11 | 0x4fed90 | 0x4fedc0 | 1 | 2 |
| 12 | 0x4fedc0 | 0x4fedc0 | 1 | 1 |
| 13 | 0x4fedc0 | 0x4fedf8 | 2 | 1 |
| 14 | 0x4fed48 | 0x4fed4c | 1 | 2 |
| 15 | 0x4fedfc | 0x4fee00 | 1 | 2 |
| 16 | 0x4feed8 | 0x4feeec | 1 | 2 |
| 17 | 0x4feef0 | 0x4fef24 | 1 | 1 |
| 18 | 0x4fef28 | 0x4fef54 | 2 | 1 |
| 19 | 0x4fee04 | 0x4fee08 | 1 | 2 |
| 20 | 0x4fee0c | 0x4fee30 | 1 | 1 |
| 21 | 0x4fed50 | 0x4fed54 | 1 | 2 |
| 22 | 0x4fee74 | 0x4fee94 | 1 | 1 |
| 23 | 0x4fed58 | 0x4fed5c | 1 | 2 |
| 24 | 0x4fed60 | 0x4fed74 | 1 | 1 |
| 25 | 0x4fefac | 0x4fefc0 | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4fed20\n0x4fed47"]
    BB1["Block 1\n0x4fed48\n0x4fed4f"]
    BB2["Block 2\n0x4fed50\n0x4fed57"]
    BB3["Block 3\n0x4fed58\n0x4fed5f"]
    BB4["Block 4\n0x4fed60\n0x4fed77"]
    BB5["Block 5\n0x4fed78\n0x4fed7f"]
    BB6["Block 6\n0x4fed80\n0x4fed87"]
    BB7["Block 7\n0x4fed88\n0x4fed8f"]
    BB8["Block 8\n0x4fed90\n0x4fedfb"]
    BB9["Block 9\n0x4fedfc\n0x4fee03"]
    BB10["Block 10\n0x4fee04\n0x4fee0b"]
    BB11["Block 11\n0x4fee0c\n0x4fee33"]
    BB12["Block 12\n0x4fee34\n0x4fee3b"]
    BB13["Block 13\n0x4fee3c\n0x4fee43"]
    BB14["Block 14\n0x4fee44\n0x4fee73"]
    BB15["Block 15\n0x4fee74\n0x4fee97"]
    BB16["Block 16\n0x4fee98\n0x4feed7"]
    BB17["Block 17\n0x4feed8\n0x4feeef"]
    BB18["Block 18\n0x4feef0\n0x4fef27"]
    BB19["Block 19\n0x4fef28\n0x4fef57"]
    BB20["Block 20\n0x4fef58\n0x4fefab"]
    BB21["Block 21\n0x4fefac\n0x4fefc3"]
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
| 0 | 0x4fed20 | 0x4fed47 | 10 |
| 1 | 0x4fed48 | 0x4fed4f | 2 |
| 2 | 0x4fed50 | 0x4fed57 | 2 |
| 3 | 0x4fed58 | 0x4fed5f | 2 |
| 4 | 0x4fed60 | 0x4fed77 | 6 |
| 5 | 0x4fed78 | 0x4fed7f | 2 |
| 6 | 0x4fed80 | 0x4fed87 | 2 |
| 7 | 0x4fed88 | 0x4fed8f | 2 |
| 8 | 0x4fed90 | 0x4fedfb | 27 |
| 9 | 0x4fedfc | 0x4fee03 | 2 |
| 10 | 0x4fee04 | 0x4fee0b | 2 |
| 11 | 0x4fee0c | 0x4fee33 | 10 |
| 12 | 0x4fee34 | 0x4fee3b | 2 |
| 13 | 0x4fee3c | 0x4fee43 | 2 |
| 14 | 0x4fee44 | 0x4fee73 | 12 |
| 15 | 0x4fee74 | 0x4fee97 | 9 |
| 16 | 0x4fee98 | 0x4feed7 | 16 |
| 17 | 0x4feed8 | 0x4feeef | 6 |
| 18 | 0x4feef0 | 0x4fef27 | 14 |
| 19 | 0x4fef28 | 0x4fef57 | 12 |
| 20 | 0x4fef58 | 0x4fefab | 21 |
| 21 | 0x4fefac | 0x4fefc3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 14 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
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
| global_write | addr: (unique, 0x100003c3, 8) |
| global_write | addr: (unique, 0x100003cb, 8) |
| global_write | addr: (unique, 0x1000030b, 8) |
| global_write | addr: (unique, 0x10000313, 8) |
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
| return | ['(const, 0x0, 8)', '(unique, 0x10000434 |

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
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x321990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x4fed64` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x4fed70` | No | Yes | CTaskSimpleTired |
| `operator_new` | `CTask` | `0x32c460` | `0x4fed94` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x4fedd8` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x4fee10` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x4fee2c` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x4fee48` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x4fee6c` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `operator_new` | `CTask` | `0x32c460` | `0x4fee78` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x4fee90` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x4fee9c` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x4feeb0` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x4feedc` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x4feee4` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x4feef4` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x4fef18` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x4fef24` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x4fef2c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x4fef44` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x4fef50` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x4fef5c` | No | Yes | operator_new |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x4fefa8` | No | Yes | CTaskComplexFollowNodeRoute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d78` | — | — | DATA | No | Yes |
| `0x32199c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | COMPUTED_CALL | Yes | Yes |
| `0x872c18` | — | — | INDIRECTION | No | Yes |
| `0x8b92f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
        Clone()
    }
    note "No inheritance relations found"
```

