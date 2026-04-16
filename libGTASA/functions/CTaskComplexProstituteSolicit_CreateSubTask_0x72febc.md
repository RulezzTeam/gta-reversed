# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexProstituteSolicit::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72febc` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexProstituteSolicit * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x72febc` .. `0x730173` |

## Function Metadata

**Comment:**

TaskGangs.cpp:5394
DWARF DIE: f9fbbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexProstituteSolicit * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72febc
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: CTask * CreateSubTask(CTaskComplexProstituteSolicit * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * CALLEE: CTaskComplexCarDrive @ 0x330810 | CTaskComplexCarDrive
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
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
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: byte | byte
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexProstituteSolicit * | CTaskComplexProstituteSolicit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:5394
   DWARF DIE: f9fbbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexProstituteSolicit * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexProstituteSolicit::CreateSubTask
          (CTaskComplexProstituteSolicit *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CVector *v;
  byte bVar2;
  CMatrix *pCVar3;
  CVehicle *this_00;
  CTaskComplexLeaveCar *this_01;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  CVector CVar11;
  CVector local_b0;
  CVector local_a0;
  CMatrix CStack_90;
  
                    /* Unresolved local var: CTask * pNewSubTask@[???] */
  this_01 = (CTaskComplexLeaveCar *)0x0;
  if (iSubTaskType < 0x2d5) {
    if (iSubTaskType == 0xcb) {
      this_01 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_01,5000,false,false,8.0);
    }
    else if (iSubTaskType == 700) {
      this_01 = CTask::operator_new(0x70);
      CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                ((CTaskComplexEnterCarAsPassenger *)this_01,this->m_pPunterPed->m_pMyVehicle,8,false
                );
    }
    else if (iSubTaskType == 0x2c0) {
      this_01 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar
                (this_01,this->m_pPunterPed->m_pMyVehicle,0,0,true,false);
    }
  }
  else if (iSubTaskType == 0x2d5) {
    *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c & 0xfffc | 1;
    this_01 = CTask::operator_new(0x38);
    CTaskComplexCarDrive::CTaskComplexCarDrive
              ((CTaskComplexCarDrive *)this_01,this->m_pPunterPed->m_pMyVehicle);
  }
  else if (iSubTaskType == 0x38b) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CMatrix mInvVehicleMat@[???]
                       Unresolved local var: CVector vWorldPosRF@[???]
                       Unresolved local var: CVector vWorldPosLF@[???]
                       Unresolved local var: CVector vDiffLF@[???]
                       Unresolved local var: CVector vDiffRF@[???]
                       Unresolved local var: CVector vOffsetVec@[???]
                       Unresolved local var: CEntitySeekPosCalculatorXYOffset
                       seekPosCalculator@[???]
                       Begin: inline void CMatrix(CMatrix * this) */
    CStack_90.m_pRwMat = (RwMatrix *)0x0;
    CStack_90.m_owner = 0;
    Invert((this->m_pPunterPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat
           ,&CStack_90);
    CVar10 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pPunterPed->m_pMyVehicle,10);
    local_a0.super_RwV3d.x = CVar10.super_RwV3d.x;
    local_a0.super_RwV3d.y = CVar10.super_RwV3d.y;
    local_a0.super_RwV3d.z = CVar10.super_RwV3d.z;
    CVar11 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pPunterPed->m_pMyVehicle,8);
    local_b0.super_RwV3d.z = CVar11.super_RwV3d.z;
    local_b0.super_RwV3d.y = CVar11.super_RwV3d.y;
    local_b0.super_RwV3d.x = CVar11.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar5 = (pCVar1->m_translate).super_RwV3d.x;
    fVar7 = (pCVar1->m_translate).super_RwV3d.z;
    fVar4 = fVar5 - CVar10.super_RwV3d.x;
    fVar5 = fVar5 - local_b0.super_RwV3d.x;
    fVar9 = (pCVar1->m_translate).super_RwV3d.y;
    fVar6 = fVar7 - CVar10.super_RwV3d.z;
    fVar7 = fVar7 - local_b0.super_RwV3d.z;
    fVar8 = fVar9 - CVar10.super_RwV3d.y;
    fVar9 = fVar9 - local_b0.super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    v = &local_a0;
    if (fVar9 * fVar9 + fVar5 * fVar5 + fVar7 * fVar7 <=
        fVar8 * fVar8 + fVar4 * fVar4 + fVar6 * fVar6) {
      v = &local_b0;
    }
    CVar10 = operator*(&CStack_90,v);
    this_01 = CTask::operator_new(0x70);
    this_00 = this->m_pPunterPed->m_pMyVehicle;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(&this_01->super_CTaskComplex);
    (this_01->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntity_00931950;
    this_01->m_pTargetVehicle = this_00;
    bVar2 = *(byte *)((long)&this_01[1].m_pTargetVehicle + 4);
    this_01->m_iTargetDoor = 50000;
    this_01->m_iDelayTime = 1000;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorXYOffset(CEntitySeekPosCalculatorXYOffset * this) */
    *(byte *)((long)&this_01[1].m_pTargetVehicle + 4) = bVar2 & 0xf0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_01->m_fDieAnimBlendDelta = 0;
    this_01->m_nDoorFlagsSet = '\0';
    this_01->m_nNumGettingInSet = '\0';
    *(undefined2 *)&this_01->field_0x3a = 0;
    this_01->m_dieAnim = ANIM_STD_WALK;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_01->field_0x4c = 0;
    this_01->m_fDieAnimSpeed = 0.0;
    this_01->m_bIsInAir = '\0';
    *(undefined3 *)&this_01->field_0x49 = 0;
    this_01[1].super_CTaskComplex.super_CTask._vptr_CTask =
         (_func_int **)&PTR_ComputeEntitySeekPos_0093b5f8;
    this_01[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
    *(undefined4 *)&this_01[1].super_CTaskComplex.m_pSubTask = 0;
    this_01->m_pTaskUtilityLineUpPedWithCar = (CTaskUtilityLineUpPedWithCar *)0x4000000000000000;
    this_01->m_bSensibleLeaveCar = false;
    this_01->m_bForceGetOut = false;
    this_01->m_bDie = true;
    *(undefined5 *)&this_01->field_0x2b = 0x400000003f;
    *(undefined4 *)&this_01[1].m_pTargetVehicle = 6;
    if (this_00 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&this_01->m_pTargetVehicle);
    }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntitySeekPosCalculatorXYOffset * seekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorXYOffset *
                       operator=(CEntitySeekPosCalculatorXYOffset * this,
                       CEntitySeekPosCalculatorXYOffset * ) */
    *(RwReal *)&this_01[1].super_CTaskComplex.super_CTask.m_pParent = CVar10.super_RwV3d.x;
    *(RwReal *)((long)&this_01[1].super_CTaskComplex.super_CTask.m_pParent + 4) =
         CVar10.super_RwV3d.y;
    *(RwReal *)&this_01[1].super_CTaskComplex.m_pSubTask = CVar10.super_RwV3d.z;
    CMatrix::~CMatrix(&CStack_90);
  }
  else if (iSubTaskType == 0x398) {
    this_01 = CTask::operator_new(0x38);
    CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
              ((CTaskComplexTurnToFaceEntityOrCoord *)this_01,(CEntity *)this->m_pPunterPed,0.5,0.2)
    ;
  }
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72fee4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x72fee8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x2d5, 4)` | Signed integer less-than (<) |
| 2 | `0x72fee8` | **CBRANCH** | `` | `(ram, 0x72ff30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x72feec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 4 | `0x72fef0` | **CBRANCH** | `` | `(ram, 0x72ff78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x72fef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| 6 | `0x72fef8` | **CBRANCH** | `` | `(ram, 0x72ff9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x72fefc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 8 | `0x72ff00` | **CBRANCH** | `` | `(ram, 0x730154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x72ff08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 10 | `0x72ff0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x72ff0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72ff1c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x72ff1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72ff28` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 15 | `0x72ff2c` | **BRANCH** | `` | `(ram, 0x730154, 1)` | Unconditional jump to target address |
| 16 | `0x72ff30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2d5, 4)` | Integer equality comparison (==) |
| 17 | `0x72ff34` | **CBRANCH** | `` | `(ram, 0x72ffc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x72ff38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 19 | `0x72ff3c` | **CBRANCH** | `` | `(ram, 0x72ffec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x72ff40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| 21 | `0x72ff44` | **CBRANCH** | `` | `(ram, 0x730154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x72ff4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 23 | `0x72ff58` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x72ff58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72ff70` | **CALL** | `` | `(ram, 0x32c940, 8), (unique, 0x1000060d, 8), (unique, 0x10000615, 8),...` | Direct function call |
| 26 | `0x72ff70` | **CAST** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x72ff70` | **CAST** | `(unique, 0x10000615, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x72ff74` | **BRANCH** | `` | `(ram, 0x730154, 1)` | Unconditional jump to target address |
| 29 | `0x72ff7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 30 | `0x72ff94` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x1000061d, 8), (const, 0x1388, 4), (con...` | Direct function call |
| 31 | `0x72ff94` | **CAST** | `(unique, 0x1000061d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x72ff98` | **BRANCH** | `` | `(ram, 0x730154, 1)` | Unconditional jump to target address |
| 33 | `0x72ffa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 34 | `0x72ffa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x72ffa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72ffb4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x72ffb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72ffb8` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000625, 8), (register, 0x4008, 8), (...` | Direct function call |
| 39 | `0x72ffb8` | **CAST** | `(unique, 0x10000625, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x72ffbc` | **BRANCH** | `` | `(ram, 0x730154, 1)` | Unconditional jump to target address |
| 41 | `0x72ffc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000054d, 8)` | Load value from memory address |
| 42 | `0x72ffc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x72ffc0` | **CAST** | `(unique, 0x1000054d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 44 | `0x72ffc8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffc, 2)` | Bitwise AND |
| 45 | `0x72ffcc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x1, 2)` | Bitwise OR |
| 46 | `0x72ffd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000555, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 47 | `0x72ffd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72ffd0` | **CAST** | `(unique, 0x10000555, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 49 | `0x72ffd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 50 | `0x72ffd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x72ffd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72ffe0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x72ffe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72ffe4` | **CALL** | `` | `(ram, 0x330810, 8), (unique, 0x1000055d, 8), (register, 0x4008, 8)` | Direct function call |
| 55 | `0x72ffe4` | **CAST** | `(unique, 0x1000055d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x72ffe8` | **BRANCH** | `` | `(ram, 0x730154, 1)` | Unconditional jump to target address |
| 57 | `0x72ffec` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x72fff0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x72fff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x72fff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x72fff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x72fffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x72fffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x730000` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x730000` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x730000` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x730000` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x730000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000429, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x730004` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 70 | `0x730004` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x730004` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x730008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x730008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x730010` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x730010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x730014` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (const, 0xa, 4)` | Direct function call |
| 77 | `0x730014` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x730014` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x730014` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x730014` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x730014` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x730028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x730028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x730030` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x730030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x730034` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 87 | `0x730034` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x730034` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x730034` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x730034` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000541, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x730034` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000545, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x730034` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000549, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x730034` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x730034` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x730034` | **COPY** | `(unique, 0x10000541, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 96 | `0x730034` | **COPY** | `(unique, 0x10000545, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 97 | `0x730034` | **COPY** | `(unique, 0x10000549, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 98 | `0x730040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x730040` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x730040` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x730040` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x730040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000439, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x730048` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x730048` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x730048` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x730048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000449, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x73004c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x730050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x730054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x730058` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x730058` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000531, 8), (unique, 0x10000539, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x730058` | **COPY** | `(unique, 0x10000531, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x730058` | **COPY** | `(unique, 0x10000539, 8)` | `(unique, 0x10000565, 8)` | Direct copy/assignment of a value |
| 114 | `0x730058` | **CAST** | `(unique, 0x10000565, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x730060` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x730060` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x730060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x730064` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 119 | `0x730064` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x730064` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x730064` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x730064` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x730064` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x730064` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100003c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x730070` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 126 | `0x730074` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x33de00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 127 | `0x730074` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x33de00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 128 | `0x73007c` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 129 | `0x730080` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x33de00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 130 | `0x730080` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x33de00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 131 | `0x730084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x730088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x73008c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x33de00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 134 | `0x73008c` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x33de00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 135 | `0x730090` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 136 | `0x730090` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 137 | `0x730094` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 138 | `0x730094` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 139 | `0x730094` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 140 | `0x730094` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 141 | `0x730098` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 142 | `0x730098` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 143 | `0x730098` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 144 | `0x730098` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 145 | `0x7300a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 146 | `0x7300a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7300a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000521, 8), (unique, 0x10000529, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7300a4` | **COPY** | `(unique, 0x10000521, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x7300a4` | **COPY** | `(unique, 0x10000529, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 150 | `0x7300a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 151 | `0x7300a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x7300a8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x7300a8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x7300a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7300a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7300a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7300a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7300a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7300a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7300a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7300a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7300bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 163 | `0x7300bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7300bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7300bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7300bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7300bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7300bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7300bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7300bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7300c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x7300c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7300c8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x7300c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7300cc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000056d, 8)` | Direct function call |
| 176 | `0x7300cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7300cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7300cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7300cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7300cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7300cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7300cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7300cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7300cc` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x7300ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000471, 8), (unique, 0x10000575, 8)` | Store value to memory address |
| 186 | `0x7300ec` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0x931950, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7300ec` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7300ec` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7300ec` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7300ec` | **CAST** | `(unique, 0x10000575, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 191 | `0x7300f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4098, 8)` | Store value to memory address |
| 192 | `0x7300f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7300f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x7300f8` | **PTRADD** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7300f8` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7300f8` | **INT_ADD** | `(unique, 0x10000585, 8)` | `(unique, 0x1000057d, 8), (const, 0x4, 8)` | Integer addition |
| 197 | `0x7300f8` | **CAST** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000281, 8)` | Type cast without changing bit representation |
| 198 | `0x7300f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000585, 8)` | Type cast without changing bit representation |
| 199 | `0x7300fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8), (const, 0xc350, 4)` | Store value to memory address |
| 200 | `0x7300fc` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7300fc` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7300fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 203 | `0x730108` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 204 | `0x73010c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 205 | `0x73010c` | **PTRADD** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x73010c` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x73010c` | **INT_ADD** | `(unique, 0x10000595, 8)` | `(unique, 0x1000058d, 8), (const, 0x4, 8)` | Integer addition |
| 208 | `0x73010c` | **CAST** | `(unique, 0x1000058d, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 209 | `0x73010c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000595, 8)` | Type cast without changing bit representation |
| 210 | `0x730118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0x0, 2)` | Store value to memory address |
| 211 | `0x730118` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x730118` | **CAST** | `(unique, 0x1000059d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 213 | `0x73011c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 214 | `0x73011c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x73011c` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x73011c` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x73011c` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x73011c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d1, 8), (const, 0x0, 1)` | Store value to memory address |
| 219 | `0x73011c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8), (const, 0x0, 2)` | Store value to memory address |
| 220 | `0x73011c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x73011c` | **CAST** | `(unique, 0x100005a5, 8)` | `(unique, 0x100004d9, 8)` | Type cast without changing bit representation |
| 222 | `0x730120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ad, 8), (const, 0x0, 2)` | Store value to memory address |
| 223 | `0x730120` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x730120` | **CAST** | `(unique, 0x100005ad, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 225 | `0x730124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 226 | `0x730124` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x730124` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x730124` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x730124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 230 | `0x730124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b5, 8), (const, 0x0, 3)` | Store value to memory address |
| 231 | `0x730124` | **CAST** | `(unique, 0x100005b5, 8)` | `(unique, 0x100004f9, 8)` | Type cast without changing bit representation |
| 232 | `0x730128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000479, 8), (unique, 0x100005bd, 8)` | Store value to memory address |
| 233 | `0x730128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 234 | `0x730128` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0x93b5f8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x730128` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x730128` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x730128` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x730128` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x730128` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x730128` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x730128` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x730128` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100003e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x730128` | **CAST** | `(unique, 0x100005bd, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 244 | `0x73012c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c5, 8), (const, 0x0, 4)` | Store value to memory address |
| 245 | `0x73012c` | **PTRADD** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x73012c` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x73012c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000301, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x73012c` | **CAST** | `(unique, 0x100005c5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 249 | `0x730130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x400000000000000...` | Store value to memory address |
| 250 | `0x730130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000501, 8), (const, 0x0, 1)` | Store value to memory address |
| 251 | `0x730130` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x730130` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x730130` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x730130` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x730130` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x730130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000509, 8), (const, 0x0, 1)` | Store value to memory address |
| 257 | `0x730130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000511, 8), (const, 0x80, 1)` | Store value to memory address |
| 258 | `0x730130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8), (const, 0x400000003f, 5)` | Store value to memory address |
| 259 | `0x730130` | **CAST** | `(unique, 0x100005cd, 8)` | `(unique, 0x10000519, 8)` | Type cast without changing bit representation |
| 260 | `0x730134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8), (const, 0x6, 4)` | Store value to memory address |
| 261 | `0x730134` | **PTRADD** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x730134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000321, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x730134` | **CAST** | `(unique, 0x100005d5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 264 | `0x730138` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 265 | `0x730138` | **CBRANCH** | `` | `(ram, 0x730144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 266 | `0x730140` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100005dd, 8), (unique, 0x100005e5, 8)` | Direct function call |
| 267 | `0x730140` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x730140` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x730140` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x730140` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x730140` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x730140` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x730140` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x730140` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x730140` | **CAST** | `(unique, 0x100005dd, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 276 | `0x730140` | **CAST** | `(unique, 0x100005e5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 277 | `0x730144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x730144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x730144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x730144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x730144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x730144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x730144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x730144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x730144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x730148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8), (register, 0x5000, 4)` | Store value to memory address |
| 287 | `0x730148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 288 | `0x730148` | **PTRADD** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x730148` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x730148` | **PTRADD** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x730148` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x730148` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x730148` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x730148` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x730148` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000411, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x730148` | **INT_ADD** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005f5, 8), (const, 0x4, 8)` | Integer addition |
| 297 | `0x730148` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 298 | `0x730148` | **CAST** | `(unique, 0x100005f5, 8)` | `(unique, 0x10000491, 8)` | Type cast without changing bit representation |
| 299 | `0x730148` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100005fd, 8)` | Type cast without changing bit representation |
| 300 | `0x73014c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000605, 8), (register, 0x5040, 4)` | Store value to memory address |
| 301 | `0x73014c` | **PTRADD** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x73014c` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x73014c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000371, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x73014c` | **CAST** | `(unique, 0x10000605, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 305 | `0x730150` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 306 | `0x730150` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x730150` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x730150` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x730150` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x730150` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x730150` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x730150` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x730150` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x730154` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 315 | `0x730154` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x730170` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000062d, 8)` | Return from current function |
| 317 | `0x730170` | **CAST** | `(unique, 0x1000062d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 278 | 625 | 347 |
| fVar9 | (unique, 0x33de00, 4) | ? | — | 370 | 394 | 24 |
| fVar9 | (register, 0x5044, 4) | ? | — | 394 | 399 | 5 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 259 | 621 | 362 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 440 | 629 | 189 |
| fVar7 | (unique, 0x33de00, 4) | ? | — | 356 | 375 | 19 |
| fVar7 | (register, 0x5024, 4) | ? | — | 375 | 411 | 36 |
| fVar8 | (register, 0x5040, 4) | ? | — | 393 | 398 | 5 |
| fVar5 | (unique, 0x33de00, 4) | ? | — | 342 | 361 | 19 |
| fVar5 | (register, 0x5004, 4) | ? | — | 361 | 404 | 43 |
| fVar6 | (register, 0x5020, 4) | ? | — | 374 | 410 | 36 |
| this_01 | (register, 0x4000, 8) | ? | — | 81 | 1126 | 1045 |
| this_01 | (register, 0x4000, 8) | ? | — | 140 | 2598 | 2458 |
| this_01 | (register, 0x4000, 8) | ? | — | 154 | 2597 | 2443 |
| this_01 | (register, 0x4000, 8) | ? | — | 207 | 2595 | 2388 |
| this_01 | (register, 0x4000, 8) | ? | — | 454 | 2575 | 2121 |
| this_01 | (register, 0x4000, 8) | ? | — | 572 | 2573 | 2001 |
| this_01 | (register, 0x40a0, 8) | ? | — | 97 | 1126 | 1029 |
| this_01 | (register, 0x40a0, 8) | ? | — | 40 | 1126 | 1086 |
| fVar4 | (register, 0x5000, 4) | ? | — | 360 | 403 | 43 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 286 | 2458 | 2172 |
| this_00 | (register, 0x4098, 8) | ? | — | 459 | 2589 | 2130 |
| v | (unique, 0x3b500, 8) | ? | — | 440 | 688 | 248 |
| v | (unique, 0x10000521, 8) | ? | — | 688 | 2564 | 1876 |
| v | (unique, 0x10000529, 8) | ? | — | 688 | 2565 | 1877 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 487 | 1979 | 1492 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 234 | 2227 | 1993 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2227 | 2228 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2228 | 2229 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2229 | 2230 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2230 | 2231 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2231 | 2232 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2232 | 2244 | 12 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2233 | 2244 | 11 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2234 | 2244 | 10 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2234 | 2234 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 690 | 2462 | 1772 |
| pCVar1 | (unique, 0x10000531, 8) | ? | — | 690 | 2566 | 1876 |
| pCVar1 | (unique, 0x10000539, 8) | ? | — | 690 | 2567 | 1877 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 43 | 196 | 153 |
| local_a0 | (unique, 0x10000541, 4) | ? | — | 2169 | 2568 | 399 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2169 | 2170 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2170 | 2171 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2171 | 2172 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2172 | 2184 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2173 | 2184 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2174 | 2184 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2174 | 2174 | 0 |
| local_b0 | (register, 0x5000, 4) | ? | — | 361 | 2110 | 1749 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2110 | 2111 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2111 | 2112 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2112 | 2124 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2113 | 2124 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2114 | 2124 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2114 | 2114 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 2453 | 2455 | 2 |
| this | (register, 0x4000, 8) | ? | — | 2435 | 2466 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexProstituteSolicit * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | 0x730154 | COPY@0x730154 |
| v | (unique, 0x3b500, 8) | 0x7300a4 | CALL@0x7300a8 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | 0x730144 | INDIRECT@0x730150 |
| pCVar1 | (unique, 0x3b500, 8) | 0x730058 | PTRSUB@0x730060, PTRSUB@0x730064, PTRSUB@0x730064 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x730144 | INDIRECT@0x730150 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x730144 | INDIRECT@0x730150 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 182

## Decompiler AST

Nodes: 657 | Edges: 656

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72febc | — |
| block_1 | BlockNode | B1 | 0x72ff30 | — |
| block_2 | BlockNode | B2 | 0x72ffc0 | — |
| block_3 | BlockNode | B3 | 0x72ff38 | — |
| block_4 | BlockNode | B4 | 0x72ffec | — |
| block_5 | BlockNode | B5 | 0x730058 | — |
| block_6 | BlockNode | B6 | 0x730058 | — |
| block_7 | BlockNode | B7 | 0x7300a4 | — |
| block_8 | BlockNode | B8 | 0x7300a4 | — |
| block_9 | BlockNode | B9 | 0x73013c | — |
| block_10 | BlockNode | B10 | 0x730144 | — |
| block_11 | BlockNode | B11 | 0x72ff40 | — |
| block_12 | BlockNode | B12 | 0x72ff48 | — |
| block_13 | BlockNode | B13 | 0x72feec | — |
| block_14 | BlockNode | B14 | 0x72ff78 | — |
| block_15 | BlockNode | B15 | 0x72fef4 | — |
| block_16 | BlockNode | B16 | 0x72ff9c | — |
| block_17 | BlockNode | B17 | 0x72fefc | — |
| block_18 | BlockNode | B18 | 0x72ff04 | — |
| block_19 | BlockNode | B19 | 0x730154 | — |
| stmt_0 | StmtNode | assignment | 0x72fee4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72fee8 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x2d5, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x72fee8 | 2 |
| expr_5 | ExprNode | None (ram, 0x72ff30, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x72feec | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x72fef0 | 4 |
| expr_9 | ExprNode | None (ram, 0x72ff78, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x72fef4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2bc, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x72fef8 | 6 |
| expr_13 | ExprNode | None (ram, 0x72ff9c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x72fefc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x72ff00 | 8 |
| expr_17 | ExprNode | None (ram, 0x730154, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x72ff08 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_20 | StmtNode | load | 0x72ff0c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72ff0c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x72ff1c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72ff1c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_28 | StmtNode | call | 0x72ff28 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_30 | StmtNode | branch | 0x72ff2c | 15 |
| expr_31 | ExprNode | None (ram, 0x730154, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x72ff30 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2d5, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x72ff34 | 17 |
| expr_35 | ExprNode | None (ram, 0x72ffc0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x72ff38 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x72ff3c | 19 |
| expr_39 | ExprNode | None (ram, 0x72ffec, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x72ff40 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x398, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x72ff44 | 21 |
| expr_43 | ExprNode | None (ram, 0x730154, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x72ff4c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | load | 0x72ff58 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72ff58 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | call | 0x72ff70 | 25 |
| expr_51 | ExprNode | None (ram, 0x32c940, 8), (unique, 0x1000060d, 8), (unique, 0x10000615, 8), (c... | — | — |
| stmt_52 | StmtNode | assignment | 0x72ff70 | 26 |
| expr_53 | ExprNode | (unique, 0x1000060d, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72ff70 | 27 |
| expr_55 | ExprNode | (unique, 0x10000615, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x72ff74 | 28 |
| expr_57 | ExprNode | None (ram, 0x730154, 1) | — | — |
| stmt_58 | StmtNode | call | 0x72ff7c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | call | 0x72ff94 | 30 |
| expr_61 | ExprNode | None (ram, 0x322130, 8), (unique, 0x1000061d, 8), (const, 0x1388, 4), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x72ff94 | 31 |
| expr_63 | ExprNode | (unique, 0x1000061d, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x72ff98 | 32 |
| expr_65 | ExprNode | None (ram, 0x730154, 1) | — | — |
| stmt_66 | StmtNode | call | 0x72ffa0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_68 | StmtNode | load | 0x72ffa4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72ffa4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x72ffb4 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72ffb4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_76 | StmtNode | call | 0x72ffb8 | 38 |
| expr_77 | ExprNode | None (ram, 0x31e580, 8), (unique, 0x10000625, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_78 | StmtNode | assignment | 0x72ffb8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000625, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x72ffbc | 40 |
| expr_81 | ExprNode | None (ram, 0x730154, 1) | — | — |
| stmt_82 | StmtNode | load | 0x72ffc0 | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000054d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72ffc0 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72ffc0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000054d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72ffc8 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffc, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x72ffcc | 45 |
| expr_91 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x1, 2) | — | — |
| stmt_92 | StmtNode | store | 0x72ffd0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000555, 8), (unique, 0x59b00, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x72ffd0 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72ffd0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000555, 8) (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | call | 0x72ffd4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | load | 0x72ffd8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72ffd8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | load | 0x72ffe0 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72ffe0 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_108 | StmtNode | call | 0x72ffe4 | 54 |
| expr_109 | ExprNode | None (ram, 0x330810, 8), (unique, 0x1000055d, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72ffe4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000055d, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x72ffe8 | 56 |
| expr_113 | ExprNode | None (ram, 0x730154, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x72ffec | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72fff0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x72fff4 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72fff4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72fff8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_124 | StmtNode | load | 0x72fffc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72fffc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_128 | StmtNode | load | 0x730000 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x730000 | 65 |
| expr_131 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x730000 | 66 |
| expr_133 | ExprNode | (unique, 0x10000381, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x730000 | 67 |
| expr_135 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x730000 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000429, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | call | 0x730004 | 69 |
| expr_139 | ExprNode | None (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x730004 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x730004 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4) | — | — |
| stmt_144 | StmtNode | load | 0x730008 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x730008 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | load | 0x730010 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x730010 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_152 | StmtNode | call | 0x730014 | 76 |
| expr_153 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (const, 0xa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x730014 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x730014 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x730014 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x730014 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x103, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x730014 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x103, 4) | — | — |
| stmt_164 | StmtNode | load | 0x730028 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x730028 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | load | 0x730030 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x730030 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_172 | StmtNode | call | 0x730034 | 86 |
| expr_173 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (const, 0x8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x730034 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x730034 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x730034 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x730034 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x10000541, 4), (const, 0x116, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x730034 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x10000545, 4), (const, 0x116, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x730034 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x10000549, 4), (const, 0x116, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x730034 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x116, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x730034 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x116, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x730034 | 95 |
| expr_191 | ExprNode | (unique, 0x10000541, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x730034 | 96 |
| expr_193 | ExprNode | (unique, 0x10000545, 4) (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x730034 | 97 |
| expr_195 | ExprNode | (unique, 0x10000549, 4) (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | load | 0x730040 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x730040 | 99 |
| expr_199 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x730040 | 100 |
| expr_201 | ExprNode | (unique, 0x10000391, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x730040 | 101 |
| expr_203 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x730040 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000439, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x730048 | 103 |
| expr_207 | ExprNode | (unique, 0x10000201, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x730048 | 104 |
| expr_209 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x730048 | 105 |
| expr_211 | ExprNode | (unique, 0x10000449, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x730048 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000449, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73004c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x730050 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x730054 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x730058 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x730058 | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000531, 8), (unique, 0x10000539, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x730058 | 112 |
| expr_225 | ExprNode | (unique, 0x10000531, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x730058 | 113 |
| expr_227 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000565, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x730058 | 114 |
| expr_229 | ExprNode | (unique, 0x10000565, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x730060 | 115 |
| expr_231 | ExprNode | (unique, 0x10000221, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x730060 | 116 |
| expr_233 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x730060 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b1, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x730064 | 118 |
| expr_237 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (unique, 0x10000461, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x730064 | 119 |
| expr_239 | ExprNode | (unique, 0x10000231, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x730064 | 120 |
| expr_241 | ExprNode | (unique, 0x10000239, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x730064 | 121 |
| expr_243 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x730064 | 122 |
| expr_245 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x730064 | 123 |
| expr_247 | ExprNode | (unique, 0x10000461, 8) (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x730064 | 124 |
| expr_249 | ExprNode | (register, 0x3104, 8) (unique, 0x100003c9, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | load | 0x730070 | 125 |
| expr_251 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x730074 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (unique, 0x33de00, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x730074 | 127 |
| expr_255 | ExprNode | (register, 0x5004, 4) (unique, 0x33de00, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | load | 0x73007c | 128 |
| expr_257 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x730080 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (unique, 0x33de00, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x730080 | 130 |
| expr_261 | ExprNode | (register, 0x5024, 4) (unique, 0x33de00, 4), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x730084 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x730088 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73008c | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (unique, 0x33de00, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x73008c | 134 |
| expr_269 | ExprNode | (register, 0x5044, 4) (unique, 0x33de00, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x730090 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x730090 | 136 |
| expr_273 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x730094 | 137 |
| expr_275 | ExprNode | (register, 0x4800, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x730094 | 138 |
| expr_277 | ExprNode | (register, 0x4804, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x730094 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x730094 | 140 |
| expr_281 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x730098 | 141 |
| expr_283 | ExprNode | (register, 0x4800, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x730098 | 142 |
| expr_285 | ExprNode | (register, 0x4804, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x730098 | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x730098 | 144 |
| expr_289 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7300a0 | 145 |
| expr_291 | ExprNode | (register, 0x100, 1) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x7300a4 | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7300a4 | 147 |
| expr_295 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000521, 8), (unique, 0x10000529, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7300a4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000521, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7300a4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000529, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | call | 0x7300a8 | 150 |
| expr_301 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x3b50... | — | — |
| stmt_302 | StmtNode | assignment | 0x7300a8 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7300a8 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7300a8 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7300a8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x1b8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7300a8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x1b8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7300a8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0x1b8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7300a8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1b8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7300a8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1b8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7300a8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1b8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7300a8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1b8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7300a8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4) | — | — |
| stmt_324 | StmtNode | call | 0x7300bc | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7300bc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7300bc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7300bc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7300bc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1c6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7300bc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1c6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7300bc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1c6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7300bc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1c6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7300bc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4) | — | — |
| stmt_342 | StmtNode | load | 0x7300c0 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7300c0 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7300c8 | 173 |
| expr_347 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7300c8 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_350 | StmtNode | call | 0x7300cc | 175 |
| expr_351 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000056d, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7300cc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7300cc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1cd, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7300cc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7300cc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1cd, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7300cc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1cd, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7300cc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1cd, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7300cc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1cd, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7300cc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1cd, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7300cc | 184 |
| expr_369 | ExprNode | (unique, 0x1000056d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | store | 0x7300ec | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000471, 8), (unique, 0x10000575, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7300ec | 186 |
| expr_373 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0x931950, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7300ec | 187 |
| expr_375 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7300ec | 188 |
| expr_377 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7300ec | 189 |
| expr_379 | ExprNode | (unique, 0x10000471, 8) (unique, 0x100003d9, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7300ec | 190 |
| expr_381 | ExprNode | (unique, 0x10000575, 8) (unique, 0x10000151, 8) | — | — |
| stmt_382 | StmtNode | store | 0x7300f0 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7300f0 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | load | 0x7300f8 | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7300f8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7300f8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7300f8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000585, 8) (unique, 0x1000057d, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7300f8 | 197 |
| expr_395 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x10000281, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7300f8 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000585, 8) | — | — |
| stmt_398 | StmtNode | store | 0x7300fc | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b9, 8), (const, 0xc350, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7300fc | 200 |
| expr_401 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7300fc | 201 |
| expr_403 | ExprNode | (unique, 0x100004c1, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_404 | StmtNode | store | 0x7300fc | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c1, 8), (const, 0x3e8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x730108 | 203 |
| expr_407 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_408 | StmtNode | store | 0x73010c | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x73010c | 205 |
| expr_411 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x73010c | 206 |
| expr_413 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x73010c | 207 |
| expr_415 | ExprNode | (unique, 0x10000595, 8) (unique, 0x1000058d, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x73010c | 208 |
| expr_417 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x100002a1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x73010c | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000595, 8) | — | — |
| stmt_420 | StmtNode | store | 0x730118 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0x0, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x730118 | 211 |
| expr_423 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x730118 | 212 |
| expr_425 | ExprNode | (unique, 0x1000059d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_426 | StmtNode | store | 0x73011c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c9, 8), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x73011c | 214 |
| expr_429 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x73011c | 215 |
| expr_431 | ExprNode | (unique, 0x100004d1, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x73011c | 216 |
| expr_433 | ExprNode | (unique, 0x100004d9, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x73011c | 217 |
| expr_435 | ExprNode | (unique, 0x100004e1, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_436 | StmtNode | store | 0x73011c | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d1, 8), (const, 0x0, 1) | — | — |
| stmt_438 | StmtNode | store | 0x73011c | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a5, 8), (const, 0x0, 2) | — | — |
| stmt_440 | StmtNode | store | 0x73011c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e1, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x73011c | 221 |
| expr_443 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x100004d9, 8) | — | — |
| stmt_444 | StmtNode | store | 0x730120 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ad, 8), (const, 0x0, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x730120 | 223 |
| expr_447 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x730120 | 224 |
| expr_449 | ExprNode | (unique, 0x100005ad, 8) (unique, 0xbe00, 8) | — | — |
| stmt_450 | StmtNode | store | 0x730124 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e9, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x730124 | 226 |
| expr_453 | ExprNode | (unique, 0x100004e9, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x730124 | 227 |
| expr_455 | ExprNode | (unique, 0x100004f1, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x730124 | 228 |
| expr_457 | ExprNode | (unique, 0x100004f9, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_458 | StmtNode | store | 0x730124 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f1, 8), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | store | 0x730124 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b5, 8), (const, 0x0, 3) | — | — |
| stmt_462 | StmtNode | assignment | 0x730124 | 231 |
| expr_463 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x100004f9, 8) | — | — |
| stmt_464 | StmtNode | store | 0x730128 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000479, 8), (unique, 0x100005bd, 8) | — | — |
| stmt_466 | StmtNode | store | 0x730128 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x730128 | 234 |
| expr_469 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0x93b5f8, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x730128 | 235 |
| expr_471 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x730128 | 236 |
| expr_473 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x730128 | 237 |
| expr_475 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x730128 | 238 |
| expr_477 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x730128 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72fee4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x72fee8 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x2d5, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x2d5, 4) | inferred |
| 2 | 0x72fee8 | if ((unique, 0x2800, 1)) goto (ram, 0x72ff30, 1) |  | (ram, 0x72ff30, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x72feec | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 4 | 0x72fef0 | if ((register, 0x108, 1)) goto (ram, 0x72ff78, 1) |  | (ram, 0x72ff78, 1), (register, 0x108, 1) | inferred |
| 5 | 0x72fef4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2bc, 4) | inferred |
| 6 | 0x72fef8 | if ((register, 0x108, 1)) goto (ram, 0x72ff9c, 1) |  | (ram, 0x72ff9c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x72fefc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 8 | 0x72ff00 | if ((register, 0x108, 1)) goto (ram, 0x730154, 1) |  | (ram, 0x730154, 1), (register, 0x108, 1) | inferred |
| 9 | 0x72ff08 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 10 | 0x72ff0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x72ff0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x72ff1c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x72ff1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 14 | 0x72ff28 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 15 | 0x72ff2c | branch((ram, 0x730154, 1)) |  | (ram, 0x730154, 1) | inferred |
| 16 | 0x72ff30 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2d5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2d5, 4) | inferred |
| 17 | 0x72ff34 | if ((register, 0x108, 1)) goto (ram, 0x72ffc0, 1) |  | (ram, 0x72ffc0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x72ff38 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 19 | 0x72ff3c | if ((register, 0x108, 1)) goto (ram, 0x72ffec, 1) |  | (ram, 0x72ffec, 1), (register, 0x108, 1) | inferred |
| 20 | 0x72ff40 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x398, 4) | inferred |
| 21 | 0x72ff44 | if ((register, 0x108, 1)) goto (ram, 0x730154, 1) |  | (ram, 0x730154, 1), (register, 0x108, 1) | inferred |
| 22 | 0x72ff4c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 23 | 0x72ff58 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x72ff58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x72ff70 | (ram, 0x32c940, 8)((unique, 0x1000060d, 8), (unique, 0x10000615, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (unique, 0x1000060d, 8), (unique, 0x10000615, 8... | inferred |
| 26 | 0x72ff70 | (unique, 0x1000060d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000060d, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x72ff70 | (unique, 0x10000615, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000615, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x72ff74 | branch((ram, 0x730154, 1)) |  | (ram, 0x730154, 1) | inferred |
| 29 | 0x72ff7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 30 | 0x72ff94 | (ram, 0x322130, 8)((unique, 0x1000061d, 8), (const, 0x1388, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x1000061d, 8), (const, 0x1388, 4), (c... | inferred |
| 31 | 0x72ff94 | (unique, 0x1000061d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000061d, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x72ff98 | branch((ram, 0x730154, 1)) |  | (ram, 0x730154, 1) | inferred |
| 33 | 0x72ffa0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 34 | 0x72ffa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x72ffa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x72ffb4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x72ffb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 38 | 0x72ffb8 | (ram, 0x31e580, 8)((unique, 0x10000625, 8), (register, 0x4008, 8), (const, 0x8, 4), (const, 0x0, 1)) |  | (ram, 0x31e580, 8), (unique, 0x10000625, 8), (register, 0x4008, 8),... | inferred |
| 39 | 0x72ffb8 | (unique, 0x10000625, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000625, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x72ffbc | branch((ram, 0x730154, 1)) |  | (ram, 0x730154, 1) | inferred |
| 41 | 0x72ffc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000054d, 8) | exact |
| 42 | 0x72ffc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 43 | 0x72ffc0 | (unique, 0x1000054d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000054d, 8) | (unique, 0xbe00, 8) | inferred |
| 44 | 0x72ffc8 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffc, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffc, 2) | inferred |
| 45 | 0x72ffcc | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x1, 2) | inferred |
| 46 | 0x72ffd0 | *((unique, 0x10000555, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000555, 8), (unique, 0x59b00, 2) | exact |
| 47 | 0x72ffd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 48 | 0x72ffd0 | (unique, 0x10000555, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000555, 8) | (unique, 0xbe00, 8) | inferred |
| 49 | 0x72ffd4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 50 | 0x72ffd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x72ffd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 52 | 0x72ffe0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x72ffe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 54 | 0x72ffe4 | (ram, 0x330810, 8)((unique, 0x1000055d, 8), (register, 0x4008, 8)) |  | (ram, 0x330810, 8), (unique, 0x1000055d, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x72ffe4 | (unique, 0x1000055d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000055d, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x72ffe8 | branch((ram, 0x730154, 1)) |  | (ram, 0x730154, 1) | inferred |
| 57 | 0x72ffec | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x72fff0 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x72fff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x72fff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x72fff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 62 | 0x72fffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x72fffc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 64 | 0x730000 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x730000 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x730000 | (unique, 0x10000381, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 67 | 0x730000 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 68 | 0x730000 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000429, 8), (const, 0x18, 8) | inferred |
| 69 | 0x730004 | (ram, 0x328dc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x730004 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4) | inferred |
| 71 | 0x730004 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4) | inferred |
| 72 | 0x730008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x730008 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x730010 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x730010 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 76 | 0x730014 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (const, 0xa, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (const, 0xa, 4) | inferred |
| 77 | 0x730014 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 78 | 0x730014 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 79 | 0x730014 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 80 | 0x730014 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x103, 4) | inferred |
| 81 | 0x730014 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x103, 4) | inferred |
| 82 | 0x730028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x730028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 84 | 0x730030 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x730030 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 86 | 0x730034 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (const, 0x8, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (const, 0x8, 4) | inferred |
| 87 | 0x730034 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 88 | 0x730034 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 89 | 0x730034 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 90 | 0x730034 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x10000541, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x10000541, 4), (const, 0x116, 4) | inferred |
| 91 | 0x730034 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x10000545, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x10000545, 4), (const, 0x116, 4) | inferred |
| 92 | 0x730034 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x10000549, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000549, 4), (const, 0x116, 4) | inferred |
| 93 | 0x730034 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x116, 4) | inferred |
| 94 | 0x730034 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x116, 4) | inferred |
| 95 | 0x730034 | (unique, 0x10000541, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000541, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x730034 | (unique, 0x10000545, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000545, 4) | (register, 0x5020, 4) | inferred |
| 97 | 0x730034 | (unique, 0x10000549, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000549, 4) | (register, 0x5040, 4) | inferred |
| 98 | 0x730040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x730040 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 100 | 0x730040 | (unique, 0x10000391, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 101 | 0x730040 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 102 | 0x730040 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000439, 8), (const, 0x18, 8) | inferred |
| 103 | 0x730048 | (unique, 0x10000201, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 104 | 0x730048 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 105 | 0x730048 | (unique, 0x10000449, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 106 | 0x730048 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000449, 8), (const, 0x8, 8) | inferred |
| 107 | 0x73004c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 108 | 0x730050 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 109 | 0x730054 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x730058 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x730058 | (unique, 0x3b500, 8) = phi((unique, 0x10000531, 8), (unique, 0x10000539, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000531, 8), (unique, 0x10000539, 8) | inferred |
| 112 | 0x730058 | (unique, 0x10000531, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000531, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x730058 | (unique, 0x10000539, 8) = copy((unique, 0x10000565, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000565, 8) | inferred |
| 114 | 0x730058 | (unique, 0x10000565, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000565, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x730060 | (unique, 0x10000221, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x730060 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 117 | 0x730060 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b1, 8), (const, 0x8, 8) | inferred |
| 118 | 0x730064 | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (unique, 0x10000461, 8) | exact |
| 119 | 0x730064 | (unique, 0x10000231, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 120 | 0x730064 | (unique, 0x10000239, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 121 | 0x730064 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 122 | 0x730064 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 123 | 0x730064 | (unique, 0x10000461, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 124 | 0x730064 | (register, 0x3104, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100003c9, 8), (const, 0x4, 8) | inferred |
| 125 | 0x730070 | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 126 | 0x730074 | (register, 0x5000, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x33de00, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x730074 | (register, 0x5004, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5000, 4)) | (register, 0x5004, 4) | (unique, 0x33de00, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x73007c | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 129 | 0x730080 | (register, 0x5020, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x33de00, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x730080 | (register, 0x5024, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5040, 4)) | (register, 0x5024, 4) | (unique, 0x33de00, 4), (register, 0x5040, 4) | inferred |
| 131 | 0x730084 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 132 | 0x730088 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 133 | 0x73008c | (register, 0x5040, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (unique, 0x33de00, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x73008c | (register, 0x5044, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5020, 4)) | (register, 0x5044, 4) | (unique, 0x33de00, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x730090 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 136 | 0x730090 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 137 | 0x730094 | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x730094 | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 139 | 0x730094 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 140 | 0x730094 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 141 | 0x730098 | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x730098 | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 143 | 0x730098 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 144 | 0x730098 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 145 | 0x7300a0 | (register, 0x100, 1) = float_lessequal((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 146 | 0x7300a4 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 147 | 0x7300a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000521, 8), (unique, 0x10000529, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000521, 8), (unique, 0x10000529, 8) | inferred |
| 148 | 0x7300a4 | (unique, 0x10000521, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000521, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x7300a4 | (unique, 0x10000529, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000529, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x7300a8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 151 | 0x7300a8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 152 | 0x7300a8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 153 | 0x7300a8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 154 | 0x7300a8 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x1b8, 4) | inferred |
| 155 | 0x7300a8 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x1b8, 4) | inferred |
| 156 | 0x7300a8 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x1b8, 4) | inferred |
| 157 | 0x7300a8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b8, 4) | inferred |
| 158 | 0x7300a8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b8, 4) | inferred |
| 159 | 0x7300a8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b8, 4) | inferred |
| 160 | 0x7300a8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1b8, 4) | inferred |
| 161 | 0x7300a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4) | inferred |
| 162 | 0x7300bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 163 | 0x7300bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c6, 4) | inferred |
| 164 | 0x7300bc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1c6, 4) | inferred |
| 165 | 0x7300bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c6, 4) | inferred |
| 166 | 0x7300bc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1c6, 4) | inferred |
| 167 | 0x7300bc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1c6, 4) | inferred |
| 168 | 0x7300bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1c6, 4) | inferred |
| 169 | 0x7300bc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1c6, 4) | inferred |
| 170 | 0x7300bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4) | inferred |
| 171 | 0x7300c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x7300c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 173 | 0x7300c8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x7300c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 175 | 0x7300cc | (ram, 0x329ba0, 8)((unique, 0x1000056d, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000056d, 8) | inferred |
| 176 | 0x7300cc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4) | inferred |
| 177 | 0x7300cc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1cd, 4) | inferred |
| 178 | 0x7300cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4) | inferred |
| 179 | 0x7300cc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1cd, 4) | inferred |
| 180 | 0x7300cc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1cd, 4) | inferred |
| 181 | 0x7300cc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1cd, 4) | inferred |
| 182 | 0x7300cc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1cd, 4) | inferred |
| 183 | 0x7300cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1cd, 4) | inferred |
| 184 | 0x7300cc | (unique, 0x1000056d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000056d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 185 | 0x7300ec | *((unique, 0x10000471, 8)) = (unique, 0x10000575, 8) |  | (const, 0x1b1, 4), (unique, 0x10000471, 8), (unique, 0x10000575, 8) | exact |
| 186 | 0x7300ec | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0x931950, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0x931950, 8) | inferred |
| 187 | 0x7300ec | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7300ec | (unique, 0x100003d9, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7300ec | (unique, 0x10000471, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7300ec | (unique, 0x10000575, 8) = cast((unique, 0x10000151, 8)) | (unique, 0x10000575, 8) | (unique, 0x10000151, 8) | inferred |
| 191 | 0x7300f0 | *((register, 0x4008, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4098, 8) | exact |
| 192 | 0x7300f0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 193 | 0x7300f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x7300f8 | (unique, 0x10000279, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 195 | 0x7300f8 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x18, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x18, 8) | inferred |
| 196 | 0x7300f8 | (unique, 0x10000585, 8) = (unique, 0x1000057d, 8) + (const, 0x4, 8) | (unique, 0x10000585, 8) | (unique, 0x1000057d, 8), (const, 0x4, 8) | exact |
| 197 | 0x7300f8 | (unique, 0x1000057d, 8) = cast((unique, 0x10000281, 8)) | (unique, 0x1000057d, 8) | (unique, 0x10000281, 8) | inferred |
| 198 | 0x7300f8 | (unique, 0xbc00, 8) = cast((unique, 0x10000585, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000585, 8) | inferred |
| 199 | 0x7300fc | *((unique, 0x100004b9, 8)) = (const, 0xc350, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b9, 8), (const, 0xc350, 4) | exact |
| 200 | 0x7300fc | (unique, 0x100004b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004b9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 201 | 0x7300fc | (unique, 0x100004c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100004c1, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 202 | 0x7300fc | *((unique, 0x100004c1, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c1, 8), (const, 0x3e8, 4) | exact |
| 203 | 0x730108 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 204 | 0x73010c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 205 | 0x73010c | (unique, 0x10000299, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 206 | 0x73010c | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x18, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x18, 8) | inferred |
| 207 | 0x73010c | (unique, 0x10000595, 8) = (unique, 0x1000058d, 8) + (const, 0x4, 8) | (unique, 0x10000595, 8) | (unique, 0x1000058d, 8), (const, 0x4, 8) | exact |
| 208 | 0x73010c | (unique, 0x1000058d, 8) = cast((unique, 0x100002a1, 8)) | (unique, 0x1000058d, 8) | (unique, 0x100002a1, 8) | inferred |
| 209 | 0x73010c | (unique, 0xbc00, 8) = cast((unique, 0x10000595, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000595, 8) | inferred |
| 210 | 0x730118 | *((unique, 0x1000059d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0x0, 2) | exact |
| 211 | 0x730118 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 212 | 0x730118 | (unique, 0x1000059d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000059d, 8) | (unique, 0xbe00, 8) | inferred |
| 213 | 0x73011c | *((unique, 0x100004c9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004c9, 8), (const, 0x0, 1) | exact |
| 214 | 0x73011c | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 215 | 0x73011c | (unique, 0x100004d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x100004d1, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 216 | 0x73011c | (unique, 0x100004d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0x100004d9, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 217 | 0x73011c | (unique, 0x100004e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100004e1, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 218 | 0x73011c | *((unique, 0x100004d1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d1, 8), (const, 0x0, 1) | exact |
| 219 | 0x73011c | *((unique, 0x100005a5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100005a5, 8), (const, 0x0, 2) | exact |
| 220 | 0x73011c | *((unique, 0x100004e1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e1, 8), (const, 0x0, 4) | exact |
| 221 | 0x73011c | (unique, 0x100005a5, 8) = cast((unique, 0x100004d9, 8)) | (unique, 0x100005a5, 8) | (unique, 0x100004d9, 8) | inferred |
| 222 | 0x730120 | *((unique, 0x100005ad, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100005ad, 8), (const, 0x0, 2) | exact |
| 223 | 0x730120 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 224 | 0x730120 | (unique, 0x100005ad, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005ad, 8) | (unique, 0xbe00, 8) | inferred |
| 225 | 0x730124 | *((unique, 0x100004e9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e9, 8), (const, 0x0, 4) | exact |
| 226 | 0x730124 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100004e9, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 227 | 0x730124 | (unique, 0x100004f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100004f1, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 228 | 0x730124 | (unique, 0x100004f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0x100004f9, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 229 | 0x730124 | *((unique, 0x100004f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004f1, 8), (const, 0x0, 1) | exact |
| 230 | 0x730124 | *((unique, 0x100005b5, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x100005b5, 8), (const, 0x0, 3) | exact |
| 231 | 0x730124 | (unique, 0x100005b5, 8) = cast((unique, 0x100004f9, 8)) | (unique, 0x100005b5, 8) | (unique, 0x100004f9, 8) | inferred |
| 232 | 0x730128 | *((unique, 0x10000479, 8)) = (unique, 0x100005bd, 8) |  | (const, 0x1b1, 4), (unique, 0x10000479, 8), (unique, 0x100005bd, 8) | exact |
| 233 | 0x730128 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 234 | 0x730128 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5f8, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0x93b5f8, 8) | inferred |
| 235 | 0x730128 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 236 | 0x730128 | (unique, 0x100002d9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 237 | 0x730128 | (unique, 0x100002e1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 238 | 0x730128 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 239 | 0x730128 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 240 | 0x730128 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 241 | 0x730128 | (unique, 0x10000479, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 242 | 0x730128 | (unique, 0x74100, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100003e9, 8), (const, 0x8, 8) | inferred |
| 243 | 0x730128 | (unique, 0x100005bd, 8) = cast((unique, 0x10000159, 8)) | (unique, 0x100005bd, 8) | (unique, 0x10000159, 8) | inferred |
| 244 | 0x73012c | *((unique, 0x100005c5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c5, 8), (const, 0x0, 4) | exact |
| 245 | 0x73012c | (unique, 0x100002f9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 246 | 0x73012c | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 247 | 0x73012c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000301, 8), (const, 0x10, 8) | inferred |
| 248 | 0x73012c | (unique, 0x100005c5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005c5, 8) | (unique, 0xc000, 8) | inferred |
| 249 | 0x730130 | *((unique, 0x100000ca, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x4000000000000... | exact |
| 250 | 0x730130 | *((unique, 0x10000501, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000501, 8), (const, 0x0, 1) | exact |
| 251 | 0x730130 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 252 | 0x730130 | (unique, 0x10000501, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000501, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 253 | 0x730130 | (unique, 0x10000509, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x10000509, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 254 | 0x730130 | (unique, 0x10000511, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x10000511, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 255 | 0x730130 | (unique, 0x10000519, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0x10000519, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 256 | 0x730130 | *((unique, 0x10000509, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000509, 8), (const, 0x0, 1) | exact |
| 257 | 0x730130 | *((unique, 0x10000511, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x10000511, 8), (const, 0x80, 1) | exact |
| 258 | 0x730130 | *((unique, 0x100005cd, 8)) = (const, 0x400000003f, 5) |  | (const, 0x1b1, 4), (unique, 0x100005cd, 8), (const, 0x400000003f, 5) | exact |
| 259 | 0x730130 | (unique, 0x100005cd, 8) = cast((unique, 0x10000519, 8)) | (unique, 0x100005cd, 8) | (unique, 0x10000519, 8) | inferred |
| 260 | 0x730134 | *((unique, 0x100005d5, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d5, 8), (const, 0x6, 4) | exact |
| 261 | 0x730134 | (unique, 0x10000321, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 262 | 0x730134 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000321, 8), (const, 0x18, 8) | inferred |
| 263 | 0x730134 | (unique, 0x100005d5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005d5, 8) | (unique, 0xc000, 8) | inferred |
| 264 | 0x730138 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 265 | 0x730138 | if ((unique, 0x31600, 1)) goto (ram, 0x730144, 1) |  | (ram, 0x730144, 1), (unique, 0x31600, 1) | inferred |
| 266 | 0x730140 | (ram, 0x325aa0, 8)((unique, 0x100005dd, 8), (unique, 0x100005e5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100005dd, 8), (unique, 0x100005e5, 8) | inferred |
| 267 | 0x730140 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x21e, 4) | inferred |
| 268 | 0x730140 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x21e, 4) | inferred |
| 269 | 0x730140 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x21e, 4) | inferred |
| 270 | 0x730140 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x21e, 4) | inferred |
| 271 | 0x730140 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x21e, 4) | inferred |
| 272 | 0x730140 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21e, 4) | inferred |
| 273 | 0x730140 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x21e, 4) | inferred |
| 274 | 0x730140 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x21e, 4) | inferred |
| 275 | 0x730140 | (unique, 0x100005dd, 8) = cast((register, 0x4098, 8)) | (unique, 0x100005dd, 8) | (register, 0x4098, 8) | inferred |
| 276 | 0x730140 | (unique, 0x100005e5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005e5, 8) | (register, 0x4008, 8) | inferred |
| 277 | 0x730144 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 278 | 0x730144 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 279 | 0x730144 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 280 | 0x730144 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 281 | 0x730144 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 282 | 0x730144 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 283 | 0x730144 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 284 | 0x730144 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 285 | 0x730144 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 286 | 0x730148 | *((unique, 0x100005ed, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ed, 8), (register, 0x5000, 4) | exact |
| 287 | 0x730148 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 288 | 0x730148 | (unique, 0x10000339, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 289 | 0x730148 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 290 | 0x730148 | (unique, 0x10000351, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 291 | 0x730148 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 292 | 0x730148 | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 293 | 0x730148 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 294 | 0x730148 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | inferred |
| 295 | 0x730148 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x8, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000411, 8), (const, 0x8, 8) | inferred |
| 296 | 0x730148 | (unique, 0x100005fd, 8) = (unique, 0x100005f5, 8) + (const, 0x4, 8) | (unique, 0x100005fd, 8) | (unique, 0x100005f5, 8), (const, 0x4, 8) | exact |
| 297 | 0x730148 | (unique, 0x100005ed, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005ed, 8) | (unique, 0xef00, 8) | inferred |
| 298 | 0x730148 | (unique, 0x100005f5, 8) = cast((unique, 0x10000491, 8)) | (unique, 0x100005f5, 8) | (unique, 0x10000491, 8) | inferred |
| 299 | 0x730148 | (unique, 0x282500, 8) = cast((unique, 0x100005fd, 8)) | (unique, 0x282500, 8) | (unique, 0x100005fd, 8) | inferred |
| 300 | 0x73014c | *((unique, 0x10000605, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000605, 8), (register, 0x5040, 4) | exact |
| 301 | 0x73014c | (unique, 0x10000369, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 302 | 0x73014c | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 303 | 0x73014c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000371, 8), (const, 0x10, 8) | inferred |
| 304 | 0x73014c | (unique, 0x10000605, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000605, 8) | (unique, 0xc000, 8) | inferred |
| 305 | 0x730150 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 306 | 0x730150 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x22d, 4) | inferred |
| 307 | 0x730150 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x22d, 4) | inferred |
| 308 | 0x730150 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x22d, 4) | inferred |
| 309 | 0x730150 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x22d, 4) | inferred |
| 310 | 0x730150 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x22d, 4) | inferred |
| 311 | 0x730150 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x22d, 4) | inferred |
| 312 | 0x730150 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x22d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x22d, 4) | inferred |
| 313 | 0x730150 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x22d, 4) | inferred |
| 314 | 0x730154 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 315 | 0x730154 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 316 | 0x730170 | return (unique, 0x1000062d, 8) |  | (const, 0x0, 8), (unique, 0x1000062d, 8) | inferred |
| 317 | 0x730170 | (unique, 0x1000062d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000062d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x72febc\n0x72fee8"]
    BB1["Block 1\n0x72ff30\n0x72ff34"]
    BB2["Block 2\n0x72ffc0\n0x72ffe8"]
    BB3["Block 3\n0x72ff38\n0x72ff3c"]
    BB4["Block 4\n0x72ffec\n0x730058"]
    BB5["Block 5\n0x730058\n0x730058"]
    BB6["Block 6\n0x730058\n0x7300a4"]
    BB7["Block 7\n0x7300a4\n0x7300a4"]
    BB8["Block 8\n0x7300a4\n0x730138"]
    BB9["Block 9\n0x73013c\n0x730140"]
    BB10["Block 10\n0x730144\n0x730150"]
    BB11["Block 11\n0x72ff40\n0x72ff44"]
    BB12["Block 12\n0x72ff48\n0x72ff74"]
    BB13["Block 13\n0x72feec\n0x72fef0"]
    BB14["Block 14\n0x72ff78\n0x72ff98"]
    BB15["Block 15\n0x72fef4\n0x72fef8"]
    BB16["Block 16\n0x72ff9c\n0x72ffbc"]
    BB17["Block 17\n0x72fefc\n0x72ff00"]
    BB18["Block 18\n0x72ff04\n0x72ff2c"]
    BB19["Block 19\n0x730154\n0x730170"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72febc | 0x72fee8 | 0 | 2 |
| 1 | 0x72ff30 | 0x72ff34 | 1 | 2 |
| 2 | 0x72ffc0 | 0x72ffe8 | 1 | 1 |
| 3 | 0x72ff38 | 0x72ff3c | 1 | 2 |
| 4 | 0x72ffec | 0x730058 | 1 | 2 |
| 5 | 0x730058 | 0x730058 | 1 | 1 |
| 6 | 0x730058 | 0x7300a4 | 2 | 2 |
| 7 | 0x7300a4 | 0x7300a4 | 1 | 1 |
| 8 | 0x7300a4 | 0x730138 | 2 | 2 |
| 9 | 0x73013c | 0x730140 | 1 | 1 |
| 10 | 0x730144 | 0x730150 | 2 | 1 |
| 11 | 0x72ff40 | 0x72ff44 | 1 | 2 |
| 12 | 0x72ff48 | 0x72ff74 | 1 | 1 |
| 13 | 0x72feec | 0x72fef0 | 1 | 2 |
| 14 | 0x72ff78 | 0x72ff98 | 1 | 1 |
| 15 | 0x72fef4 | 0x72fef8 | 1 | 2 |
| 16 | 0x72ff9c | 0x72ffbc | 1 | 1 |
| 17 | 0x72fefc | 0x72ff00 | 1 | 2 |
| 18 | 0x72ff04 | 0x72ff2c | 1 | 1 |
| 19 | 0x730154 | 0x730170 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x72febc\n0x72feeb"]
    BB1["Block 1\n0x72feec\n0x72fef3"]
    BB2["Block 2\n0x72fef4\n0x72fefb"]
    BB3["Block 3\n0x72fefc\n0x72ff03"]
    BB4["Block 4\n0x72ff04\n0x72ff2f"]
    BB5["Block 5\n0x72ff30\n0x72ff37"]
    BB6["Block 6\n0x72ff38\n0x72ff3f"]
    BB7["Block 7\n0x72ff40\n0x72ff47"]
    BB8["Block 8\n0x72ff48\n0x72ff77"]
    BB9["Block 9\n0x72ff78\n0x72ff9b"]
    BB10["Block 10\n0x72ff9c\n0x72ffbf"]
    BB11["Block 11\n0x72ffc0\n0x72ffeb"]
    BB12["Block 12\n0x72ffec\n0x73013b"]
    BB13["Block 13\n0x73013c\n0x730143"]
    BB14["Block 14\n0x730144\n0x730153"]
    BB15["Block 15\n0x730154\n0x730173"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72febc | 0x72feeb | 12 |
| 1 | 0x72feec | 0x72fef3 | 2 |
| 2 | 0x72fef4 | 0x72fefb | 2 |
| 3 | 0x72fefc | 0x72ff03 | 2 |
| 4 | 0x72ff04 | 0x72ff2f | 11 |
| 5 | 0x72ff30 | 0x72ff37 | 2 |
| 6 | 0x72ff38 | 0x72ff3f | 2 |
| 7 | 0x72ff40 | 0x72ff47 | 2 |
| 8 | 0x72ff48 | 0x72ff77 | 12 |
| 9 | 0x72ff78 | 0x72ff9b | 9 |
| 10 | 0x72ff9c | 0x72ffbf | 9 |
| 11 | 0x72ffc0 | 0x72ffeb | 11 |
| 12 | 0x72ffec | 0x73013b | 84 |
| 13 | 0x73013c | 0x730143 | 2 |
| 14 | 0x730144 | 0x730153 | 4 |
| 15 | 0x730154 | 0x730173 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 8 | 9 |
| 8 | 10 |
| 3 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexProstituteSolicit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e580, 8) |
| global_write | addr: (unique, 0x10000555, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330810, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000471, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100004b9, 8) |
| global_write | addr: (unique, 0x100004c1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000059d, 8) |
| global_write | addr: (unique, 0x100004c9, 8) |
| global_write | addr: (unique, 0x100004d1, 8) |
| global_write | addr: (unique, 0x100005a5, 8) |
| global_write | addr: (unique, 0x100004e1, 8) |
| global_write | addr: (unique, 0x100005ad, 8) |
| global_write | addr: (unique, 0x100004e9, 8) |
| global_write | addr: (unique, 0x100004f1, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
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
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    CreateSubTask -->|"call"| CTaskComplexEnterCarAsPassenger_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexCarDrive_callee["CTaskComplexCarDrive"]
    CreateSubTask -->|"call"| CTaskComplexCarDrive_callee
    Invert_callee["Invert"]
    CreateSubTask -->|"call"| Invert_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    CreateSubTask -->|"call"| GetPositionToOpenCarDoor_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    CreateSubTask -->|"call"| GetPositionToOpenCarDoor_callee
    operator__callee["operator*"]
    CreateSubTask -->|"call"| operator__callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    _CMatrix_callee["~CMatrix"]
    CreateSubTask -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `CreateFirstSubTask` | `CTaskComplexProstituteSolicit` | `0x72fddc` |
| `CreateNextSubTask` | `CTaskComplexProstituteSolicit` | `0x730174` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x72ff08` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x72ff28` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x72ff4c` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x72ff70` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `operator_new` | `CTask` | `0x32c460` | `0x72ff7c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x72ff94` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x72ffa0` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x72ffb8` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x72ffd4` | No | Yes | operator_new |
| `CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x330810` | `0x72ffe4` | No | Yes | CTaskComplexCarDrive |
| `Invert` | `—` | `0x328dc0` | `0x730004` | No | Yes | Invert |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x730014` | No | Yes | GetPositionToOpenCarDoor |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x730034` | No | Yes | GetPositionToOpenCarDoor |
| `operator*` | `—` | `0x3272a0` | `0x7300a8` | No | Yes | operator* |
| `operator_new` | `CTask` | `0x32c460` | `0x7300bc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7300cc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x730140` | No | Yes | RegisterReference |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x730150` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8826b0` | — | — | INDIRECTION | No | Yes |
| `0x8f97e0` | — | — | DATA | No | Yes |
| `0x72fe9c` | CTaskComplexProstituteSolicit::CreateFirstSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730420` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73067c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexProstituteSolicit`

```mermaid
classDiagram
    class CTaskComplexProstituteSolicit {
        CTaskComplex super_CTaskComplex
        CPed * m_pPunterPed
        CVector m_InitialVehiclePos
        uint32 m_iLastTimeCarMoving
        uint32 m_iNextTimeToScanForPeds
        CTaskComplexProstituteSolicit()
        GetRidOfPlayerProstitute()
        IsTaskValid()
        CTaskComplexProstituteSolicit()
        virtual ~CTaskComplexProstituteSolicit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938d60`
